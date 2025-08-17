#include "Description_Stage_Widget.h"
#include "CommonTextBlock.h"
#include "Components/Image.h"

// UDescription_Stage_Widget 
//------------------------------------------------------------------------------------------------------------
UDescription_Stage_Widget::UDescription_Stage_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Stage_Widget::Init(FStage_Data &stage)
{
	Stage = stage;
	
	Stage_Text_Block->SetText(Stage.Stage_Text);
	
	check(Complete_Icon != 0);
	check(Incomplete_Icon != 0);
	
	if (Stage.Is_Complete)
		Stage_Image->SetBrushFromTexture(Complete_Icon);
	else
		Stage_Image->SetBrushFromTexture(Incomplete_Icon);
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Stage_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Stage_Image != 0);
	check(Stage_Text_Block != 0);
	check(Complete_Icon != 0);
	check(Incomplete_Icon != 0);
}
//------------------------------------------------------------------------------------------------------------
void UDescription_Stage_Widget::NativeOnListItemObjectSet(UObject *list_item_obj)
{
	UDescription_Stage_Widget *stage_widget = 0;
	
	IUserObjectListEntry::NativeOnListItemObjectSet(list_item_obj);

	check(list_item_obj != 0);

	stage_widget = Cast<UDescription_Stage_Widget>(list_item_obj);
	check(stage_widget != 0);
	
	Init(stage_widget->Stage);
}
//------------------------------------------------------------------------------------------------------------
