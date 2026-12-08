/*
 * FUN_10092500 at 10092500
 * undefined FUN_10092500(void)
 * Address ranges: 10092500-1009251b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092500(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0xc38) = param_2;
  *(undefined4 *)(iVar1 + 0xc3c) = param_3;
  return;
}

