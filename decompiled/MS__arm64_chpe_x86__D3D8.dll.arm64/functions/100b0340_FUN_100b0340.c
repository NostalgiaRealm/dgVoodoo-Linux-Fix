/*
 * FUN_100b0340 at 100b0340
 * undefined FUN_100b0340(void)
 * Address ranges: 100b0340-100b0357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b0340(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x130) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

