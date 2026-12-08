/*
 * FUN_180090e6c at 180090e6c
 * undefined __fastcall FUN_180090e6c(longlong param_1, undefined8 * param_2)
 * Address ranges: 180090e6c-180090eed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090e6c(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(longlong *)(param_1 + -0x28) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + -0xac) != 0) {
      do {
        uVar1 = 0;
        if (*(int *)(param_1 + -0xb0) != 0) {
          do {
            (**(code **)(*(longlong *)(param_1 + -0xe0) + 8))
                      ((longlong *)(param_1 + -0xe0),uVar1,uVar2,1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)(param_1 + -0xb0));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + -0xac));
    }
    FUN_18008e8cc((longlong *)(param_1 + -0x40),1,1);
  }
  FUN_1800acad4(param_1 + -0xe0,param_2);
  return;
}

