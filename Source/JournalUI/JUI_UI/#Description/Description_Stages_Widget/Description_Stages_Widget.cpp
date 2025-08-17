#include "Description_Stages_Widget.h"
#include "../Description_Stage_Widget/Description_Stage_Widget.h"
#include "JUI_Common_Button/JUI_Common_Button.h"
#include "CommonListView.h"
#include "CommonTextBlock.h"
#include "View_Models/VM_Quests/VM_Quests.h"

// UDescription_Stages_Widget
//------------------------------------------------------------------------------------------------------------
UDescription_Stages_Widget::UDescription_Stages_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Stages_Widget::Update(FQuest_Data &new_selected_quest)
{
	UWorld *world = 0;
	UDescription_Stage_Widget *new_stage = 0;

	world = GetWorld();
	check(world != 0);
	
	Stages_List->ClearListItems();
	
	for (FStage_Data &stage : new_selected_quest.Stages)
	{
		new_stage = CreateWidget<UDescription_Stage_Widget>(world, Stages_List->GetEntryWidgetClass() );
		new_stage->Init(stage);
		
		Stages_List->AddItem(new_stage);
	}
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Stages_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Stages_List != 0);
}
//------------------------------------------------------------------------------------------------------------
