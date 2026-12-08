/*
 * FUN_100c0b90 at 100c0b90
 * undefined FUN_100c0b90(void)
 * Address ranges: 100c0b90-100c0ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c0b90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x130) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

