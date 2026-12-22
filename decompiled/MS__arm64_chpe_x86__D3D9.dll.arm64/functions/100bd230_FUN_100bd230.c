/*
 * FUN_100bd230 at 100bd230
 * undefined FUN_100bd230(void)
 * Address ranges: 100bd230-100bd247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100bd230(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xe0) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

