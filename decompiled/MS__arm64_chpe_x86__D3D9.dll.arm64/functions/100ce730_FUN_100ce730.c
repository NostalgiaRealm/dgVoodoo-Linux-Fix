/*
 * FUN_100ce730 at 100ce730
 * undefined FUN_100ce730(void)
 * Address ranges: 100ce730-100ce757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ce730(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100cce48(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = param_3;
  }
  return;
}

