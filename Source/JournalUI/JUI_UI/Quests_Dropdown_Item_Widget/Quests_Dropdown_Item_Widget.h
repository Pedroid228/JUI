#pragma once

#include "CommonUserWidget.h"
#include "CoreMinimal.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "Quests_Dropdown_Item_Widget.generated.h"

class UJUI_Common_Button;

// UQuests_List_Item_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UQuests_Dropdown_Item_Widget: public UCommonUserWidget, public IUserObjectListEntry
{
	GENERATED_BODY()

public:
	UQuests_Dropdown_Item_Widget();
	void Init(UVM_Quests *view_model, FQuest_Data &quest_data);

	FQuest_Data Quest_Data;
	UPROPERTY() UVM_Quests *VM_Quests = 0;
	
protected:
	virtual void NativeConstruct() override;
	virtual void NativeOnListItemObjectSet(UObject *list_item_obj) override;

	UPROPERTY(meta = (BindWidget)) UJUI_Common_Button *Quest_Button = 0;

private:
	UFUNCTION() void On_Quest_Button_Clicked();
};
//------------------------------------------------------------------------------------------------------------
