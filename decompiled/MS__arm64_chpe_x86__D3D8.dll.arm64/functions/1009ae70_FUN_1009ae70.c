/*
 * FUN_1009ae70 at 1009ae70
 * undefined FUN_1009ae70(void)
 * Address ranges: 1009ae70-1009ae87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009ae70(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xdc) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

