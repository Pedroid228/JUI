#pragma once

#include "CommonActivatableWidget.h"
#include "Quests_Window_Widget.generated.h"

class UCommonButtonBase;
class UQuests_Dropdown_Widget;
class UQuest_Journal_View_Model;
class UQuest_Description_Widget;
class UCommonListView;
class UVM_Quests;
class UCommonHierarchicalScrollBox;

// UQuests_Window_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UQuests_Window_Widget: public UCommonActivatableWidget
{
	GENERATED_BODY()

public:
	UQuests_Window_Widget();
	void Set_View_Model(UVM_Quests* view_model);

protected:
	virtual void NativeConstruct() override;
	virtual UWidget *GetDesiredFocusTarget() const;
	virtual TOptional<FUIInputConfig> GetDesiredInputConfig() const override;

	//UPROPERTY(meta = (BindWidget)) UCommonListView *Quests_Dropdowns_List = 0;
	UPROPERTY(meta = (BindWidget)) UCommonHierarchicalScrollBox *SB_Quests_Dropdowns = 0;
	UPROPERTY(meta = (BindWidget)) UQuests_Dropdown_Widget *Main_Quests_List = 0;
	UPROPERTY(meta = (BindWidget)) UQuests_Dropdown_Widget *Side_Quests_List = 0;
	UPROPERTY(meta = (BindWidget)) UQuests_Dropdown_Widget *Completed_Quests_List = 0;
	UPROPERTY(BlueprintReadOnly, meta = (BindWidget)) UQuest_Description_Widget *Quest_Description_Widget = 0;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite) UUserWidget *Focus_Target = 0;
	
private:
	UFUNCTION() void On_New_Quest_Selected(FQuest_Data &new_quest);
	
	UPROPERTY() UVM_Quests *VM_Quests = 0;
};
//------------------------------------------------------------------------------------------------------------
