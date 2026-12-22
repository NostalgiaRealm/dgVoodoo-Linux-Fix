/*
 * FUN_10005029 at 10005029
 * undefined4 __stdcall FUN_10005029(void)
 * Address ranges: 10005029-1000504c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005029(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar1 = FUN_100033ba(&local_8);
  if (uVar1 == 0xffffffff) {
    uVar2 = FUN_10003328(&local_8);
    return uVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

