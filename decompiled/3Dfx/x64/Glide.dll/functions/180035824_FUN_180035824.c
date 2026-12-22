/*
 * FUN_180035824 at 180035824
 * undefined __fastcall FUN_180035824(longlong * param_1, int param_2)
 * Address ranges: 180035824-180035864
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035824(longlong *param_1,int param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined1 *)((longlong)param_1 + 0x2be2) = 1;
  iVar1 = (param_2 != 1) + 2;
  if (param_2 == 0) {
    iVar1 = 1;
  }
  *(int *)((longlong)param_1 + 0x2ae4) = iVar1;
  return;
}

