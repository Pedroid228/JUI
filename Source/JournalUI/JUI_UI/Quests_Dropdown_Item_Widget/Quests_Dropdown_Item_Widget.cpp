#include "Quests_Dropdown_Item_Widget.h"
#include "CommonButtonBase.h"
#include "JUI_Common_Button/JUI_Common_Button.h"


// UQuests_List_Item_Widget
//------------------------------------------------------------------------------------------------------------
UQuests_Dropdown_Item_Widget::UQuests_Dropdown_Item_Widget()
{
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Item_Widget::Init(UVM_Quests *view_model, FQuest_Data &quest_data)
{
	Quest_Data = quest_data;

	check(Quest_Button != 0);
	Quest_Button->Set_Text(Quest_Data.Name);

	VM_Quests = view_model;
	check(VM_Quests != 0);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Item_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Quest_Button != 0);

	Quest_Button->OnClicked().AddUObject(this, &UQuests_Dropdown_Item_Widget::On_Quest_Button_Clicked);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Item_Widget::NativeOnListItemObjectSet(UObject *list_item_obj)
{
	UQuests_Dropdown_Item_Widget *list_quest = 0;
	
	check(list_item_obj != 0);
	
	IUserObjectListEntry::NativeOnListItemObjectSet(list_item_obj);

	list_quest = Cast<UQuests_Dropdown_Item_Widget>(list_item_obj);
	check(list_quest != 0);
	
	Init(list_quest->VM_Quests, list_quest->Quest_Data);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Item_Widget::On_Quest_Button_Clicked()
{
	check(VM_Quests != 0);
	VM_Quests->On_Quest_Selection_Changed.Broadcast(Quest_Data);
}
//------------------------------------------------------------------------------------------------------------
