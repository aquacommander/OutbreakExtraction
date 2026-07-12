#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "OEPlayerCharacter.generated.h"

class UCameraComponent;
class UInputMappingContext;
class UInputAction;
struct FInputActionValue;

/**
 * AOEPlayerCharacter
 *
 * Week-1 foundation character for Outbreak: Extraction.
 * First-person controller driven entirely by Enhanced Input:
 * move, look, jump, sprint, crouch.
 *
 * Deliberately kept lean. Stamina is a placeholder scalar now; it moves to a
 * GAS attribute later. Health, inventory, weapons and armour are NOT here yet —
 * they arrive in Phase 1+ so this class stays a clean movement base.
 */
UCLASS()
class OUTBREAKEXTRACTION_API AOEPlayerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AOEPlayerCharacter();

protected:
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

	// ---------- Camera ----------
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	TObjectPtr<UCameraComponent> FirstPersonCamera;

	// ---------- Input (assign the placeholder IMC / IA assets in the BP subclass) ----------
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> DefaultMappingContext;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> LookAction;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> JumpAction;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> SprintAction;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> CrouchAction;

	// ---------- Movement tuning (grounded / weighty — Dying Light / Tarkov target) ----------
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Movement")
	float WalkSpeed = 400.f;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Movement")
	float SprintSpeed = 650.f;

	// ---------- Stamina (placeholder for a future GAS attribute) ----------
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Stamina")
	float MaxStamina = 100.f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Stamina")
	float CurrentStamina = 100.f;

	// ---------- Input handlers ----------
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
	void StartSprint(const FInputActionValue& Value);
	void StopSprint(const FInputActionValue& Value);
	void ToggleCrouch(const FInputActionValue& Value);
};
