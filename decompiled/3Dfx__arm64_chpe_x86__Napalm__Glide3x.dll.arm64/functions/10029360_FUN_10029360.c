/*
 * FUN_10029360 at 10029360
 * undefined FUN_10029360(void)
 * Address ranges: 10029360-100293bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10029360(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 200);
  if (iVar1 - 3U < 3) {
    uVar2 = 1;
  }
  else if (iVar1 - 6U < 3) {
    uVar2 = 2;
  }
  else if (iVar1 - 9U < 3) {
    uVar2 = 4;
  }
  else {
    uVar2 = 1;
    if (iVar1 - 0xcU < 3) {
      uVar2 = 8;
    }
  }
  return uVar2;
}

