/*
 * FUN_1007e0e0 at 1007e0e0
 * undefined FUN_1007e0e0(void)
 * Address ranges: 1007e0e0-1007e50b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e0e0(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int extraout_w1;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  int extraout_w12;
  int extraout_w12_00;
  uint *extraout_w12_01;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 extraout_x12;
  char *extraout_w13;
  char *extraout_w13_00;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 extraout_x13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  
  auVar15 = FUN_100868f8(param_1,param_2);
  uVar7 = (ulonglong)(auVar15._8_4_ + 0x19c);
  auVar14 = FUN_10081148(auVar15._0_8_,auVar15._8_4_,0,7);
  iVar3 = auVar14._8_4_;
  pcVar12 = (char *)(iVar3 + 0x1a6);
  iVar4 = extraout_w12;
  if ((((*pcVar12 != '\0') || (*(char *)(iVar3 + 0x1a8) != '\0')) ||
      (((uint)*(undefined8 *)(iVar3 + 0x480) >> 9 & 1) != 0)) &&
     ((*(uint *)(iVar3 + 0x198) >> 2 & 1) != 0)) {
    auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,3,7);
    iVar4 = extraout_w12_00;
    pcVar12 = extraout_w13;
  }
  if (iVar4 != 0) {
    puVar10 = (uint *)(auVar14._8_4_ + 0x198);
    if ((*puVar10 >> 0x10 & 1) != 0) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,0xf,7);
      pcVar12 = extraout_w13_00;
      puVar10 = extraout_w12_01;
    }
    if (((*pcVar12 != '\0') || (*(char *)(auVar14._8_4_ + 0x1a8) != '\0')) &&
       ((*puVar10 >> 0x11 & 1) != 0)) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,0x10,7);
    }
  }
  puVar10 = (uint *)(auVar14._8_4_ + 0x198);
  uVar5 = ZEXT48(puVar10);
  if ((*puVar10 >> 0xb & 1) != 0) {
    auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,1,1);
  }
  if ((*(uint *)uVar5 >> 0xc & 1) != 0) {
    auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,1,2);
  }
  if ((*(uint *)uVar5 >> 0xd & 1) != 0) {
    auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,1,4);
  }
  if ((*(uint *)uVar5 >> 1 & 1) != 0) {
    auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,6,8);
  }
  uVar9 = 0;
  uVar7 = uVar7 & 0xffffffff;
  uVar8 = 8;
  uVar13 = 4;
  uVar11 = 0xf;
  do {
    puVar10 = (uint *)*(int *)uVar7;
    if ((((puVar10[8] & puVar10[3]) >> (ulonglong)(uVar9 * 3 & 0x1f) & 7) == 0) &&
       (uVar1 = (puVar10[5] & puVar10[4] & *puVar10) >> (ulonglong)(uVar9 * 3 & 0x1f) & 7,
       (*(uint *)uVar5 & (int)uVar8 << (ulonglong)uVar1) != 0)) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,uVar1 + 7,
                             (int)uVar11 >>
                             ((int)uVar13 -
                              ((puVar10[6] & puVar10[1]) >> (ulonglong)(uVar1 * 3) & 7) & 0x1f));
      uVar11 = extraout_x12;
      uVar13 = extraout_x13;
    }
    puVar10 = (uint *)uVar5;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  iVar4 = auVar14._8_4_;
  if (*(char *)(iVar4 + 0x1ad) == '\0') {
    if ((*puVar10 & 1) != 0) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,5,0xf);
    }
    iVar4 = auVar14._8_4_;
    if ((*puVar10 >> 7 & 1) == 0) goto LAB_1007e49c;
LAB_1007e48c:
    uVar11 = 7;
  }
  else {
    piVar6 = (int *)uVar7;
    iVar3 = *piVar6;
    uVar9 = 0;
    pcVar12 = (char *)(iVar4 + 0x1ae);
    do {
      if ((*(uint *)(iVar3 + 0x28) >> (ulonglong)(uVar9 * 3 & 0x1f) & 7) != 0) {
        *(undefined1 *)(iVar4 + 0x1ae) = 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 8);
    if ((*puVar10 & 1) != 0) {
      if ((*(uint *)(iVar3 + 0x2c) & 3) == 1) {
        auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,5,7);
      }
      if ((*(uint *)(*piVar6 + 0x2c) & 0xc) == 4) {
        auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,5,7);
      }
      bVar2 = (*(uint *)(*piVar6 + 0x2c) & 0x30) == 0x10;
      if (*(char *)(auVar14._8_4_ + 0x1ae) == '\0') {
        if (bVar2) {
          uVar11 = 8;
          goto LAB_1007e3b0;
        }
      }
      else {
        if (bVar2) {
          auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,5,0xf);
        }
        if ((*(uint *)(*piVar6 + 0x2c) & 0xc0) == 0x40) {
          uVar11 = 7;
LAB_1007e3b0:
          auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,5,uVar11);
        }
      }
    }
    iVar4 = auVar14._8_4_;
    if ((*puVar10 >> 1 & 1) == 0) goto LAB_1007e49c;
    if ((*(uint *)(*piVar6 + 0x2c) & 3) == 2) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,6,7);
    }
    if ((*(uint *)(*piVar6 + 0x2c) & 0xc) == 8) {
      auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,6,7);
    }
    iVar4 = auVar14._8_4_;
    bVar2 = (*(uint *)(*piVar6 + 0x2c) & 0x30) != 0x20;
    if (*pcVar12 != '\0') {
      if (!bVar2) {
        auVar14 = FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,6,0xf);
      }
      iVar4 = auVar14._8_4_;
      if ((*(uint *)(*piVar6 + 0x2c) & 0xc0) != 0x80) goto LAB_1007e49c;
      goto LAB_1007e48c;
    }
    if (bVar2) goto LAB_1007e49c;
    uVar11 = 8;
  }
  FUN_10081148(auVar14._0_8_,auVar14._8_8_ & 0xffffffff,6,uVar11);
  iVar4 = extraout_w1;
LAB_1007e49c:
  if (((uint)*(undefined8 *)(iVar4 + 0x480) >> 9 & 1) != 0) {
    puVar10 = (uint *)(iVar4 + 0x148);
    uVar1 = *puVar10;
    uVar9 = 0;
    if (uVar1 != 0) {
      do {
        if (*(char *)(uVar9 + iVar4 + 0x136) == '\x03') {
          *(undefined1 *)(uVar1 + iVar4 + 0x136) = 0x11;
          *puVar10 = *puVar10 + 1;
          *(undefined1 *)(iVar4 + 0x135) = 7;
          return;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
  }
  return;
}

