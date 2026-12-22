/*
 * FUN_100e31b0 at 100e31b0
 * undefined FUN_100e31b0(void)
 * Address ranges: 100e31b0-100e31d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e31b0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100e1410(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = param_3;
  }
  return;
}

