/*
 * FUN_10070a10 at 10070a10
 * undefined FUN_10070a10(void)
 * Address ranges: 10070a10-10070a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10070a10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

