/*
 * FUN_10005167 at 10005167
 * undefined4 __stdcall FUN_10005167(void)
 * Address ranges: 10005167-1000518a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005167(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar1 = FUN_100034ea(&local_8);
  if (uVar1 == 0xffffffff) {
    uVar2 = FUN_10003458(&local_8);
    return uVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

