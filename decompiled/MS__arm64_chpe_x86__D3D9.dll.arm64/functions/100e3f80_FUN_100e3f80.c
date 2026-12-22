/*
 * FUN_100e3f80 at 100e3f80
 * undefined FUN_100e3f80(void)
 * Address ranges: 100e3f80-100e3f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e3f80(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

