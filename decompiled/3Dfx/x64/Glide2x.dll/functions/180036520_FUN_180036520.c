/*
 * FUN_180036520 at 180036520
 * undefined __fastcall FUN_180036520(longlong * param_1, int param_2)
 * Address ranges: 180036520-180036560
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036520(longlong *param_1,int param_2)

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

