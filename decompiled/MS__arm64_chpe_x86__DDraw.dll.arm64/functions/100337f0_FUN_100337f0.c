/*
 * FUN_100337f0 at 100337f0
 * undefined FUN_100337f0(void)
 * Address ranges: 100337f0-10033817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100337f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10031f70(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

