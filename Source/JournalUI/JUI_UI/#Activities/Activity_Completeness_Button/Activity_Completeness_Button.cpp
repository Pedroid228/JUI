#include "Activity_Completeness_Button.h"
#include "CommonBorder.h"

// UActivity_Completeness_Button 
//------------------------------------------------------------------------------------------------------------
UActivity_Completeness_Button::UActivity_Completeness_Button(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Completeness_Button::Set_Image(UTexture2D *new_image)
{
	Button_Border->SetBrushFromTexture(new_image);
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Completeness_Button::NativeConstruct()
{
	Super::NativeConstruct();

	check(Button_Border != 0);
}
//------------------------------------------------------------------------------------------------------------