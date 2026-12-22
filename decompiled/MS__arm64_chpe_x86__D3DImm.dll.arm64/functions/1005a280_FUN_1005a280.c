/*
 * FUN_1005a280 at 1005a280
 * undefined FUN_1005a280(void)
 * Address ranges: 1005a280-1005a2f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a280(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10004d60(param_1,param_2,param_3,0x80070057);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

