#pragma once

#include "View_Models/VM_Quests/VM_Quests.h"
#include "CommonActivatableWidget.h"
#include "Quest_Description_Widget.generated.h"

class UCommonHierarchicalScrollBox;
class UDescription_Title_Widget;
class UDescription_Stages_Widget;
class UDescription_Rewards_Widget;
class UImage;

//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UQuest_Description_Widget: public UCommonActivatableWidget
{
    GENERATED_BODY()

public:
	UQuest_Description_Widget(const FObjectInitializer &object_initializer);
	void Set_View_Model(UVM_Quests *view_model);
	void Update(FQuest_Data &new_selected_quest);
		
protected:
    virtual void NativeConstruct() override;
	
	UPROPERTY(meta = (BindWidget)) UCommonHierarchicalScrollBox *SB_Description_Elements = 0;
	UPROPERTY(meta = (BindWidget)) UDescription_Title_Widget *Title_Widget = 0;
	UPROPERTY(meta = (BindWidget)) UDescription_Stages_Widget *Stages_Widget = 0;
	UPROPERTY(meta = (BindWidget)) UDescription_Rewards_Widget *Rewards_Widget = 0;
	UPROPERTY(meta = (BindWidget)) UImage *Quest_Image = 0;

private:
	UVM_Quests *VM_Quests;
};
//------------------------------------------------------------------------------------------------------------
