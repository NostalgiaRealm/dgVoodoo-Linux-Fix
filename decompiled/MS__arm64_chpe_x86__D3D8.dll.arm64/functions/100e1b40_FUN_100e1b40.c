/*
 * FUN_100e1b40 at 100e1b40
 * undefined FUN_100e1b40(void)
 * Address ranges: 100e1b40-100e1b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100e1b40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

