#include "Quest_Description_Widget.h"
#include "../Description_Title_Widget/Description_Title_Widget.h"
#include "../Description_Stages_Widget/Description_Stages_Widget.h"
#include "../Description_Rewards_Widget/Description_Rewards_Widget.h"
#include "CommonHierarchicalScrollBox.h"
#include "Components/Image.h"

// UQuest_Description_Widget
//------------------------------------------------------------------------------------------------------------
UQuest_Description_Widget::UQuest_Description_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UQuest_Description_Widget::Set_View_Model(UVM_Quests *view_model)
{
	VM_Quests = view_model;
	check(VM_Quests != 0);
}
//------------------------------------------------------------------------------------------------------------
void UQuest_Description_Widget::Update(FQuest_Data &new_selected_quest)
{
	check(Title_Widget != 0);
	check(Stages_Widget != 0);
	check(Rewards_Widget != 0);
	check(Quest_Image != 0);
	
	Title_Widget->Update(new_selected_quest);
	Stages_Widget->Update(new_selected_quest);
	
	if (new_selected_quest.Category == EQuest_Category::Completed)
	{
		Rewards_Widget->Update(new_selected_quest);
		Rewards_Widget->SetVisibility(ESlateVisibility::Visible);
	}
	else
		Rewards_Widget->SetVisibility(ESlateVisibility::Collapsed);
	
	if (new_selected_quest.Quest_Image != 0)
		Quest_Image->SetBrushFromTexture(new_selected_quest.Quest_Image);
}
//------------------------------------------------------------------------------------------------------------
void UQuest_Description_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(SB_Description_Elements != 0);
	check(Title_Widget != 0);
	check(Stages_Widget != 0);
	check(Rewards_Widget != 0);
	check(Quest_Image != 0);
}
//------------------------------------------------------------------------------------------------------------

