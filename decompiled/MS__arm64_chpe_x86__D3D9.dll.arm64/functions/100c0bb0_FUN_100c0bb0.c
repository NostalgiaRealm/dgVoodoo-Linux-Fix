/*
 * FUN_100c0bb0 at 100c0bb0
 * undefined FUN_100c0bb0(void)
 * Address ranges: 100c0bb0-100c0bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c0bb0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x134) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

