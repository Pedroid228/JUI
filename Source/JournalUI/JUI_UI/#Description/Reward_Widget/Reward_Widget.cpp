#include "Reward_Widget.h"
#include "CommonTextBlock.h"

// UReward_Widget 
//------------------------------------------------------------------------------------------------------------
UReward_Widget::UReward_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UReward_Widget::Init(FQuest_Reward &reward)
{
	Reward = reward;

	check(Item_Text);
	check(Value_Text);
	
	Item_Text->SetText(Reward.Item);
	Value_Text->SetText(Reward.Value);
}
//------------------------------------------------------------------------------------------------------------
void UReward_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Item_Text != 0);
	check(Value_Text != 0);
}
//------------------------------------------------------------------------------------------------------------
void UReward_Widget::NativeOnListItemObjectSet(UObject *list_item_obj)
{
	UReward_Widget *reward_widget = 0;
	
	IUserObjectListEntry::NativeOnListItemObjectSet(list_item_obj);

	check(list_item_obj != 0);

	reward_widget = Cast<UReward_Widget>(list_item_obj);
	check(reward_widget != 0);
	
	Init(reward_widget->Reward);
}
//------------------------------------------------------------------------------------------------------------
