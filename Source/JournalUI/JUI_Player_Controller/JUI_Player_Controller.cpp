#include "JUI_Player_Controller.h"

// AJUI_Player_Controller
//------------------------------------------------------------------------------------------------------------
AJUI_Player_Controller::AJUI_Player_Controller()
{
}
//------------------------------------------------------------------------------------------------------------
void AJUI_Player_Controller::SetupInputComponent()
{
	Super::SetupInputComponent();

	check(InputComponent != 0);
	InputComponent->BindAction(TEXT("Toggle_Journal"), IE_Pressed, this, &AJUI_Player_Controller::Toggle_Journal);
}
//------------------------------------------------------------------------------------------------------------
void AJUI_Player_Controller::Toggle_Journal()
{
	On_Journal_Toggle.Broadcast();
}
//------------------------------------------------------------------------------------------------------------
