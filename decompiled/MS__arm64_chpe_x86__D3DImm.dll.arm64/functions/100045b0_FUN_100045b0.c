/*
 * FUN_100045b0 at 100045b0
 * undefined FUN_100045b0(void)
 * Address ranges: 100045b0-10004c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100045b0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_60;
  int *local_5c;
  uint *local_58;
  uint local_54;
  uint local_50;
  
  if ((((*(char *)(param_1 + 0x224) == '\0') && (param_3 = param_4, param_2 != 0)) &&
      (param_2 <= *(uint *)(param_1 + 0x218))) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x214) + param_2 * 4 + -4), iVar5 != 0)) {
    puVar1 = (uint *)(iVar5 + 0xa1c);
    uVar13 = *puVar1;
    uVar10 = 0;
    uVar9 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    for (uVar9 = (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10); (1 - (uVar9 >> 5) & 0xff) == 0;
        uVar9 = (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10)) {
      uVar10 = uVar10 + 0x20;
      if (0x98 < uVar10) goto LAB_10004750;
      uVar13 = puVar1[uVar10 >> 5];
      uVar9 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    }
    pbVar7 = (byte *)((int)&local_54 + ((int)uVar9 >> 3));
    *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    iVar11 = uVar9 + uVar10;
    while (iVar11 != -1) {
      *(undefined4 *)(iVar5 + iVar11 * 4 + 8) = *(undefined4 *)(param_1 + iVar11 * 4 + 0x290);
      uVar9 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      for (uVar9 = (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10); (1 - (uVar9 >> 5) & 0xff) == 0;
          uVar9 = (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10)) {
        uVar10 = uVar10 + 0x20;
        if (0x98 < uVar10) goto LAB_10004750;
        uVar13 = puVar1[uVar10 >> 5];
        uVar9 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      }
      pbVar7 = (byte *)((int)&local_54 + ((int)uVar9 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      iVar11 = uVar10 + uVar9;
    }
LAB_10004750:
    puVar1 = (uint *)(iVar5 + 0xa30);
    local_54 = *puVar1;
    local_50 = 0;
    uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
    uVar10 = (uint)lVar12;
    while ((1 - (uVar10 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (199 < local_50) goto LAB_10004884;
      local_54 = puVar1[local_50 >> 5];
      uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar12;
    }
    while( true ) {
      uVar10 = (uint)lVar12;
      pbVar7 = (byte *)((int)&local_54 + ((int)uVar10 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
      if (local_50 + uVar10 == -1) break;
      iVar11 = (local_50 + uVar10) * 4;
      *(undefined4 *)(iVar11 + iVar5 + 0x26c) = *(undefined4 *)(iVar11 + param_1 + 0x4f4);
      uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar12;
      while ((1 - (uVar10 >> 5) & 0xff) == 0) {
        local_50 = local_50 + 0x20;
        if (199 < local_50) goto LAB_10004884;
        local_54 = puVar1[local_50 >> 5];
        uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
        uVar10 = (uint)lVar12;
      }
    }
LAB_10004884:
    local_58 = (uint *)(iVar5 + 0xa4c);
    local_54 = *local_58;
    local_50 = 0;
    uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    for (uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10); (1 - (uVar10 >> 5) & 0xff) == 0;
        uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10)) {
      local_50 = local_50 + 0x20;
      if (0xd < local_50) goto LAB_100049cc;
      local_54 = local_58[local_50 >> 5];
      uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    }
    pbVar7 = (byte *)((int)&local_54 + ((int)uVar10 >> 3));
    *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    iVar11 = local_50 + uVar10;
    if (iVar11 != -1) {
      do {
        puVar8 = (undefined8 *)(*(int *)(param_1 + 0x9cc) + iVar11 * 0x40);
        iVar11 = iVar5 + iVar11 * 0x40;
        uVar16 = *puVar8;
        uVar15 = puVar8[3];
        uVar14 = puVar8[2];
        *(undefined8 *)(iVar11 + 0x594) = puVar8[1];
        *(undefined8 *)(iVar11 + 0x58c) = uVar16;
        *(undefined8 *)(iVar11 + 0x5a4) = uVar15;
        *(undefined8 *)(iVar11 + 0x59c) = uVar14;
        uVar16 = puVar8[4];
        uVar15 = puVar8[7];
        uVar14 = puVar8[6];
        *(undefined8 *)(iVar11 + 0x5b4) = puVar8[5];
        *(undefined8 *)(iVar11 + 0x5ac) = uVar16;
        *(undefined8 *)(iVar11 + 0x5c4) = uVar15;
        *(undefined8 *)(iVar11 + 0x5bc) = uVar14;
        uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        for (uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
            (1 - (uVar10 >> 5) & 0xff) == 0; uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10)
            ) {
          local_50 = local_50 + 0x20;
          if (0xd < local_50) goto LAB_100049cc;
          local_54 = local_58[local_50 >> 5];
          uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
          uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        }
        pbVar7 = (byte *)((int)&local_54 + ((int)uVar10 >> 3));
        *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
        iVar11 = local_50 + uVar10;
      } while (iVar11 != -1);
    }
LAB_100049cc:
    if (*(char *)(iVar5 + 0xa59) != '\0') {
      uVar16 = *(undefined8 *)(param_1 + 0x104);
      uVar15 = *(undefined8 *)(param_1 + 0x11c);
      uVar14 = *(undefined8 *)(param_1 + 0x114);
      *(undefined8 *)(iVar5 + 0x914) = *(undefined8 *)(param_1 + 0x10c);
      *(undefined8 *)(iVar5 + 0x90c) = uVar16;
      *(undefined8 *)(iVar5 + 0x924) = uVar15;
      *(undefined8 *)(iVar5 + 0x91c) = uVar14;
      uVar16 = *(undefined8 *)(param_1 + 0x124);
      uVar15 = *(undefined8 *)(param_1 + 0x13c);
      uVar14 = *(undefined8 *)(param_1 + 0x134);
      *(undefined8 *)(iVar5 + 0x934) = *(undefined8 *)(param_1 + 300);
      *(undefined8 *)(iVar5 + 0x92c) = uVar16;
      *(undefined8 *)(iVar5 + 0x944) = uVar15;
      *(undefined8 *)(iVar5 + 0x93c) = uVar14;
      *(undefined8 *)(iVar5 + 0x94c) = *(undefined8 *)(param_1 + 0x144);
    }
    uVar10 = *(uint *)(iVar5 + 0x9d4);
    if (uVar10 != 0) {
      uVar13 = 0;
      local_5c = (int *)(param_1 + 0x178);
      if (uVar10 == 0) goto LAB_10004ae8;
      do {
        iVar11 = *(int *)(iVar5 + 0x9d0);
        uVar10 = uVar13 << 7;
        piVar2 = (int *)(iVar11 + (uVar10 | 8));
        if (piVar2 != (int *)0x0) {
          iVar6 = *piVar2;
          local_60 = iVar6;
          puVar8 = (undefined8 *)FUN_10005b40(param_1 + 0x14c,&local_60);
          if (puVar8 != (undefined8 *)0x0) {
            if (*(uint *)(param_1 + 0x17c) != 0) {
              uVar9 = 0;
              do {
                if (*(int *)(*local_5c + uVar9 * 4) == iVar6) goto LAB_10004aa0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)(param_1 + 0x17c));
            }
            uVar9 = 0xffffffff;
LAB_10004aa0:
            *(bool *)(iVar11 + (uVar10 | 0x78)) = uVar9 != 0xffffffff;
            if (*(char *)(iVar11 + (uVar10 | 0x79)) != '\0') {
              uVar16 = *puVar8;
              uVar15 = puVar8[3];
              uVar14 = puVar8[2];
              puVar3 = (undefined8 *)(iVar11 + (uVar10 | 0xc));
              puVar3[1] = puVar8[1];
              *puVar3 = uVar16;
              puVar3[3] = uVar15;
              puVar3[2] = uVar14;
              uVar16 = puVar8[4];
              uVar15 = puVar8[7];
              uVar14 = puVar8[6];
              puVar3[5] = puVar8[5];
              puVar3[4] = uVar16;
              puVar3[7] = uVar15;
              puVar3[6] = uVar14;
              uVar16 = puVar8[8];
              uVar15 = puVar8[0xb];
              uVar14 = puVar8[10];
              puVar3[9] = puVar8[9];
              puVar3[8] = uVar16;
              puVar3[0xb] = uVar15;
              puVar3[10] = uVar14;
              puVar3[0xc] = puVar8[0xc];
              *(undefined4 *)(puVar3 + 0xd) = *(undefined4 *)(puVar8 + 0xd);
            }
          }
        }
LAB_10004ae8:
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(iVar5 + 0x9d4));
    }
    if (*(char *)(iVar5 + 0xa58) != '\0') {
      uVar14 = *(undefined8 *)(param_1 + 0x2c);
      *(undefined8 *)(iVar5 + 0x95c) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(iVar5 + 0x954) = uVar14;
      *(undefined8 *)(iVar5 + 0x964) = *(undefined8 *)(param_1 + 0x3c);
    }
    puVar1 = (uint *)(iVar5 + 0xa54);
    local_54 = *puVar1;
    local_50 = 0;
    uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
    uVar10 = (uint)lVar12;
    while ((1 - (uVar10 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (5 < local_50) goto LAB_10004c64;
      local_54 = puVar1[local_50 >> 5];
      uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar12;
    }
    while( true ) {
      uVar10 = (uint)lVar12;
      pbVar7 = (byte *)((int)&local_54 + ((int)uVar10 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
      iVar11 = local_50 + uVar10;
      if (iVar11 == -1) break;
      iVar6 = iVar5 + iVar11 * 0x10;
      iVar4 = param_1 + iVar11 * 0x10;
      *(undefined4 *)(iVar6 + 0x96c) = *(undefined4 *)(param_1 + (iVar11 + 0x23) * 0x10);
      *(undefined4 *)(iVar5 + (iVar11 + 0x97) * 0x10) = *(undefined4 *)(iVar4 + 0x234);
      *(undefined4 *)(iVar6 + 0x974) = *(undefined4 *)(iVar4 + 0x238);
      *(undefined4 *)(iVar6 + 0x978) = *(undefined4 *)(iVar4 + 0x23c);
      uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar12;
      while ((1 - (uVar10 >> 5) & 0xff) == 0) {
        local_50 = local_50 + 0x20;
        if (5 < local_50) goto LAB_10004c64;
        local_54 = puVar1[local_50 >> 5];
        uVar10 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        lVar12 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
        uVar10 = (uint)lVar12;
      }
    }
LAB_10004c64:
    param_3 = 0;
  }
  return param_3;
}

