#include "Description_Title_Widget.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "CommonTextBlock.h"

// UDescription_Title_Widget 
//------------------------------------------------------------------------------------------------------------
UDescription_Title_Widget::UDescription_Title_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Title_Widget::Update(FQuest_Data &new_selected_quest)
{
	Title_Text_Block->SetText(new_selected_quest.Name);
	Description_Text_Block->SetText(new_selected_quest.Description);
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Title_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Title_Text_Block != 0);
	check(Description_Text_Block != 0);
}
//------------------------------------------------------------------------------------------------------------
