/*
 * FUN_18011e960 at 18011e960
 * undefined FUN_18011e960(void)
 * Address ranges: 18011e960-18011efaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18011e960(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_40 [2];
  longlong local_38;
  ulonglong local_30;
  uint local_28;
  undefined8 uVar6;
  
  uVar3 = 0x8876086c;
  if (((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
     (param_2 <= *(uint *)(param_1 + 0x400))) {
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    lVar9 = lVar7 + 0x8000;
    lVar11 = lVar7 + 0x4000;
    if (lVar7 != 0) {
      local_30 = *(ulonglong *)(lVar7 + 0xac68);
      local_28 = 0;
      uVar6 = 1;
      iVar5 = 1;
      uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
      uVar10 = (uint)uVar14;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        local_28 = local_28 + 0x40;
        if (0xd1 < local_28) goto LAB_18011eacc;
        local_30 = *(ulonglong *)(lVar7 + 0xac68 + (ulonglong)(local_28 >> 6) * 8);
        uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
        uVar10 = (uint)uVar14;
      }
      *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
           *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
      iVar13 = (int)uVar14 + local_28;
      if (iVar13 != -1) {
        do {
          *(undefined4 *)(lVar7 + 0x10 + (longlong)iVar13 * 4) =
               *(undefined4 *)(param_1 + 0x478 + (longlong)iVar13 * 4);
          uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
          uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
          uVar10 = (uint)uVar14;
          while ((1 - (uVar10 >> 6) & 0xff) == 0) {
            local_28 = local_28 + 0x40;
            if (0xd1 < local_28) goto LAB_18011eacc;
            local_30 = *(ulonglong *)(lVar7 + 0xac68 + (ulonglong)(local_28 >> 6) * 8);
            uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
            uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
            uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
            uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
            uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
            uVar10 = (uint)uVar14;
          }
          *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
               *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
          iVar13 = local_28 + (int)uVar14;
        } while (iVar13 != -1);
      }
LAB_18011eacc:
      local_30 = *(ulonglong *)(lVar7 + 0xac88);
      local_28 = 0;
      uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
      uVar10 = (uint)uVar14;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        local_28 = local_28 + 0x40;
        if (0x107 < local_28) goto LAB_18011ec10;
        local_30 = *(ulonglong *)(lVar7 + 0xac88 + (ulonglong)(local_28 >> 6) * 8);
        uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
        uVar10 = (uint)uVar14;
      }
      *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
           *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
      iVar13 = local_28 + (int)uVar14;
      if (iVar13 != -1) {
        do {
          lVar8 = (ulonglong)(uint)(iVar13 % 0x21) * 4 + (ulonglong)(uint)(iVar13 / 0x21) * 0x84;
          *(undefined4 *)(lVar7 + 0x358 + lVar8) = *(undefined4 *)(param_1 + 0x7c0 + lVar8);
          uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
          uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
          uVar10 = (uint)uVar14;
          while ((1 - (uVar10 >> 6) & 0xff) == 0) {
            local_28 = local_28 + 0x40;
            if (0x107 < local_28) goto LAB_18011ec10;
            local_30 = *(ulonglong *)(lVar7 + 0xac88 + (ulonglong)(local_28 >> 6) * 8);
            uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
            uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
            uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
            uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
            uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
            uVar10 = (uint)uVar14;
          }
          *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
               *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
          iVar13 = local_28 + (int)uVar14;
        } while (iVar13 != -1);
      }
LAB_18011ec10:
      local_30 = *(ulonglong *)(lVar7 + 0xacb0);
      local_28 = 0;
      local_38 = lVar7 + 0xacb0;
      uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
      uVar10 = (uint)uVar14;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        local_28 = local_28 + 0x40;
        if (0x109 < local_28) goto LAB_18011ed40;
        local_30 = *(ulonglong *)(local_38 + (ulonglong)(local_28 >> 6) * 8);
        uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
        uVar10 = (uint)uVar14;
      }
      *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
           *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
      iVar13 = local_28 + (int)uVar14;
      if (iVar13 != -1) {
        do {
          puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + (longlong)iVar13 * 0x40);
          puVar1 = (undefined8 *)(lVar7 + 0x778 + (longlong)iVar13 * 0x40);
          uVar15 = *puVar4;
          uVar17 = puVar4[3];
          uVar16 = puVar4[2];
          puVar1[1] = puVar4[1];
          *puVar1 = uVar15;
          puVar1[3] = uVar17;
          puVar1[2] = uVar16;
          uVar15 = puVar4[4];
          uVar17 = puVar4[7];
          uVar16 = puVar4[6];
          puVar1[5] = puVar4[5];
          puVar1[4] = uVar15;
          puVar1[7] = uVar17;
          puVar1[6] = uVar16;
          uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
          uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
          uVar10 = (uint)uVar14;
          while ((1 - (uVar10 >> 6) & 0xff) == 0) {
            local_28 = local_28 + 0x40;
            if (0x109 < local_28) goto LAB_18011ed40;
            local_30 = *(ulonglong *)(local_38 + (ulonglong)(local_28 >> 6) * 8);
            uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
            uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
            uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
            uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
            uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
            uVar10 = (uint)uVar14;
          }
          *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
               *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
          iVar13 = local_28 + (int)uVar14;
        } while (iVar13 != -1);
      }
LAB_18011ed40:
      if (*(char *)(lVar7 + 0xace9) != '\0') {
        uVar15 = *(undefined8 *)(param_1 + 0x2d4);
        uVar17 = *(undefined8 *)(param_1 + 0x2ec);
        uVar16 = *(undefined8 *)(param_1 + 0x2e4);
        *(undefined8 *)(lVar7 + 0x4a00) = *(undefined8 *)(param_1 + 0x2dc);
        *(undefined8 *)(lVar7 + 0x49f8) = uVar15;
        *(undefined8 *)(lVar7 + 0x4a10) = uVar17;
        *(undefined8 *)(lVar7 + 0x4a08) = uVar16;
        uVar15 = *(undefined8 *)(param_1 + 0x2f4);
        uVar17 = *(undefined8 *)(param_1 + 0x30c);
        uVar16 = *(undefined8 *)(param_1 + 0x304);
        *(undefined8 *)(lVar7 + 0x4a20) = *(undefined8 *)(param_1 + 0x2fc);
        *(undefined8 *)(lVar7 + 0x4a18) = uVar15;
        *(undefined8 *)(lVar7 + 0x4a30) = uVar17;
        *(undefined8 *)(lVar7 + 0x4a28) = uVar16;
        *(undefined4 *)(lVar7 + 19000) = *(undefined4 *)(param_1 + 0x314);
      }
      uVar14 = 0;
      lVar8 = lVar7;
      if (*(int *)(lVar7 + 0x4ac8) != 0) {
        if (*(int *)(lVar7 + 0x4ac8) == 0) goto LAB_18011ee18;
        do {
          lVar2 = *(longlong *)(lVar8 + 0x4ac0) + uVar14 * 0x80;
          if ((int *)(lVar2 + 8) != (int *)0x0) {
            iVar5 = *(int *)(lVar2 + 8);
            local_40[0] = iVar5;
            puVar4 = (undefined8 *)FUN_18010d018(param_1 + 0x318,local_40);
            if (puVar4 != (undefined8 *)0x0) {
              uVar12 = 0;
              if (*(uint *)(param_1 + 0x360) != 0) {
                do {
                  iVar13 = (int)uVar12;
                  if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar12 * 4) == iVar5)
                  goto LAB_18011edd8;
                  uVar12 = (ulonglong)(iVar13 + 1U);
                } while (iVar13 + 1U < *(uint *)(param_1 + 0x360));
              }
              iVar13 = -1;
LAB_18011edd8:
              *(bool *)(lVar2 + 0x78) = iVar13 != -1;
              if (*(char *)(lVar2 + 0x79) != '\0') {
                uVar15 = *puVar4;
                uVar17 = puVar4[3];
                uVar16 = puVar4[2];
                *(undefined8 *)(lVar2 + 0x14) = puVar4[1];
                *(undefined8 *)(lVar2 + 0xc) = uVar15;
                *(undefined8 *)(lVar2 + 0x24) = uVar17;
                *(undefined8 *)(lVar2 + 0x1c) = uVar16;
                uVar15 = puVar4[4];
                uVar17 = puVar4[7];
                uVar16 = puVar4[6];
                *(undefined8 *)(lVar2 + 0x34) = puVar4[5];
                *(undefined8 *)(lVar2 + 0x2c) = uVar15;
                *(undefined8 *)(lVar2 + 0x44) = uVar17;
                *(undefined8 *)(lVar2 + 0x3c) = uVar16;
                uVar15 = puVar4[8];
                uVar17 = puVar4[0xb];
                uVar16 = puVar4[10];
                *(undefined8 *)(lVar2 + 0x54) = puVar4[9];
                *(undefined8 *)(lVar2 + 0x4c) = uVar15;
                *(undefined8 *)(lVar2 + 100) = uVar17;
                *(undefined8 *)(lVar2 + 0x5c) = uVar16;
                *(undefined8 *)(lVar2 + 0x6c) = puVar4[0xc];
                *(undefined4 *)(lVar2 + 0x74) = *(undefined4 *)(puVar4 + 0xd);
              }
            }
          }
LAB_18011ee18:
          iVar5 = (int)uVar6;
          uVar10 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(lVar11 + 0xac8));
      }
      if (*(char *)(lVar7 + 0xace8) != '\0') {
        uVar6 = *(undefined8 *)(param_1 + 0x58);
        *(undefined8 *)(lVar8 + 0x4a44) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(lVar8 + 0x4a3c) = uVar6;
        *(undefined8 *)(lVar8 + 0x4a4c) = *(undefined8 *)(param_1 + 0x68);
      }
      local_30 = *(ulonglong *)(lVar9 + 0x2ce0);
      local_28 = 0;
      uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
      uVar10 = (uint)uVar14;
      while ((iVar5 - (uVar10 >> 6) & 0xff) == 0) {
        local_28 = local_28 + 0x40;
        if (5 < local_28) goto LAB_18011ef9c;
        local_30 = *(ulonglong *)(lVar8 + 0xace0 + (ulonglong)(local_28 >> 6) * 8);
        uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
        uVar10 = (uint)uVar14;
      }
      *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
           *(byte *)((longlong)&local_30 + (uVar14 >> 3)) & ((byte)(iVar5 << (uVar14 & 7)) ^ 0xff);
      uVar10 = local_28 + (int)uVar14;
      if (uVar10 != 0xffffffff) {
        do {
          uVar14 = -(ulonglong)(uVar10 >> 0x1f) & 0xfffffff000000000 | (ulonglong)uVar10 << 4;
          lVar9 = param_1 + uVar14;
          *(undefined4 *)(lVar8 + 0x4a54 + uVar14) = *(undefined4 *)(lVar9 + 0x418);
          *(undefined4 *)(lVar8 + 0x4a58 + uVar14) = *(undefined4 *)(lVar9 + 0x41c);
          *(undefined4 *)(lVar8 + 0x4a5c + uVar14) = *(undefined4 *)(lVar9 + 0x420);
          *(undefined4 *)(lVar8 + 0x4a60 + uVar14) = *(undefined4 *)(lVar9 + 0x424);
          uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
          uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
          uVar10 = (uint)uVar14;
          while ((iVar5 - (uVar10 >> 6) & 0xff) == 0) {
            local_28 = local_28 + 0x40;
            if (5 < local_28) goto LAB_18011ef9c;
            local_30 = *(ulonglong *)(lVar8 + 0xace0 + (ulonglong)(local_28 >> 6) * 8);
            uVar14 = (local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_30 & 0x5555555555555555) << 1;
            uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
            uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
            uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
            uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
            uVar10 = (uint)uVar14;
          }
          *(byte *)((longlong)&local_30 + (uVar14 >> 3)) =
               *(byte *)((longlong)&local_30 + (uVar14 >> 3)) &
               ((byte)(iVar5 << (uVar14 & 7)) ^ 0xff);
          uVar10 = local_28 + (int)uVar14;
        } while (uVar10 != 0xffffffff);
      }
LAB_18011ef9c:
      uVar3 = 0;
    }
  }
  return uVar3;
}

