/*
 * FUN_100fbe70 at 100fbe70
 * undefined FUN_100fbe70(void)
 * Address ranges: 100fbe70-100fbe87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100fbe70(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

