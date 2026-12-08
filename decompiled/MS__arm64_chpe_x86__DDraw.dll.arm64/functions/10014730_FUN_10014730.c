/*
 * FUN_10014730 at 10014730
 * undefined FUN_10014730(void)
 * Address ranges: 10014730-10014747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10014730(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xdc) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

