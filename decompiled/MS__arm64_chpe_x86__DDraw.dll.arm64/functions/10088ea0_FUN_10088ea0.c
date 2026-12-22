/*
 * FUN_10088ea0 at 10088ea0
 * undefined FUN_10088ea0(void)
 * Address ranges: 10088ea0-10088eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10088ea0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

