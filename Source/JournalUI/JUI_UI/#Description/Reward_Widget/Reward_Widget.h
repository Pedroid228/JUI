#pragma once

#include "CommonUserWidget.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "Reward_Widget.generated.h"

class UImage;
class UCommonTextBlock;

// UReward_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UReward_Widget : public UCommonUserWidget, public IUserObjectListEntry
{
	GENERATED_BODY()

public:
	UReward_Widget(const FObjectInitializer &object_initializer);
	void Init(FQuest_Reward &reward);

	FQuest_Reward Reward;
	
protected:
	virtual void NativeConstruct() override;
	virtual void NativeOnListItemObjectSet(UObject *list_item_obj) override;
	
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Item_Text = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Value_Text = 0;
};
//------------------------------------------------------------------------------------------------------------
