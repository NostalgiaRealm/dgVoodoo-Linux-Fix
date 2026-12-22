/*
 * FUN_180012330 at 180012330
 * undefined __fastcall FUN_180012330(longlong * param_1, int param_2)
 * Address ranges: 180012330-180012370
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180012330(longlong *param_1,int param_2)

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

