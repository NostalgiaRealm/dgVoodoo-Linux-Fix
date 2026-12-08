/*
 * FUN_10025f30 at 10025f30
 * undefined FUN_10025f30(void)
 * Address ranges: 10025f30-10025f47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10025f30(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x130) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

