/*
 * FUN_100c1ec0 at 100c1ec0
 * undefined FUN_100c1ec0(void)
 * Address ranges: 100c1ec0-100c1edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c1ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0xc38) = param_2;
  *(undefined4 *)(iVar1 + 0xc3c) = param_3;
  return;
}

