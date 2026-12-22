/*
 * FUN_1005c390 at 1005c390
 * undefined FUN_1005c390(void)
 * Address ranges: 1005c390-1005c3f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c390(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10003830(param_1,0x88760835,0x8007000e);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

