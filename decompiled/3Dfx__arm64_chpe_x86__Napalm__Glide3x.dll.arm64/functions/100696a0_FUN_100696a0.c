/*
 * FUN_100696a0 at 100696a0
 * undefined FUN_100696a0(void)
 * Address ranges: 100696a0-100696b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100696a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

