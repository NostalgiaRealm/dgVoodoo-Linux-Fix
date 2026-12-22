/*
 * FUN_18008fd84 at 18008fd84
 * undefined __fastcall FUN_18008fd84(longlong param_1, undefined8 * param_2)
 * Address ranges: 18008fd84-18008fe00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008fd84(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(longlong *)(param_1 + -0x28) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + -0xac) != 0) {
      do {
        for (uVar1 = 0; uVar1 < *(uint *)(param_1 + -0xb0); uVar1 = uVar1 + 1) {
          (**(code **)(*(longlong *)(param_1 + -0xe0) + 8))(param_1 + -0xe0,uVar1,uVar2,1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + -0xac));
    }
    FUN_18008d848((longlong *)(param_1 + -0x40),1,1);
  }
  FUN_1800aba48(param_1 + -0xe0,param_2);
  return;
}

