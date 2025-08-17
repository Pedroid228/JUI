#pragma once

#include "View_Models/VM_Quests/VM_Quests.h"
#include "CommonUserWidget.h"
#include "Description_Rewards_Widget.generated.h"

class UCommonListView;
class UCommonTextBlock;

// UDescription_Stages_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UDescription_Rewards_Widget: public UCommonUserWidget
{
	GENERATED_BODY()

public:
	UDescription_Rewards_Widget(const FObjectInitializer &object_initializer);
	void Update(FQuest_Data &new_selected_quest);
	
protected:
	virtual void NativeConstruct() override;

	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Rewards_Text_Block = 0;
	UPROPERTY(meta = (BindWidget)) UCommonListView *Rewards_List;
	
};
//------------------------------------------------------------------------------------------------------------
