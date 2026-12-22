/*
 * FUN_10002c88 at 10002c88
 * undefined FUN_10002c88(void)
 * Address ranges: 10002c88-10002f67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10002c88(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auStack_88 [72];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = (ulonglong)param_3;
  iVar1 = param_1 * 0x230;
  if ((&DAT_100cd342)[iVar1] == '\0') {
    return 0;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(uVar8 & 0xffffffff);
  if (param_2 == 0 || param_2 == iVar5) {
    bVar3 = true;
    if (param_2 != 0) goto LAB_10002d18;
  }
  else {
    bVar3 = false;
LAB_10002d18:
    if (!bVar3) {
      iVar6 = (*(code *)PTR_FUN_100c91fc)(param_2,auStack_88,0x40);
      if (iVar6 == 0) {
        return 0;
      }
      FUN_1009eea0(auStack_88);
      iVar6 = FUN_1009f0d0(auStack_88,&DAT_100c1388);
      bVar3 = iVar6 == 0;
      if ((iVar6 != 0) && (iVar6 = (*(code *)PTR_FUN_100c9228)(param_2), iVar5 == iVar6)) {
        iVar5 = FUN_1009f0d0(auStack_88,s_mciwndclass_100c1398);
        bVar3 = iVar5 == 0;
      }
      if (!bVar3) {
        return 0;
      }
    }
  }
  uVar7 = (*pcVar2)();
  cVar4 = (*extraout_w11_00)(uVar7);
  if (cVar4 != '\0') {
    return 0;
  }
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  if (*(int *)(&DAT_100cd334 + iVar1) != 0) goto LAB_10002f14;
  iVar5 = *(int *)(&DAT_100cd330 + iVar1);
  if (iVar5 == 0) {
LAB_10002e3c:
    iVar5 = FUN_1009ec20(0x88);
    if (iVar5 != 0) {
      iVar5 = FUN_10003f50(iVar5,(&DAT_100cd150)[param_1 * 0x8c],
                           *(undefined4 *)(&DAT_100cd2cc + param_1 * 0x46),
                           *(undefined4 *)((int)&DAT_100cd2cc + iVar1 + 4),
                           *(undefined4 *)(&DAT_100cd2e8 + iVar1),
                           *(undefined4 *)(&DAT_100cd2ec + iVar1),param_1 * 0x230 + 0x100cd300,
                           param_3);
      *(int *)(&DAT_100cd330 + iVar1) = iVar5;
      if ((iVar5 == 0) || (uVar8 = FUN_10004118(iVar5), (uVar8 & 1) != 0)) goto LAB_10002ea8;
      iVar5 = *(int *)(&DAT_100cd330 + iVar1);
      if (iVar5 != 0) {
        FUN_10004070(iVar5);
        FUN_1009ecc0(iVar5,0x88);
      }
    }
    *(undefined4 *)(&DAT_100cd330 + iVar1) = 0;
  }
  else if (((int)*(undefined8 *)(iVar5 + 0x1c) != *(int *)(&DAT_100cd2cc + param_1 * 0x46)) ||
          ((int)((ulonglong)*(undefined8 *)(iVar5 + 0x1c) >> 0x20) !=
           *(int *)((int)&DAT_100cd2cc + iVar1 + 4))) {
    FUN_10004070(iVar5);
    FUN_1009ecc0(iVar5,0x88);
    goto LAB_10002e3c;
  }
LAB_10002ea8:
  iVar5 = *(int *)(&DAT_100cd330 + iVar1);
  if (iVar5 != 0) {
    iVar6 = 0;
    uVar8 = FUN_10007cf0(iVar5 + 4,0,0,0,0);
    if (((uVar8 & 1) != 0) && (iVar6 = (*(code *)PTR_FUN_100c9008)(0), iVar6 != 0)) {
      uVar7 = (*(code *)PTR_FUN_100c9058)(iVar6,*(undefined4 *)(iVar5 + 0x48));
      *(undefined4 *)(iVar5 + 0x50) = uVar7;
    }
    *(int *)(&DAT_100cd334 + iVar1) = iVar6;
    *(undefined4 *)(&DAT_100cd338 + iVar1) = 0;
  }
LAB_10002f14:
  if (*(int *)(&DAT_100cd334 + iVar1) != 0) {
    *(int *)(&DAT_100cd338 + iVar1) = *(int *)(&DAT_100cd338 + iVar1) + 1;
  }
  *param_4 = 1;
  uVar7 = *(undefined4 *)(&DAT_100cd334 + iVar1);
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar7;
}

