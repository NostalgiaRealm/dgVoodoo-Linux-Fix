/*
 * FUN_10064210 at 10064210
 * undefined FUN_10064210(void)
 * Address ranges: 10064210-1006428f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10064210(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x80070057;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_10012440(param_2,param_3);
    uVar2 = 0;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

