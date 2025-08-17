#include "Quests_Window_Widget.h"
#include "Quests_Dropdown_Widget/Quests_Dropdown_Widget.h"
#include "#Description/Quest_Description_Widget/Quest_Description_Widget.h"
#include "CommonListView.h"
#include "CommonHierarchicalScrollBox.h"

// UQuests_Window_Widget
//------------------------------------------------------------------------------------------------------------
UQuests_Window_Widget::UQuests_Window_Widget()
{
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Window_Widget::Set_View_Model(UVM_Quests *view_model)
{
	VM_Quests = view_model;
	check(VM_Quests != 0);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Window_Widget::NativeConstruct()
{
	UWorld *world = 0;
	
	Super::NativeConstruct();

	check(Main_Quests_List != 0);
	check(Side_Quests_List != 0);
	check(Completed_Quests_List != 0);
	check(Quest_Description_Widget != 0);
	check(Focus_Target != 0);

	// // Test
	// FQuest_Data q1, q2, q3;
	// q1.Name = FText::FromString(TEXT("Quest_1") );
	// q2.Name = FText::FromString(TEXT("Quest_2") );
	// q3.Name = FText::FromString(TEXT("Quest_3") );
	//
	// TArray<FQuest_Data> q = {q1, q2, q3};
	//
	// VM_Quests->Get_Quests_By_Category(EQuest_Category::Main) = q; 
	// VM_Quests->Get_Quests_By_Category(EQuest_Category::Side) = q; 
	// VM_Quests->Get_Quests_By_Category(EQuest_Category::Completed) = q; 
	// // Test
	
	world = GetWorld();
	check(world != 0);

	// Init Quests Lists
	check(VM_Quests != 0);
	Main_Quests_List->Init(VM_Quests, EQuest_Category::Main);
	Side_Quests_List->Init(VM_Quests, EQuest_Category::Side);
	Completed_Quests_List->Init(VM_Quests, EQuest_Category::Completed);

	Quest_Description_Widget->Set_View_Model(VM_Quests);
	Quest_Description_Widget->SetVisibility(ESlateVisibility::Collapsed);
	VM_Quests->On_Quest_Selection_Changed.AddDynamic(this, &UQuests_Window_Widget::On_New_Quest_Selected);
}
//------------------------------------------------------------------------------------------------------------
UWidget *UQuests_Window_Widget::GetDesiredFocusTarget() const
{
	check(Focus_Target != 0);
	return Focus_Target;
}
//------------------------------------------------------------------------------------------------------------
TOptional<FUIInputConfig> UQuests_Window_Widget::GetDesiredInputConfig() const
{
	FUIInputConfig config(ECommonInputMode::Menu, EMouseCaptureMode::NoCapture, false);
	return config;
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Window_Widget::On_New_Quest_Selected(FQuest_Data &new_quest)
{
	check(Quest_Description_Widget != 0);
	Quest_Description_Widget->SetVisibility(ESlateVisibility::Visible);
	Quest_Description_Widget->ActivateWidget();
	Quest_Description_Widget->Update(new_quest);
}
//------------------------------------------------------------------------------------------------------------

