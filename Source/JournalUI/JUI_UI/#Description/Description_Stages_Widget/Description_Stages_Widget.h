#pragma once

#include "View_Models/VM_Quests/VM_Quests.h"
#include "CommonUserWidget.h"
#include "Description_Stages_Widget.generated.h"

class UJUI_Common_Button;
class UCommonTextBlock;
class UCommonListView;

// UDescription_Stages_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UDescription_Stages_Widget : public UCommonUserWidget
{
	GENERATED_BODY()

public:
	UDescription_Stages_Widget(const FObjectInitializer &object_initializer);
	void Update(FQuest_Data &new_selected_quest);
	
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(meta = (BindWidget)) UCommonListView *Stages_List;
};
//------------------------------------------------------------------------------------------------------------
