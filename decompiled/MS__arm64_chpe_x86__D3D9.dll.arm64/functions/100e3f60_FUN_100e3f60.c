/*
 * FUN_100e3f60 at 100e3f60
 * undefined FUN_100e3f60(void)
 * Address ranges: 100e3f60-100e3f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e3f60(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

