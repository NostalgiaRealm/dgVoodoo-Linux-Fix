/*
 * FUN_10057430 at 10057430
 * undefined FUN_10057430(void)
 * Address ranges: 10057430-100574a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10057430(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  FUN_100054f0(param_1,param_2,param_3 != 0);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return 0;
}

