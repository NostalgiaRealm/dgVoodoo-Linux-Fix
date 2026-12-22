/*
 * FUN_100bd210 at 100bd210
 * undefined FUN_100bd210(void)
 * Address ranges: 100bd210-100bd227
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100bd210(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xdc) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

