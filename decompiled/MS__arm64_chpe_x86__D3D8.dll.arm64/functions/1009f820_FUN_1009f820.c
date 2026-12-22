/*
 * FUN_1009f820 at 1009f820
 * undefined FUN_1009f820(void)
 * Address ranges: 1009f820-1009f83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f820(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0xc38) = param_2;
  *(undefined4 *)(iVar1 + 0xc3c) = param_3;
  return;
}

