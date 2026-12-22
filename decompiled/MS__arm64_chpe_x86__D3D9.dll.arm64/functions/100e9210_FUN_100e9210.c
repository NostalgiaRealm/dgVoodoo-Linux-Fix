/*
 * FUN_100e9210 at 100e9210
 * undefined FUN_100e9210(void)
 * Address ranges: 100e9210-100e93a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e9210(int param_1,uint param_2,int param_3,ulonglong param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar5 = (uint)param_4;
  uVar6 = *(uint *)(&DAT_10187ea0 + param_3 * 4);
  uVar4 = (ulonglong)uVar6;
  if (uVar6 == 0xffffffff) {
    return;
  }
  if (0xff < param_2) {
    auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(param_1 + 0x14),param_2 - 0x100);
    pcVar7 = extraout_w11_00;
    goto LAB_100e9390;
  }
  if ((uVar6 == 5) || (uVar6 == 6)) {
    param_4 = param_4 & 0xffffffff;
    if ((uVar5 != 1) || (*(char *)(*(int *)(param_1 + 0xc) + 0x7eb) == '\0')) {
      uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
      if ((uVar6 - 0x200 & 0xfffffdff) == 0) {
LAB_100e92c4:
        param_4 = 2;
      }
      else if ((uVar6 - 0x300 & 0xfffffdff) != 0) {
        if (uVar6 == 0x100) goto LAB_100e9344;
        bVar3 = 0x10 < (uVar6 & 0xff) || uVar6 == 0;
        uVar6 = 3;
        goto LAB_100e935c;
      }
    }
  }
  else if (uVar6 == 7) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x7e0) == 1) {
      param_4 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x7dc);
      if ((iVar2 - 0x100U & 0xfffffbff) != 0) {
        if ((iVar2 - 0x300U & 0xfffffeff) == 0) goto LAB_100e92c4;
        goto LAB_100e927c;
      }
LAB_100e9344:
      param_4 = 1;
    }
  }
  else if (uVar6 == 10) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
    uVar6 = uVar1 & 0xff;
    if (uVar6 < 0x11) {
      bVar3 = uVar1 == 0;
LAB_100e935c:
      if (bVar3) {
        uVar6 = uVar5;
      }
      param_4 = (ulonglong)uVar6;
    }
    else {
LAB_100e927c:
      param_4 = param_4 & 0xffffffff;
    }
  }
  param_4 = param_4 & 0xffffffff;
  auVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  auVar9._8_8_ = auVar8._8_8_ & 0xffffffff;
  auVar9._0_8_ = auVar8._0_8_;
  pcVar7 = extraout_w11;
LAB_100e9390:
  (*pcVar7)(auVar9._0_8_ & 0xffffffff,auVar9._8_8_,uVar4 & 0xffffffff,param_4 & 0xffffffff);
  return;
}

