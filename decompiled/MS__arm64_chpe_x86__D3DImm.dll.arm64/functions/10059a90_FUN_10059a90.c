/*
 * FUN_10059a90 at 10059a90
 * undefined FUN_10059a90(void)
 * Address ranges: 10059a90-10059b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059a90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10004c90(param_1,param_2,param_3,0x80070057);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

