/*
 * FUN_1800a6c70 at 1800a6c70
 * undefined FUN_1800a6c70(void)
 * Address ranges: 1800a6c70-1800a6da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a6c70(undefined8 param_1,undefined8 param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong extraout_x1;
  uint uVar7;
  int extraout_w10;
  int extraout_w10_00;
  ulonglong uVar8;
  ulonglong extraout_x11;
  longlong lVar9;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x11_02;
  longlong extraout_x11_03;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  longlong extraout_x13_02;
  longlong extraout_x14;
  longlong extraout_x14_00;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  undefined1 auVar10 [12];
  
  uVar8 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 != 0xc)) goto LAB_1800a6d9c;
  auVar10 = func_0x000180104298(param_3[1]);
  uVar8 = extraout_x11;
  if (((auVar10._0_8_ & 1) == 0) || (1 < (uint)param_3[2])) goto LAB_1800a6d9c;
  if (*(uint *)(extraout_x13 + -0x30) <= auVar10._8_4_) {
    uVar8 = 0;
    goto LAB_1800a6d9c;
  }
  bVar2 = FUN_180024360();
  iVar3 = 0;
  lVar9 = ((ulonglong)bVar2 +
          (ulonglong)
          *(uint *)(*(longlong *)(extraout_x13_00 + -0x38) + (extraout_x1 & 0xffffffff) * 4) * 0x26)
          * 0x10;
  uVar7 = *(uint *)(DAT_180246e40 + 0x9e3);
  uVar8 = extraout_x12;
  if ((uVar7 >> 1 & 1) != 0) {
    iVar3 = func_0x000180103d68(0x180241000,extraout_x12 & 0xffffffff);
    lVar9 = extraout_x11_00;
    uVar8 = extraout_x12_00;
    if (iVar3 == 0x10) {
      uVar4 = func_0x000180103a38(extraout_x12_00 & 0xffffffff);
      uVar6 = func_0x000180104398(*(undefined8 *)
                                   (extraout_x14 + 0x158 +
                                   (ulonglong)*(uint *)(extraout_x13_01 + -0x90) *
                                   (extraout_x15 & 0xffffffff)),uVar4);
      lVar9 = extraout_x11_01;
      uVar8 = extraout_x12_01;
      if ((uVar6 & 1) != 0) {
        iVar3 = 1;
        goto LAB_1800a6d38;
      }
    }
    iVar3 = 0;
  }
LAB_1800a6d38:
  if ((uVar7 >> 2 & 1) != 0) {
    iVar5 = func_0x000180103d68(uVar8 & 0xffffffff);
    lVar9 = extraout_x11_02;
    iVar3 = extraout_w10;
    if (iVar5 == 0x20) {
      uVar4 = func_0x000180103a38(extraout_x12_02 & 0xffffffff);
      uVar8 = func_0x000180104398(*(undefined8 *)
                                   (extraout_x14_00 + 0x158 +
                                   (ulonglong)*(uint *)(extraout_x13_02 + -0x90) *
                                   (extraout_x15_00 & 0xffffffff)),uVar4);
      lVar9 = extraout_x11_03;
      iVar3 = extraout_w10_00;
      if ((uVar8 & 1) == 0) goto LAB_1800a6d78;
      bVar1 = true;
    }
    else {
LAB_1800a6d78:
      bVar1 = false;
    }
    if (bVar1) {
      iVar3 = iVar3 + 1;
    }
  }
  uVar8 = (ulonglong)(uint)(*(int *)((longlong)&DAT_18024cb68 + lVar9) * iVar3);
LAB_1800a6d9c:
  return uVar8 & 0xffffffff;
}

