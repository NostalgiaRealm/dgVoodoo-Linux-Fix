/*
 * FUN_100adab0 at 100adab0
 * undefined FUN_100adab0(void)
 * Address ranges: 100adab0-100adad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100adab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100ac1f8(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

