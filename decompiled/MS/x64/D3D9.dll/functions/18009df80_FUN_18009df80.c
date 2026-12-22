/*
 * FUN_18009df80 at 18009df80
 * undefined __fastcall FUN_18009df80(longlong param_1, undefined8 * param_2)
 * Address ranges: 18009df80-18009e009
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009df80(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1800f91e0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  if (*(longlong *)(param_1 + -0x3c) != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + -0xcc); uVar2 = uVar2 + 1) {
      for (uVar1 = 0; uVar1 < *(uint *)(param_1 + -0xd0); uVar1 = uVar1 + 1) {
        (**(code **)(*(longlong *)(param_1 + -0x100) + 8))(param_1 + -0x100,uVar1,uVar2,1);
      }
    }
    FUN_180099fe0(param_1 + -0x50,1,1);
  }
  FUN_1800aba48(param_1 + -0x100,param_2);
  return;
}

