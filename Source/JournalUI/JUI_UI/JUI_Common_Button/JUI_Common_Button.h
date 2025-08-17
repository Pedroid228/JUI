// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CommonButtonBase.h"
#include "JUI_Common_Button.generated.h"

class UCommonTextBlock;
class UCommonBorder;

// UJUI_Common_Button
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UJUI_Common_Button: public UCommonButtonBase
{
	GENERATED_BODY()
	
public:
	UJUI_Common_Button(const FObjectInitializer &object_initializer);
	UFUNCTION(BlueprintCallable) void Set_Text(const FText &new_text);
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Button_Text;
	
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) UCommonBorder *Button_Border = 0;
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) UCommonTextBlock *Button_Text_Block = 0;
};
//------------------------------------------------------------------------------------------------------------
