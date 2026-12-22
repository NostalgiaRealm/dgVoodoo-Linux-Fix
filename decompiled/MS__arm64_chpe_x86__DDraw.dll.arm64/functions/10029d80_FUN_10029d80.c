/*
 * FUN_10029d80 at 10029d80
 * undefined FUN_10029d80(void)
 * Address ranges: 10029d80-10029d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10029d80(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x134) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

