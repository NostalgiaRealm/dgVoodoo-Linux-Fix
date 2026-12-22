/*
 * FUN_1004d69e at 1004d69e
 * bool __fastcall FUN_1004d69e(int param_1)
 * Address ranges: 1004d69e-1004d6da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1004d69e(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1004dc24((void *)(param_1 + 0x50),(uint *)&stack0x00000004);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(*piVar1 * 0x30 + 0x2d + *(int *)(param_1 + 0x28)) = 1;
    FUN_1004dc63((void *)(param_1 + 0x50),(uint *)&stack0x00000004);
  }
  return piVar1 != (int *)0x0;
}

