#include "Dropdown_Button.h"
#include "Components/Image.h"

// UDropdown_Button 
//------------------------------------------------------------------------------------------------------------
UDropdown_Button::UDropdown_Button(const FObjectInitializer &object_initializer)
: Super(object_initializer), Is_Active(false)
{
}
//------------------------------------------------------------------------------------------------------------
void UDropdown_Button::NativeConstruct()
{
	Super::NativeConstruct();

	check(Active_Icon != 0);
	check(Inactive_Icon != 0);
	check(Dropdown_Image != 0);

	Dropdown_Image->SetBrushFromTexture(Inactive_Icon);
}
//------------------------------------------------------------------------------------------------------------
void UDropdown_Button::NativeOnClicked()
{
	Super::NativeOnClicked();

	if (Is_Active)
		Dropdown_Image->SetBrushFromTexture(Inactive_Icon);
	else
		Dropdown_Image->SetBrushFromTexture(Active_Icon);

	Is_Active = !Is_Active;
}
//------------------------------------------------------------------------------------------------------------
