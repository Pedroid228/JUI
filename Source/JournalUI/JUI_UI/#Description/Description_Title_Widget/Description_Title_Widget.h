#pragma once

#include "View_Models/VM_Quests/VM_Quests.h"
#include "CommonUserWidget.h"
#include "Description_Title_Widget.generated.h"

class UCommonTextBlock;

// UDescription_Title_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UDescription_Title_Widget: public UCommonUserWidget
{
	GENERATED_BODY()

public:
	UDescription_Title_Widget(const FObjectInitializer &object_initializer);
	void Update(FQuest_Data &new_selected_quest);
	
protected:
	virtual void NativeConstruct() override;

	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Title_Text_Block = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Description_Text_Block = 0;
};
//------------------------------------------------------------------------------------------------------------
