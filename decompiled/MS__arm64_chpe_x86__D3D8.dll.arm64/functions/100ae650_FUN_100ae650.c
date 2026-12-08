/*
 * FUN_100ae650 at 100ae650
 * undefined FUN_100ae650(void)
 * Address ranges: 100ae650-100ae667
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ae650(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

