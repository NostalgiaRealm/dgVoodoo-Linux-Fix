/*
 * FUN_100e3180 at 100e3180
 * undefined FUN_100e3180(void)
 * Address ranges: 100e3180-100e31a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e3180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100e1410(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

