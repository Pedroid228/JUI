#pragma once

#include "CommonButtonBase.h"
#include "Activity_Completeness_Button.generated.h"

class UCommonTextBlock;
class UCommonBorder;

// UActivity_Completeness_Button
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UActivity_Completeness_Button: public UCommonButtonBase
{
	GENERATED_BODY()
	
public:
	UActivity_Completeness_Button(const FObjectInitializer &object_initializer);
	UFUNCTION(BlueprintCallable) void Set_Image(UTexture2D *new_image);
	
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) UCommonBorder *Button_Border = 0;
};
//------------------------------------------------------------------------------------------------------------
