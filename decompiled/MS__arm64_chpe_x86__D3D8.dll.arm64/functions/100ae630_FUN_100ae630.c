/*
 * FUN_100ae630 at 100ae630
 * undefined FUN_100ae630(void)
 * Address ranges: 100ae630-100ae647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ae630(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

