/*
 * FUN_100c7410 at 100c7410
 * undefined FUN_100c7410(void)
 * Address ranges: 100c7410-100c7557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c7410(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *extraout_w11;
  int iVar4;
  
  if (7 < param_2) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  iVar3 = 0;
  iVar4 = 0;
  if (param_3 == 0) goto LAB_100c74d0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(param_3);
  if (iVar2 != 3) {
    if (iVar2 == 4) {
      iVar4 = param_3 + -200;
      goto LAB_100c74d0;
    }
    if (iVar2 != 5) goto LAB_100c74d0;
  }
  iVar3 = param_3 + -0x78;
LAB_100c74d0:
  FUN_1000baf0(param_1 + -0x58e0,param_2,iVar3,iVar4);
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return 0;
}

