#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "../View_Models/VM_Quests/VM_Quests.h"
#include "../View_Models/VM_Activities/VM_Activities.h"
#include "JUI_HUD.generated.h"

class UJournal_Widget;
class UVM_Quests;
class UQuests_Window_Widget;
class UActivities_Widget;

// AJUI_HUD
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API AJUI_HUD : public AHUD
{
	GENERATED_BODY()

public:
	AJUI_HUD();

protected:
	virtual void BeginPlay() override;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly) TSubclassOf<UJournal_Widget> Journal_Widget_Class;

private:
	void Initialize_Journal();
	
	UPROPERTY() UJournal_Widget *Journal_Widget = 0;
	UPROPERTY() UVM_Quests *VM_Quests = 0;
	UPROPERTY() UVM_Activities *VM_Activities = 0;
};
//------------------------------------------------------------------------------------------------------------