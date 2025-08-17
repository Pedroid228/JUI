#pragma once

#include "CommonListView.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "Quests_List_View.generated.h"

class UQuests_Dropdown_Item_Widget;

// UQuests_List_View
//------------------------------------------------------------------------------------------------------------
UCLASS() class JOURNALUI_API UQuests_List_View: public UCommonListView
{
	GENERATED_BODY()
	
public:
	UQuests_List_View(const FObjectInitializer &object_initializer);
	void Init(UVM_Quests *view_model, EQuest_Category quests_category);

private:
	UFUNCTION() void Try_Update(TArray<EQuest_Category> &quests_catergories);
	void Update();
	
	EQuest_Category Quests_Category;
	UVM_Quests *VM_Quests = 0;
};
//------------------------------------------------------------------------------------------------------------
