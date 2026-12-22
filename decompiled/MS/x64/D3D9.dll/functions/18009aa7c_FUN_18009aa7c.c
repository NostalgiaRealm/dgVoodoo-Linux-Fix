/*
 * FUN_18009aa7c at 18009aa7c
 * undefined4 __fastcall FUN_18009aa7c(longlong * param_1)
 * Address ranges: 18009aa7c-18009aad4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18009aa7c(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_18009cff8((longlong)param_1,'\0','\0');
  for (uVar2 = 0; uVar2 < *(uint *)((longlong)param_1 + 0x34); uVar2 = uVar2 + 1) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 6); uVar1 = uVar1 + 1) {
      (**(code **)(*param_1 + 8))(param_1,uVar1,uVar2,1);
    }
  }
  return *(undefined4 *)((longlong)param_1 + 0x8c);
}

