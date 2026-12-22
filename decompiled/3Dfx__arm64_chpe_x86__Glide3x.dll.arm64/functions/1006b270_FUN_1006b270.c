/*
 * FUN_1006b270 at 1006b270
 * undefined FUN_1006b270(void)
 * Address ranges: 1006b270-1006b287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1006b270(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

