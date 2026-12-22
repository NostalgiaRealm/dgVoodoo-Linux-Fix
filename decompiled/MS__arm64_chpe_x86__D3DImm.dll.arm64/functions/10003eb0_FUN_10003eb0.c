/*
 * FUN_10003eb0 at 10003eb0
 * undefined FUN_10003eb0(void)
 * Address ranges: 10003eb0-100045a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10003eb0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  uint local_ec;
  uint local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int *local_d4;
  code *local_d0;
  undefined1 auStack_c0 [128];
  
  if ((((*(char *)(param_1 + 0x224) == '\0') && (param_3 = param_4, param_2 != 0)) &&
      (param_2 <= *(uint *)(param_1 + 0x218))) &&
     (iVar8 = *(int *)(*(int *)(param_1 + 0x214) + param_2 * 4 + -4), iVar8 != 0)) {
    puVar1 = (uint *)(iVar8 + 0xa30);
    local_ec = *puVar1;
    local_e8 = 0;
    uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
    uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    for (uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10); (1 - (uVar15 >> 5) & 0xff) == 0;
        uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10)) {
      local_e8 = local_e8 + 0x20;
      if (199 < local_e8) goto LAB_100040b8;
      local_ec = puVar1[local_e8 >> 5];
      uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
      uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
      uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    }
    pbVar11 = (byte *)((int)&local_ec + ((int)uVar15 >> 3));
    *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
    iVar16 = uVar15 + local_e8;
    while (uVar15 = local_e8, iVar16 != -1) {
      uVar12 = iVar16 / 0x19;
      uVar17 = iVar16 % 0x19;
      iVar16 = uVar17 * 4 + uVar12 * 100;
      uVar13 = *(undefined4 *)(iVar16 + iVar8 + 0x26c);
      *(undefined4 *)(iVar16 + param_1 + 0x4f4) = uVar13;
      if ((uVar17 == 3 || uVar17 == 0) || 5 < uVar17) {
        FUN_10002250(param_1,uVar12,uVar17,uVar13);
      }
      else {
        *(uint *)(param_1 + 0x934) = 1 << (ulonglong)(uVar12 & 0x1f) | *(uint *)(param_1 + 0x934);
      }
      uVar17 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      for (uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10); (1 - (uVar17 >> 5) & 0xff) == 0;
          uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10)) {
        uVar15 = uVar15 + 0x20;
        if (199 < uVar15) goto LAB_100040b8;
        local_ec = puVar1[uVar15 >> 5];
        uVar17 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
        uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        local_e8 = uVar15;
      }
      pbVar11 = (byte *)((int)&local_ec + ((int)uVar17 >> 3));
      *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      iVar16 = local_e8 + uVar17;
    }
LAB_100040b8:
    puVar1 = (uint *)(iVar8 + 0xa4c);
    local_ec = *puVar1;
    local_e8 = 0;
    uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
    uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    for (uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10); (1 - (uVar15 >> 5) & 0xff) == 0;
        uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10)) {
      local_e8 = local_e8 + 0x20;
      if (0xd < local_e8) goto LAB_1000420c;
      local_ec = puVar1[local_e8 >> 5];
      uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
      uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
      uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    }
    pbVar11 = (byte *)((int)&local_ec + ((int)uVar15 >> 3));
    *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
    iVar16 = local_e8 + uVar15;
    if (iVar16 != -1) {
      do {
        uVar17 = local_e8;
        iVar2 = iVar8 + iVar16 * 0x40;
        uVar21 = *(undefined8 *)(iVar2 + 0x58c);
        uVar20 = *(undefined8 *)(iVar2 + 0x5a4);
        uVar19 = *(undefined8 *)(iVar2 + 0x59c);
        puVar3 = (undefined8 *)(*(int *)(param_1 + 0x9cc) + iVar16 * 0x40);
        puVar3[1] = *(undefined8 *)(iVar2 + 0x594);
        *puVar3 = uVar21;
        puVar3[3] = uVar20;
        puVar3[2] = uVar19;
        uVar21 = *(undefined8 *)(iVar2 + 0x5ac);
        uVar20 = *(undefined8 *)(iVar2 + 0x5c4);
        uVar19 = *(undefined8 *)(iVar2 + 0x5bc);
        puVar3[5] = *(undefined8 *)(iVar2 + 0x5b4);
        puVar3[4] = uVar21;
        puVar3[7] = uVar20;
        puVar3[6] = uVar19;
        FUN_10004ea0(param_1,iVar16);
        uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
        uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        for (uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
            (1 - (uVar15 >> 5) & 0xff) == 0; uVar15 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10)
            ) {
          local_e8 = uVar17 + 0x20;
          if (0xd < local_e8) goto LAB_1000420c;
          local_ec = puVar1[local_e8 >> 5];
          uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
          uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
          uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
          uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
          uVar17 = local_e8;
        }
        pbVar11 = (byte *)((int)&local_ec + ((int)uVar15 >> 3));
        *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
        iVar16 = local_e8 + uVar15;
      } while (iVar16 != -1);
    }
LAB_1000420c:
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(iVar8 + 0xa59) != '\0') {
      uVar21 = *(undefined8 *)(iVar8 + 0x90c);
      uVar20 = *(undefined8 *)(iVar8 + 0x924);
      uVar19 = *(undefined8 *)(iVar8 + 0x91c);
      *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)(iVar8 + 0x914);
      *(undefined8 *)(param_1 + 0x104) = uVar21;
      *(undefined8 *)(param_1 + 0x11c) = uVar20;
      *(undefined8 *)(param_1 + 0x114) = uVar19;
      uVar21 = *(undefined8 *)(iVar8 + 0x92c);
      uVar20 = *(undefined8 *)(iVar8 + 0x944);
      uVar19 = *(undefined8 *)(iVar8 + 0x93c);
      *(undefined8 *)(param_1 + 300) = *(undefined8 *)(iVar8 + 0x934);
      *(undefined8 *)(param_1 + 0x124) = uVar21;
      *(undefined8 *)(param_1 + 0x13c) = uVar20;
      *(undefined8 *)(param_1 + 0x134) = uVar19;
      *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(iVar8 + 0x94c);
      auVar22 = (*pcVar10)();
      (*extraout_w11)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff);
    }
    uVar15 = *(uint *)(iVar8 + 0x9d4);
    if (uVar15 != 0) {
      uVar17 = 0;
      local_dc = param_1 + 0x14c;
      local_d8 = param_1 + 0x15c;
      local_d4 = (int *)(param_1 + 0x178);
      local_d0 = pcVar10;
      if (uVar15 == 0) goto LAB_10004364;
      do {
        iVar16 = *(int *)(iVar8 + 0x9d0);
        uVar15 = uVar17 << 7;
        piVar4 = (int *)(iVar16 + (uVar15 | 8));
        if (piVar4 != (int *)0x0) {
          iVar9 = *piVar4;
          iVar2 = iVar16 + (uVar15 | 0xc);
          pcVar5 = (char *)(iVar16 + (uVar15 | 0x79));
          pcVar6 = (char *)(iVar16 + (uVar15 | 0x78));
          local_e0 = iVar9;
          if (*pcVar5 != '\0') {
            FUN_10005be0(local_dc,&local_e0,iVar2);
            uVar13 = FUN_100076e0(param_1,auStack_c0,iVar2);
            FUN_10005a40(local_d8,&local_e0,uVar13);
          }
          if (*(uint *)(param_1 + 0x17c) != 0) {
            uVar15 = 0;
            do {
              if (*(int *)(*local_d4 + uVar15 * 4) == iVar9) {
                if (uVar15 != 0xffffffff) {
                  if (*pcVar6 == '\0') {
                    FUN_10002f70(param_1,iVar9);
                  }
                  else if (*pcVar5 != '\0') {
                    FUN_10003100(param_1,iVar9,iVar2);
                  }
                  goto LAB_10004364;
                }
                break;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(uint *)(param_1 + 0x17c));
          }
          if (*pcVar6 != '\0') {
            FUN_10002e80(param_1,iVar9);
          }
        }
LAB_10004364:
        uVar17 = uVar17 + 1;
        pcVar10 = local_d0;
      } while (uVar17 < *(uint *)(iVar8 + 0x9d4));
    }
    if (*(char *)(iVar8 + 0xa58) != '\0') {
      uVar19 = *(undefined8 *)(iVar8 + 0x954);
      *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(iVar8 + 0x95c);
      *(undefined8 *)(param_1 + 0x2c) = uVar19;
      *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(iVar8 + 0x964);
      auVar22 = (*pcVar10)();
      (*extraout_w11_00)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff);
    }
    puVar1 = (uint *)(iVar8 + 0xa54);
    local_ec = *puVar1;
    local_e8 = 0;
    uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
    uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    lVar18 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
    uVar15 = (uint)lVar18;
    while ((1 - (uVar15 >> 5) & 0xff) == 0) {
      local_e8 = local_e8 + 0x20;
      if (5 < local_e8) goto LAB_10004584;
      local_ec = puVar1[local_e8 >> 5];
      uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
      uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
      uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      lVar18 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
      uVar15 = (uint)lVar18;
    }
    while( true ) {
      uVar15 = local_e8;
      uVar17 = (uint)lVar18;
      pbVar11 = (byte *)((int)&local_ec + ((int)uVar17 >> 3));
      *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      iVar16 = local_e8 + uVar17;
      if (iVar16 == -1) break;
      iVar2 = iVar8 + iVar16 * 0x10;
      puVar7 = (undefined4 *)(param_1 + (iVar16 + 0x23) * 0x10);
      uVar14 = ZEXT48(puVar7);
      iVar9 = param_1 + iVar16 * 0x10;
      *puVar7 = *(undefined4 *)(iVar2 + 0x96c);
      *(undefined4 *)(iVar9 + 0x234) = *(undefined4 *)(iVar8 + (iVar16 + 0x97) * 0x10);
      *(undefined4 *)(iVar9 + 0x238) = *(undefined4 *)(iVar2 + 0x974);
      *(undefined4 *)(iVar9 + 0x23c) = *(undefined4 *)(iVar2 + 0x978);
      auVar22 = (*pcVar10)();
      (*extraout_w11_01)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff,uVar14 & 0xffffffff);
      uVar17 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      lVar18 = LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
      uVar17 = (uint)lVar18;
      while ((1 - (uVar17 >> 5) & 0xff) == 0) {
        local_e8 = uVar15 + 0x20;
        if (5 < local_e8) goto LAB_10004584;
        local_ec = puVar1[local_e8 >> 5];
        uVar15 = (local_ec & 0xaaaaaaaa) >> 1 | (local_ec & 0x55555555) << 1;
        uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        lVar18 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
        uVar15 = local_e8;
        uVar17 = (uint)lVar18;
      }
    }
LAB_10004584:
    param_3 = 0;
  }
  return param_3;
}

