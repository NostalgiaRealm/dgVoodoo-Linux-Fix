/*
 * FUN_10033820 at 10033820
 * undefined FUN_10033820(void)
 * Address ranges: 10033820-10033847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033820(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10031f70(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = param_3;
  }
  return;
}

