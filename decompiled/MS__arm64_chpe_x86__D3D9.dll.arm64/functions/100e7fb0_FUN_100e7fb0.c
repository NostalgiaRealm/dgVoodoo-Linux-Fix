/*
 * FUN_100e7fb0 at 100e7fb0
 * undefined FUN_100e7fb0(void)
 * Address ranges: 100e7fb0-100e7ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e7fb0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(ushort *)(param_1 + -0x48)) {
    uVar1 = FUN_10020f80(*(undefined4 *)(*(int *)(param_1 + -0x40) + param_2 * 4),param_3);
  }
  return uVar1;
}

