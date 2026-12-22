/*
 * FUN_100d2e70 at 100d2e70
 * undefined FUN_100d2e70(void)
 * Address ranges: 100d2e70-100d2e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100d2e70(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x130) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

