/*
 * FUN_100b0360 at 100b0360
 * undefined FUN_100b0360(void)
 * Address ranges: 100b0360-100b0377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b0360(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x134) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

