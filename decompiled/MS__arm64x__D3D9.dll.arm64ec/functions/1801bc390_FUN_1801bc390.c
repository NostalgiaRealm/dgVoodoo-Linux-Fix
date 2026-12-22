/*
 * FUN_1801bc390 at 1801bc390
 * undefined FUN_1801bc390(void)
 * Address ranges: 1801bc390-1801bc493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801bc390(longlong param_1,uint param_2,undefined4 param_3)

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
  longlong extraout_x11;
  longlong extraout_x11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  longlong lVar8;
  longlong extraout_x15;
  longlong extraout_x15_00;
  longlong extraout_x15_01;
  longlong extraout_x15_02;
  
  if (*(uint *)(param_1 + -0x30) <= param_2) {
    return 0;
  }
  bVar2 = FUN_18012dc18();
  iVar3 = 0;
  lVar8 = ((ulonglong)bVar2 +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x38) + (extraout_x1 & 0xffffffff) * 4) *
          0x26) * 0x10;
  uVar7 = *(uint *)(DAT_180246920 + 0x9e3);
  if ((uVar7 >> 1 & 1) != 0) {
    iVar3 = FUN_180103d68(0x18023f000,param_3);
    lVar8 = extraout_x15;
    if (iVar3 == 0x10) {
      uVar4 = FUN_180103a38(param_3);
      uVar6 = FUN_180104398(*(undefined8 *)
                             (extraout_x11 + 0x158 +
                             (ulonglong)*(uint *)(param_1 + -0x90) * (extraout_x12 & 0xffffffff)),
                            uVar4);
      lVar8 = extraout_x15_00;
      if ((uVar6 & 1) != 0) {
        iVar3 = 1;
        goto LAB_1801bc428;
      }
    }
    iVar3 = 0;
  }
LAB_1801bc428:
  if ((uVar7 >> 2 & 1) == 0) goto LAB_1801bc474;
  iVar5 = FUN_180103d68(param_3);
  lVar8 = extraout_x15_01;
  iVar3 = extraout_w10;
  if (iVar5 == 0x20) {
    uVar4 = FUN_180103a38(param_3);
    uVar6 = FUN_180104398(*(undefined8 *)
                           (extraout_x11_00 + 0x158 +
                           (ulonglong)*(uint *)(param_1 + -0x90) * (extraout_x12_00 & 0xffffffff)),
                          uVar4);
    lVar8 = extraout_x15_02;
    iVar3 = extraout_w10_00;
    if ((uVar6 & 1) == 0) goto LAB_1801bc468;
    bVar1 = true;
  }
  else {
LAB_1801bc468:
    bVar1 = false;
  }
  if (bVar1) {
    iVar3 = iVar3 + 1;
  }
LAB_1801bc474:
  return *(int *)((longlong)&DAT_180247a58 + lVar8) * iVar3;
}

