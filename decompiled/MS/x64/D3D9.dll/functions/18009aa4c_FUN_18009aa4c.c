/*
 * FUN_18009aa4c at 18009aa4c
 * undefined __fastcall FUN_18009aa4c(longlong param_1, longlong * param_2)
 * Address ranges: 18009aa4c-18009aa87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009aa4c(longlong param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 1) {
    FUN_1800f5f08((longlong *)(*(longlong *)(param_1 + 0xc) + 0x18f8),param_2);
  }
  return;
}

