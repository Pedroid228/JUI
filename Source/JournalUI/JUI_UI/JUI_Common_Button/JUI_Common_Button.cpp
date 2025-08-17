#include "JUI_UI/JUI_Common_Button/JUI_Common_Button.h"
#include "CommonBorder.h"
#include "CommonTextBlock.h"

// UJUI_Common_Button 
//------------------------------------------------------------------------------------------------------------
UJUI_Common_Button::UJUI_Common_Button(const FObjectInitializer &object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UJUI_Common_Button::Set_Text(const FText &new_text)
{
	check(Button_Text_Block != 0);
	Button_Text_Block->SetText(new_text);
}
//------------------------------------------------------------------------------------------------------------
void UJUI_Common_Button::NativeConstruct()
{
	Super::NativeConstruct();

	check(Button_Border != 0);
	check(Button_Text_Block != 0);
	// Set_Text(Button_Text);
}
//------------------------------------------------------------------------------------------------------------
