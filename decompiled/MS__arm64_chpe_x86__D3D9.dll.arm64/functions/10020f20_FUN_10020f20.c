/*
 * FUN_10020f20 at 10020f20
 * undefined FUN_10020f20(void)
 * Address ranges: 10020f20-10020f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10020f20(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x30) & 2;
  uVar2 = 3;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 3) {
    uVar2 = 4;
    if (uVar1 == 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar3 = 5;
    if (uVar1 == 0) {
      uVar3 = 2;
    }
    if (*(int *)(param_1 + 0x2c) == 5) {
      uVar2 = uVar3;
    }
  }
  return uVar2;
}

