/*
 * FUN_1005af60 at 1005af60
 * undefined FUN_1005af60(void)
 * Address ranges: 1005af60-1005afd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005af60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_100054d0(param_1,param_2,param_3 != 0);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return 0;
}

