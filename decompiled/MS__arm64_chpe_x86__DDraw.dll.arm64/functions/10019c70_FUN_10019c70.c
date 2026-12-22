/*
 * FUN_10019c70 at 10019c70
 * undefined FUN_10019c70(void)
 * Address ranges: 10019c70-10019c8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019c70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0xc38) = param_2;
  *(undefined4 *)(iVar1 + 0xc3c) = param_3;
  return;
}

