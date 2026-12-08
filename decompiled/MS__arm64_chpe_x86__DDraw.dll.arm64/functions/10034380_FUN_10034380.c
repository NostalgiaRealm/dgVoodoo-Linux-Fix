/*
 * FUN_10034380 at 10034380
 * undefined FUN_10034380(void)
 * Address ranges: 10034380-10034397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10034380(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

