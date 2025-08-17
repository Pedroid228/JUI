#include "Quests_Dropdown_Widget.h"
#include "JUI_UI/View_Models/VM_Quests/VM_Quests.h"
#include "Quests_Dropdown_Item_Widget/Quests_Dropdown_Item_Widget.h"
#include "Quests_List_View/Quests_List_View.h"
#include "Dropdown_Button/Dropdown_Button.h"

// UQuests_List_Widget
//------------------------------------------------------------------------------------------------------------
UQuests_Dropdown_Widget::UQuests_Dropdown_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Widget::Init(UVM_Quests *view_model, EQuest_Category quests_category)
{
	FText category_name;
	UEnum *enum_base = 0;

	// Base Init
	check(view_model != 0);
	check(Dropdown_List != 0);
	Dropdown_List->Init(view_model, quests_category);

	// Get Category Display Name
	enum_base = StaticEnum<EQuest_Category>();
	check(enum_base != 0);
	category_name = enum_base->GetDisplayNameTextByValue( (int64)quests_category);

	// Set Name
	check(Dropdown_Button != 0);
	Dropdown_Button->Set_Text(category_name);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Dropdown_List != 0);
	check(Dropdown_Button != 0);
	//check(Category_Image != 0);

	Dropdown_Button->OnClicked().AddUObject(this, &UQuests_Dropdown_Widget::On_Dropdown_Button_Clicked);
	Dropdown_List->SetVisibility(ESlateVisibility::Collapsed);
}
//------------------------------------------------------------------------------------------------------------
void UQuests_Dropdown_Widget::On_Dropdown_Button_Clicked()
{
	if (Dropdown_List->GetVisibility() == ESlateVisibility::Collapsed)
	{
		Dropdown_List->SetVisibility(ESlateVisibility::Visible);
	}
	else
		if (Dropdown_List->GetVisibility() == ESlateVisibility::Visible)
		{
			Dropdown_List->SetVisibility(ESlateVisibility::Collapsed);
		}
}
//------------------------------------------------------------------------------------------------------------
