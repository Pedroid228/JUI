#include "Description_Rewards_Widget.h"
#include "CommonListView.h"
#include "CommonTextBlock.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "../Reward_Widget/Reward_Widget.h"

// UDescription_Rewards_Widget 
//------------------------------------------------------------------------------------------------------------
UDescription_Rewards_Widget::UDescription_Rewards_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Rewards_Widget::Update(FQuest_Data &new_selected_quest)
{
	UWorld *world = 0;
	UReward_Widget *new_reward = 0;

	world = GetWorld();
	check(world != 0);
	
	Rewards_List->ClearListItems();
	
	for (FQuest_Reward &reward : new_selected_quest.Quest_Rewards)
	{
		new_reward = CreateWidget<UReward_Widget>(world, Rewards_List->GetEntryWidgetClass() );
		new_reward->Init(reward);
		
		Rewards_List->AddItem(new_reward);
	}
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Rewards_Widget::NativeConstruct()
{
	Super::NativeConstruct();
	
	check(Rewards_Text_Block != 0);
	check(Rewards_List != 0);
}
//------------------------------------------------------------------------------------------------------------
