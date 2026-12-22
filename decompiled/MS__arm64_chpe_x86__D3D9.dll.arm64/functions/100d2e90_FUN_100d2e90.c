/*
 * FUN_100d2e90 at 100d2e90
 * undefined FUN_100d2e90(void)
 * Address ranges: 100d2e90-100d2ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100d2e90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x134) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

