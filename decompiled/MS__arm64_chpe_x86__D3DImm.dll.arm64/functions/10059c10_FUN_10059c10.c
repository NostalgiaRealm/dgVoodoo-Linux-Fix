/*
 * FUN_10059c10 at 10059c10
 * undefined FUN_10059c10(void)
 * Address ranges: 10059c10-10059c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10004cf0(param_1,param_2,param_3,param_4,0x80070057);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

