/*
 * FUN_10034360 at 10034360
 * undefined FUN_10034360(void)
 * Address ranges: 10034360-10034377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10034360(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

