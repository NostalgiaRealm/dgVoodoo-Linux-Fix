/*
 * FUN_10114800 at 10114800
 * undefined FUN_10114800(void)
 * Address ranges: 10114800-10114817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10114800(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

