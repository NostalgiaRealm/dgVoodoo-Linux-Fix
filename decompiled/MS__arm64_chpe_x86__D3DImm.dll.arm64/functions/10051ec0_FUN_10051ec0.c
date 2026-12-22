/*
 * FUN_10051ec0 at 10051ec0
 * undefined FUN_10051ec0(void)
 * Address ranges: 10051ec0-10051fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051ec0(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    iVar1 = FUN_10066260(iVar1,param_4,param_5,param_6);
    goto LAB_10051fac;
  }
  iVar1 = -0x7ff8fff2;
  iVar2 = FUN_100894d0(0x1f00);
  if (iVar2 == 0) {
LAB_10051f88:
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_100655b0(iVar2,param_2,param_3);
    if ((iVar2 != 0) &&
       ((iVar1 = FUN_100658b0(iVar2,param_4), iVar1 != 0 ||
        (iVar1 = FUN_10066260(iVar2,param_4,param_5,param_6), iVar1 != 0)))) {
      FUN_100656f0(iVar2);
      FUN_10089570(iVar2,0x1f00);
      goto LAB_10051f88;
    }
  }
  *(int *)(param_2 + 0xc) = iVar2;
LAB_10051fac:
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar1;
}

