/*
 * FUN_180196b68 at 180196b68
 * undefined FUN_180196b68(void)
 * Address ranges: 180196b68-180196e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180196b68(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,ulonglong param_6,ulonglong param_7,ulonglong param_8)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong extraout_x8;
  ulonglong uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong extraout_x15;
  uint uVar12;
  ulonglong uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_8;
  
  auVar17 = FUN_180101f10();
  lVar6 = auVar17._0_8_;
  lVar5 = extraout_x15 * -0x10;
  *(undefined4 *)(&stack0xffffffffffffffa0 + lVar5) = param_3;
  *(undefined8 *)(&stack0xffffffffffffffa8 + lVar5) = param_5;
  *(undefined8 *)(&stack0xffffffffffffffb0 + lVar5) = param_5;
  uVar13 = auVar17._8_8_ & 0xffffffff;
  FUN_1801fb1d8(*(undefined8 *)(lVar6 + 0x1cf60),auVar17._8_8_,lVar6);
  *(undefined **)(&stack0xffffffffffffffb8 + lVar5) = __hybrid_os_arm64x_dispatch_icall;
  uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar7,&stack0x00000030 + lVar5);
  uVar3 = *(undefined4 *)(&stack0xffffffffffffffa0 + lVar5);
  iVar9 = *(int *)(&stack0x00000040 + lVar5);
  *(undefined8 *)(lVar6 + 0x1ce98) = 0;
  *(undefined8 *)(lVar6 + 0x1ced4) = 0;
  if (iVar9 == 0x3c) {
    uVar12 = 0x80004010;
    if ((&DAT_180226aa8)[uVar13] != '\0') {
      uVar12 = 0x80000010;
    }
    uVar12 = uVar12 | *(uint *)(&DAT_180226ae0 + uVar13 * 4) & 0xf;
    FUN_18021cd00(&stack0x00000060 + lVar5,0,0x1000);
    if (*(longlong *)(&stack0xffffffffffffffa8 + lVar5) != 0) {
      lVar8 = *(longlong *)(&stack0xffffffffffffffb0 + lVar5);
      uVar11 = 0;
      uVar10 = 0;
      do {
        pbVar1 = (byte *)(lVar8 + uVar11 * 4);
        uVar2 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar2;
        bVar4 = pbVar1[1];
        *(float *)(&stack0x00000060 + uVar10 * 4 + lVar5) = (float)pbVar1[2];
        iVar9 = (int)uVar10;
        *(float *)(&stack0x00000060 + (ulonglong)(iVar9 + 1) * 4 + lVar5) = (float)bVar4;
        bVar4 = pbVar1[3];
        *(float *)(&stack0x00000060 + (ulonglong)(iVar9 + 2) * 4 + lVar5) = (float)*pbVar1;
        uVar10 = (ulonglong)(iVar9 + 4);
        *(float *)(&stack0x00000060 + (ulonglong)(iVar9 + 3) * 4 + lVar5) = (float)bVar4;
      } while (uVar2 < 0x100);
    }
    uVar7 = (**(code **)(&stack0xffffffffffffffb8 + lVar5))(lVar6 + 0x1d000);
    (*extraout_x11_00)(uVar7,*(undefined8 *)(extraout_x8 + 0x110),0,0,&stack0x00000060 + lVar5,0x400
                       ,0x400);
  }
  else if (iVar9 - 0x44U < 2) {
    uVar12 = 0x80004017;
  }
  else if ((iVar9 - 0x46U < 7) && ((0x49U >> (ulonglong)(iVar9 - 0x46U & 0x1f) & 1) != 0)) {
    uVar12 = 0x80000016;
  }
  else {
    uVar12 = 0x80004010;
    if ((&DAT_180226aa8)[uVar13] != '\0') {
      uVar12 = 0x80000010;
    }
    uVar12 = uVar12 | *(uint *)(&DAT_180226ae0 + uVar13 * 4) & 0xf;
  }
  uVar2 = *(uint *)(&stack0x000010c0 + lVar5);
  *(undefined8 *)(&stack0x00000020 + lVar5) = 0;
  *(undefined8 *)(&stack0x00000028 + lVar5) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar5) = *(undefined8 *)(&stack0x000010c8 + lVar5);
  (&uStack_8)[extraout_x15 * -2] = *(undefined8 *)(&stack0x000010d0 + lVar5);
  *(undefined8 *)(&stack0x00000000 + lVar5) = 0;
  *(undefined8 *)(&stack0x00000008 + lVar5) = *(undefined8 *)(&stack0x000010d8 + lVar5);
  *(float *)(&stack0xffffffffffffffc0 + lVar5) = (float)(param_6 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffc4 + lVar5) = (float)(param_7 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffc8 + lVar5) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffcc + lVar5) = (float)uVar2;
  *(float *)(&stack0xffffffffffffffd8 + lVar5) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffdc + lVar5) = (float)uVar2;
  *(float *)(&stack0xffffffffffffffd0 + lVar5) = (float)(param_6 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffd4 + lVar5) = (float)(param_7 & 0xffffffff);
  *(undefined8 *)(&stack0x00000010 + lVar5) = *(undefined8 *)(&stack0x000010e0 + lVar5);
  *(undefined8 *)(&stack0x00000018 + lVar5) = 0;
  uVar14 = (undefined1)((uint)param_4 >> 8);
  uVar15 = (undefined1)((uint)param_4 >> 0x10);
  uVar16 = (undefined1)((uint)param_4 >> 0x18);
  *(ulonglong *)(&stack0xffffffffffffffe8 + lVar5) =
       CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)param_4,uVar3))));
  *(ulonglong *)(&stack0xffffffffffffffe0 + lVar5) =
       CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)param_4,uVar3))));
  FUN_180192050(lVar6,&stack0xffffffffffffffc0 + lVar5,6,uVar13,uVar12,0,0);
  thunk_FUN_18021cdec(*(longlong *)(lVar6 + 0x1cf60) + 0x620);
  return;
}

