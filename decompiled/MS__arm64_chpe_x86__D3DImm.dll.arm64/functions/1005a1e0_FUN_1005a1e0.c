/*
 * FUN_1005a1e0 at 1005a1e0
 * undefined FUN_1005a1e0(void)
 * Address ranges: 1005a1e0-1005a26b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a1e0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (param_2 < 6 && param_3 != 0) {
    iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
    if (iVar1 == 0) {
      FUN_1004f240(0);
    }
    FUN_10005650(param_1,param_2,param_3);
    uVar2 = 0;
    (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  }
  return uVar2;
}

