#include "Quests_List_View.h"
#include "Quests_Dropdown_Item_Widget/Quests_Dropdown_Item_Widget.h"

// UQuests_List_View 
//------------------------------------------------------------------------------------------------------------
UQuests_List_View::UQuests_List_View(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UQuests_List_View::Init(UVM_Quests *view_model, EQuest_Category quests_category)
{
	Quests_Category = quests_category;
	
	VM_Quests = view_model;
	check(VM_Quests != 0);
	VM_Quests->On_Quests_Updated.AddDynamic(this, &UQuests_List_View::Try_Update);

	Update();
}
//------------------------------------------------------------------------------------------------------------
void UQuests_List_View::Try_Update(TArray<EQuest_Category> &quests_catergories)
{
	if (quests_catergories.Contains(Quests_Category) )
	{
		Update();
	}
}
//------------------------------------------------------------------------------------------------------------
void UQuests_List_View::Update()
{
	UWorld *world = 0;
	UQuests_Dropdown_Item_Widget *new_item = 0;
	TSubclassOf<UUserWidget> entry_widget_class;
	
	check(VM_Quests != 0);

	world = GetWorld();
	check(world != 0);
	
	entry_widget_class = GetEntryWidgetClass();
	check(entry_widget_class != 0);
	
	ClearListItems();
	
	for (FQuest_Data &quest : VM_Quests->Get_Quests_By_Category(Quests_Category) )
	{
		new_item = CreateWidget<UQuests_Dropdown_Item_Widget>(world, entry_widget_class);
		new_item->Init(VM_Quests, quest);
		check(new_item != 0);

		AddItem(new_item);
	}
}
//------------------------------------------------------------------------------------------------------------
