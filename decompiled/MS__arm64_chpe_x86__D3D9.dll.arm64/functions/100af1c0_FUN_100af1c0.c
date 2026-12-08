/*
 * FUN_100af1c0 at 100af1c0
 * undefined FUN_100af1c0(void)
 * Address ranges: 100af1c0-100af1d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100af1c0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xdc) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

