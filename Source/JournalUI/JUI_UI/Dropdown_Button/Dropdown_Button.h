#pragma once

#include "JUI_Common_Button/JUI_Common_Button.h"
#include "Dropdown_Button.generated.h"

class UCommonTextBlock;
class UImage;

// UDropdown_Button
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UDropdown_Button: public UJUI_Common_Button
{
	GENERATED_BODY()

public:
	UDropdown_Button(const FObjectInitializer &object_initializer);

	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Active_Icon;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Inactive_Icon;
	
protected:
	virtual void NativeConstruct() override;
	virtual void NativeOnClicked() override;

	UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) UImage *Dropdown_Image = 0;

private:
	bool Is_Active;
};
//------------------------------------------------------------------------------------------------------------
