/*
 * FUN_1002a490 at 1002a490
 * undefined FUN_1002a490(void)
 * Address ranges: 1002a490-1002ab4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002a490(ulonglong param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong extraout_x15;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int local_50 [2];
  int local_48;
  uint local_44;
  uint local_40;
  ulonglong uVar12;
  
  uVar12 = param_1 & 0xffffffff;
  iVar11 = (int)param_1;
  if (((*(char *)(iVar11 + 0x3c4) == '\0') && (param_3 = param_4, param_2 != 0)) &&
     (param_2 <= *(uint *)(iVar11 + 0x3b8))) {
    uVar16 = *(uint *)(*(int *)(iVar11 + 0x3b4) + param_2 * 4 + -4);
    uVar10 = (ulonglong)uVar16;
    uVar20 = uVar16 + 0xa000;
    uVar14 = (ulonglong)uVar20;
    uVar22 = uVar16 + 0x8000;
    uVar23 = (ulonglong)uVar22;
    uVar15 = (ulonglong)(uVar16 + 0x4000);
    if (uVar16 != 0) {
      uVar13 = *(uint *)(uVar16 + 0xaba8);
      uVar9 = 1;
      uVar18 = 0;
      uVar17 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      iVar8 = 1;
      for (uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10); (1 - (uVar17 >> 5) & 0xff) == 0;
          uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10)) {
        uVar18 = uVar18 + 0x20;
        if (0xd1 < uVar18) goto LAB_1002a638;
        uVar13 = *(uint *)(uVar16 + 0xaba8 + (uVar18 >> 5) * 4);
        uVar17 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
        uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      }
      pbVar6 = (byte *)((int)&local_44 + ((int)uVar17 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      iVar19 = uVar17 + uVar18;
      while (iVar19 != -1) {
        *(undefined4 *)(uVar16 + iVar19 * 4 + 8) = *(undefined4 *)(iVar11 + iVar19 * 4 + 0x430);
        uVar17 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
        uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        for (uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
            (1 - (uVar17 >> 5) & 0xff) == 0; uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10)
            ) {
          uVar18 = uVar18 + 0x20;
          if (0xd1 < uVar18) goto LAB_1002a638;
          uVar13 = *(uint *)(uVar16 + 0xaba8 + (uVar18 >> 5) * 4);
          uVar17 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
          uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
          uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
          uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        }
        pbVar6 = (byte *)((int)&local_44 + ((int)uVar17 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
        iVar19 = uVar18 + uVar17;
      }
LAB_1002a638:
      local_44 = *(uint *)(uVar16 + 0xabc4);
      local_40 = 0;
      uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
      uVar18 = (uint)lVar21;
      while ((1 - (uVar18 >> 5) & 0xff) == 0) {
        local_40 = local_40 + 0x20;
        if (0x107 < local_40) goto LAB_1002a768;
        local_44 = *(uint *)(uVar16 + 0xabc4 + (local_40 >> 5) * 4);
        uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
        uVar18 = (uint)lVar21;
      }
      while( true ) {
        uVar18 = (uint)lVar21;
        pbVar6 = (byte *)((int)&local_44 + ((int)uVar18 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
        if (local_40 + uVar18 == -1) break;
        iVar19 = (local_40 + uVar18) * 4;
        *(undefined4 *)(iVar19 + uVar16 + 0x350) = *(undefined4 *)(iVar19 + iVar11 + 0x778);
        uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
        uVar18 = (uint)lVar21;
        while ((1 - (uVar18 >> 5) & 0xff) == 0) {
          local_40 = local_40 + 0x20;
          if (0x107 < local_40) goto LAB_1002a768;
          local_44 = *(uint *)(uVar16 + 0xabc4 + (local_40 >> 5) * 4);
          uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
          uVar18 = (uint)lVar21;
        }
      }
LAB_1002a768:
      local_44 = *(uint *)(uVar16 + 0xabe8);
      local_48 = uVar16 + 0xabe8;
      local_40 = 0;
      uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10); (1 - (uVar18 >> 5) & 0xff) == 0;
          uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
        local_40 = local_40 + 0x20;
        if (0x109 < local_40) goto LAB_1002a8b4;
        local_44 = *(uint *)(local_48 + (local_40 >> 5) * 4);
        uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      }
      pbVar6 = (byte *)((int)&local_44 + ((int)uVar18 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      iVar19 = local_40 + uVar18;
      if (iVar19 != -1) {
        do {
          puVar7 = (undefined8 *)(*(int *)(iVar11 + 0xd80) + iVar19 * 0x40);
          iVar19 = uVar16 + iVar19 * 0x40;
          uVar26 = *puVar7;
          uVar25 = puVar7[3];
          uVar24 = puVar7[2];
          *(undefined8 *)(iVar19 + 0x778) = puVar7[1];
          *(undefined8 *)(iVar19 + 0x770) = uVar26;
          *(undefined8 *)(iVar19 + 0x788) = uVar25;
          *(undefined8 *)(iVar19 + 0x780) = uVar24;
          uVar26 = puVar7[4];
          uVar25 = puVar7[7];
          uVar24 = puVar7[6];
          *(undefined8 *)(iVar19 + 0x798) = puVar7[5];
          *(undefined8 *)(iVar19 + 0x790) = uVar26;
          *(undefined8 *)(iVar19 + 0x7a8) = uVar25;
          *(undefined8 *)(iVar19 + 0x7a0) = uVar24;
          uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
              (1 - (uVar18 >> 5) & 0xff) == 0;
              uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
            local_40 = local_40 + 0x20;
            if (0x109 < local_40) goto LAB_1002a8b4;
            local_44 = *(uint *)(local_48 + (local_40 >> 5) * 4);
            uVar18 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
            uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
            uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
            uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          }
          pbVar6 = (byte *)((int)&local_44 + ((int)uVar18 >> 3));
          *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
          iVar19 = local_40 + uVar18;
        } while (iVar19 != -1);
      }
LAB_1002a8b4:
      if (*(char *)(uVar16 + 0xac15) != '\0') {
        uVar26 = *(undefined8 *)(iVar11 + 0x2a8);
        uVar25 = *(undefined8 *)(iVar11 + 0x2c0);
        uVar24 = *(undefined8 *)(iVar11 + 0x2b8);
        *(undefined8 *)(uVar16 + 0x49f8) = *(undefined8 *)(iVar11 + 0x2b0);
        *(undefined8 *)(uVar16 + 0x49f0) = uVar26;
        *(undefined8 *)(uVar16 + 0x4a08) = uVar25;
        *(undefined8 *)(uVar16 + 0x4a00) = uVar24;
        uVar26 = *(undefined8 *)(iVar11 + 0x2c8);
        uVar25 = *(undefined8 *)(iVar11 + 0x2e0);
        uVar24 = *(undefined8 *)(iVar11 + 0x2d8);
        *(undefined8 *)(uVar16 + 0x4a18) = *(undefined8 *)(iVar11 + 0x2d0);
        *(undefined8 *)(uVar16 + 0x4a10) = uVar26;
        *(undefined8 *)(uVar16 + 0x4a28) = uVar25;
        *(undefined8 *)(uVar16 + 0x4a20) = uVar24;
        *(undefined4 *)(uVar16 + 0x4a30) = *(undefined4 *)(iVar11 + 0x2e8);
      }
      if (*(int *)(uVar16 + 0x4ab4) != 0) {
        uVar13 = 0;
        iVar19 = iVar11 + 0x2ec;
        piVar1 = (int *)(iVar11 + 0x318);
        uVar18 = 0;
        if (*(int *)(uVar16 + 0x4ab4) == 0) goto LAB_1002a9bc;
        do {
          uVar13 = uVar18;
          iVar11 = *(int *)((int)uVar15 + 0xab0);
          uVar20 = uVar13 << 7;
          piVar2 = (int *)(iVar11 + (uVar20 | 8));
          if (piVar2 != (int *)0x0) {
            iVar8 = *piVar2;
            local_50[0] = iVar8;
            puVar7 = (undefined8 *)FUN_10014cc8(iVar19,local_50);
            uVar23 = extraout_x15;
            if (puVar7 != (undefined8 *)0x0) {
              uVar22 = *(uint *)((int)uVar12 + 0x31c);
              if (uVar22 != 0) {
                uVar16 = 0;
                do {
                  if (*(int *)(*piVar1 + uVar16 * 4) == iVar8) goto LAB_1002a974;
                  uVar16 = uVar16 + 1;
                } while (uVar16 < uVar22);
              }
              uVar16 = 0xffffffff;
LAB_1002a974:
              *(bool *)(iVar11 + (uVar20 | 0x78)) = uVar16 != 0xffffffff;
              if (*(char *)(iVar11 + (uVar20 | 0x79)) != '\0') {
                uVar26 = *puVar7;
                uVar25 = puVar7[3];
                uVar24 = puVar7[2];
                puVar3 = (undefined8 *)(iVar11 + (uVar20 | 0xc));
                puVar3[1] = puVar7[1];
                *puVar3 = uVar26;
                puVar3[3] = uVar25;
                puVar3[2] = uVar24;
                uVar26 = puVar7[4];
                uVar25 = puVar7[7];
                uVar24 = puVar7[6];
                puVar3[5] = puVar7[5];
                puVar3[4] = uVar26;
                puVar3[7] = uVar25;
                puVar3[6] = uVar24;
                uVar26 = puVar7[8];
                uVar25 = puVar7[0xb];
                uVar24 = puVar7[10];
                puVar3[9] = puVar7[9];
                puVar3[8] = uVar26;
                puVar3[0xb] = uVar25;
                puVar3[10] = uVar24;
                puVar3[0xc] = puVar7[0xc];
                *(undefined4 *)(puVar3 + 0xd) = *(undefined4 *)(puVar7 + 0xd);
              }
            }
          }
LAB_1002a9bc:
          uVar22 = (uint)uVar23;
          uVar20 = (uint)uVar14;
          uVar16 = (uint)uVar10;
          iVar11 = (int)uVar12;
          iVar8 = (int)uVar9;
          uVar18 = uVar13 + 1;
        } while (uVar13 + 1 < *(uint *)((int)uVar15 + 0xab4));
      }
      if (*(char *)(uVar20 + 0xc14) != '\0') {
        uVar9 = *(undefined8 *)(iVar11 + 0x2c);
        *(undefined8 *)(uVar16 + 0x4a3c) = *(undefined8 *)(iVar11 + 0x34);
        *(undefined8 *)(uVar16 + 0x4a34) = uVar9;
        *(undefined8 *)(uVar16 + 0x4a44) = *(undefined8 *)(iVar11 + 0x3c);
      }
      local_44 = *(uint *)(uVar22 + 0x2c10);
      local_40 = 0;
      uVar20 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      uVar20 = (uint)lVar21;
      while ((iVar8 - (uVar20 >> 5) & 0xff) == 0) {
        local_40 = local_40 + 0x20;
        if (5 < local_40) goto LAB_1002ab30;
        local_44 = *(uint *)(uVar16 + 0xac10 + (local_40 >> 5) * 4);
        uVar20 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar21;
      }
      while( true ) {
        uVar20 = (uint)lVar21;
        pbVar6 = (byte *)((int)&local_44 + ((int)uVar20 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(iVar8 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        iVar19 = local_40 + uVar20;
        if (iVar19 == -1) break;
        iVar4 = uVar16 + iVar19 * 0x10;
        iVar5 = iVar11 + iVar19 * 0x10;
        *(undefined4 *)(iVar4 + 0x4a4c) = *(undefined4 *)(iVar11 + (iVar19 + 0x3d) * 0x10);
        *(undefined4 *)(uVar16 + (iVar19 + 0x4a5) * 0x10) = *(undefined4 *)(iVar5 + 0x3d4);
        *(undefined4 *)(iVar4 + 0x4a54) = *(undefined4 *)(iVar5 + 0x3d8);
        *(undefined4 *)(iVar4 + 0x4a58) = *(undefined4 *)(iVar5 + 0x3dc);
        uVar20 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar21;
        while ((iVar8 - (uVar20 >> 5) & 0xff) == 0) {
          local_40 = local_40 + 0x20;
          if (5 < local_40) goto LAB_1002ab30;
          local_44 = *(uint *)(uVar16 + 0xac10 + (local_40 >> 5) * 4);
          uVar20 = (local_44 & 0xaaaaaaaa) >> 1 | (local_44 & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar21;
        }
      }
LAB_1002ab30:
      param_3 = 0;
    }
  }
  return param_3;
}

