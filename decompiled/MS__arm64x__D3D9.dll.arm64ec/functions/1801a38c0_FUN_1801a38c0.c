/*
 * FUN_1801a38c0 at 1801a38c0
 * undefined FUN_1801a38c0(void)
 * Address ranges: 1801a38c0-1801a3bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a38c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,ulonglong param_8)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  code *extraout_x11;
  longlong extraout_x15;
  ulonglong uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  float afStack_8 [2];
  
  auVar16 = FUN_180101f10();
  lVar8 = auVar16._0_8_;
  lVar7 = extraout_x15 * -0x10;
  *(undefined4 *)(&stack0xffffffffffffffb0 + lVar7) = param_5;
  *(undefined8 *)(&stack0xffffffffffffffb8 + lVar7) = param_7;
  *(undefined8 *)(&stack0xffffffffffffffc0 + lVar7) = param_7;
  uVar14 = auVar16._8_8_ & 0xffffffff;
  uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar9,&stack0x00000060 + lVar7);
  iVar11 = *(int *)(&stack0x00000080 + lVar7);
  *(undefined8 *)(lVar8 + 0x1ce98) = 0;
  *(undefined8 *)(lVar8 + 0x1ced4) = 0;
  if (iVar11 == 0x3c) {
    uVar15 = 0x80004010;
    if ((&DAT_180226aa8)[uVar14] != '\0') {
      uVar15 = 0x80000010;
    }
    uVar15 = uVar15 | *(uint *)(&DAT_180226ae0 + uVar14 * 4) & 0xf;
    FUN_18021cd00(&stack0x00000098 + lVar7,0,0x1000);
    if (*(longlong *)(&stack0xffffffffffffffb8 + lVar7) != 0) {
      lVar10 = *(longlong *)(&stack0xffffffffffffffc0 + lVar7);
      uVar13 = 0;
      uVar12 = 0;
      do {
        pbVar1 = (byte *)(lVar10 + uVar13 * 4);
        uVar2 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar2;
        bVar6 = pbVar1[1];
        *(float *)(&stack0x00000098 + uVar12 * 4 + lVar7) = (float)pbVar1[2];
        iVar11 = (int)uVar12;
        *(float *)(&stack0x00000098 + (ulonglong)(iVar11 + 1) * 4 + lVar7) = (float)bVar6;
        bVar6 = pbVar1[3];
        *(float *)(&stack0x00000098 + (ulonglong)(iVar11 + 2) * 4 + lVar7) = (float)*pbVar1;
        uVar12 = (ulonglong)(iVar11 + 4);
        *(float *)(&stack0x00000098 + (ulonglong)(iVar11 + 3) * 4 + lVar7) = (float)bVar6;
      } while (uVar2 < 0x100);
    }
    lVar10 = *(longlong *)(lVar8 + 0x1cf68);
    *(longlong *)(&stack0xffffffffffffffb8 + lVar7) = lVar8 + 0x1c000;
    *(longlong *)(&stack0xffffffffffffffc0 + lVar7) = lVar8 + 0x1c000;
    FUN_180203548(*(undefined8 *)(lVar10 + 0x1548),*(undefined8 *)(lVar8 + 0x1cf70),lVar10 + 0x1710,
                  0x1000,0x2000,&stack0x00000098 + lVar7,0,1);
    if (*(int *)(*(longlong *)(*(longlong *)(&stack0xffffffffffffffc0 + lVar7) + 0xf68) + 4) ==
        0x10de) {
      FUN_180200648(*(undefined8 *)
                     (*(longlong *)(*(longlong *)(&stack0xffffffffffffffc0 + lVar7) + 0xf68) +
                     0x1548),*(undefined8 *)
                              (*(longlong *)(&stack0xffffffffffffffb8 + lVar7) + 0xf70),0,1,0);
    }
  }
  else if (iVar11 - 0x44U < 2) {
    uVar15 = 0x80004017;
  }
  else if ((iVar11 - 0x46U < 7) && ((0x49U >> (ulonglong)(iVar11 - 0x46U & 0x1f) & 1) != 0)) {
    uVar15 = 0x80000016;
  }
  else {
    uVar15 = 0x80004010;
    if ((&DAT_180226aa8)[uVar14] != '\0') {
      uVar15 = 0x80000010;
    }
    uVar15 = uVar15 | *(uint *)(&DAT_180226ae0 + uVar14 * 4) & 0xf;
  }
  uVar2 = *(uint *)(&stack0x000010f0 + lVar7);
  *(undefined4 *)(&stack0xffffffffffffffe8 + lVar7) = param_3;
  *(float *)(&stack0xffffffffffffffec + lVar7) = param_4;
  *(undefined4 *)(&stack0xfffffffffffffff0 + lVar7) = param_6;
  *(undefined4 *)(&stack0xfffffffffffffff4 + lVar7) = param_3;
  *(undefined8 *)(&stack0x00000040 + lVar7) = 0;
  *(undefined8 *)(&stack0x00000054 + lVar7) = 0;
  uVar3 = *(uint *)(&stack0x000010f8 + lVar7);
  uVar4 = *(uint *)(&stack0x00001100 + lVar7);
  fVar5 = *(float *)(&stack0xffffffffffffffb0 + lVar7);
  *(float *)(&stack0xffffffffffffffc8 + lVar7) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffcc + lVar7) = (float)uVar2;
  afStack_8[extraout_x15 * -4 + -8] = (float)(param_8 & 0xffffffff);
  afStack_8[extraout_x15 * -4 + -7] = (float)uVar2;
  afStack_8[extraout_x15 * -4] = param_4;
  afStack_8[extraout_x15 * -4 + 1] = fVar5;
  *(undefined8 *)(&stack0x00000000 + lVar7) = *(undefined8 *)(&stack0x00001108 + lVar7);
  *(undefined8 *)(&stack0x00000008 + lVar7) = 0;
  *(float *)(&stack0xffffffffffffffd0 + lVar7) = (float)uVar3;
  *(float *)(&stack0xffffffffffffffd4 + lVar7) = (float)uVar4;
  *(float *)(&stack0xffffffffffffffe0 + lVar7) = (float)uVar3;
  *(float *)(&stack0xffffffffffffffe4 + lVar7) = (float)uVar4;
  *(undefined8 *)(&stack0x00000020 + lVar7) = *(undefined8 *)(&stack0x00001120 + lVar7);
  *(undefined8 *)(&stack0x00000028 + lVar7) = 0;
  *(undefined4 *)(&stack0x00000050 + lVar7) = *(undefined4 *)(&stack0x00001118 + lVar7);
  if (*(undefined8 **)(&stack0x00001110 + lVar7) == (undefined8 *)0x0) {
    *(undefined8 *)(&stack0x00000010 + lVar7) = 0;
  }
  else {
    *(undefined8 *)(&stack0x00000010 + lVar7) = **(undefined8 **)(&stack0x00001110 + lVar7);
  }
  *(undefined8 *)(&stack0x00000018 + lVar7) = 0;
  if (*(undefined8 **)(&stack0x00001128 + lVar7) == (undefined8 *)0x0) {
    *(undefined8 *)(&stack0x00000030 + lVar7) = 0;
  }
  else {
    *(undefined8 *)(&stack0x00000030 + lVar7) = **(undefined8 **)(&stack0x00001128 + lVar7);
  }
  *(undefined8 *)(&stack0x00000038 + lVar7) = 0;
  *(undefined8 *)(&stack0x00000048 + lVar7) = 0;
  FUN_18019fce8(lVar8,&stack0xffffffffffffffc8 + lVar7,6,uVar14,uVar15,0,0,0);
  return;
}

