/*
 * FUN_10038aa0 at 10038aa0
 * undefined FUN_10038aa0(void)
 * Address ranges: 10038aa0-10038ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10038aa0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

