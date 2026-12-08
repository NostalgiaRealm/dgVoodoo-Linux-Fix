/*
 * FUN_10014750 at 10014750
 * undefined FUN_10014750(void)
 * Address ranges: 10014750-10014767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10014750(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xe0) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

