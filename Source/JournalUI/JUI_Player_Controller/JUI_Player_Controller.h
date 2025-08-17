#pragma once

#include "GameFramework/PlayerController.h"
#include "JUI_Player_Controller.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOn_Journal_Toggle);

// AJUI_Player_Controller
//------------------------------------------------------------------------------------------------------------
UCLASS() class JOURNALUI_API AJUI_Player_Controller : public APlayerController
{
	GENERATED_BODY()
	
public:
	AJUI_Player_Controller();
	virtual void SetupInputComponent() override;
	FOn_Journal_Toggle On_Journal_Toggle;
	
private:
	UFUNCTION() void Toggle_Journal();
};
//------------------------------------------------------------------------------------------------------------
