#pragma once

#include "CommonUserWidget.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "Description_Stage_Widget.generated.h"

class UImage;
class UCommonTextBlock;

// UDescription_Stages_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UDescription_Stage_Widget : public UCommonUserWidget, public IUserObjectListEntry
{
	GENERATED_BODY()

public:
	UDescription_Stage_Widget(const FObjectInitializer &object_initializer);
	void Init(FStage_Data &stage);

	FStage_Data Stage;
		
protected:
	virtual void NativeConstruct() override;
	virtual void NativeOnListItemObjectSet(UObject *list_item_obj) override;
	
	UPROPERTY(meta = (BindWidget)) UImage *Stage_Image = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Stage_Text_Block = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Complete_Icon;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Incomplete_Icon;
};
//------------------------------------------------------------------------------------------------------------
