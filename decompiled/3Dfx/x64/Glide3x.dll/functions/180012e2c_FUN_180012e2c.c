/*
 * FUN_180012e2c at 180012e2c
 * undefined __fastcall FUN_180012e2c(longlong * param_1, int param_2)
 * Address ranges: 180012e2c-180012e6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180012e2c(longlong *param_1,int param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined1 *)((longlong)param_1 + 0x2c7a) = 1;
  iVar1 = (param_2 != 1) + 2;
  if (param_2 == 0) {
    iVar1 = 1;
  }
  *(int *)((longlong)param_1 + 0x2b7c) = iVar1;
  return;
}

