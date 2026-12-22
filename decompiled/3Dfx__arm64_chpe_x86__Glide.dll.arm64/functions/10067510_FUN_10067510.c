/*
 * FUN_10067510 at 10067510
 * undefined FUN_10067510(void)
 * Address ranges: 10067510-10067527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10067510(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

