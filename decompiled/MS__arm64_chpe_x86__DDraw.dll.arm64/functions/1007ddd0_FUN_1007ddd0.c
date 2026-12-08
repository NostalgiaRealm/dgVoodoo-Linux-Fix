/*
 * FUN_1007ddd0 at 1007ddd0
 * undefined FUN_1007ddd0(void)
 * Address ranges: 1007ddd0-1007dde7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1007ddd0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

