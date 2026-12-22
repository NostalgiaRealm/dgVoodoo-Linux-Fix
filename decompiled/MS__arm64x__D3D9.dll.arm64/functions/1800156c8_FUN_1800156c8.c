/*
 * FUN_1800156c8 at 1800156c8
 * undefined FUN_1800156c8(void)
 * Address ranges: 1800156c8-180015d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800156c8(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong extraout_x15;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_30 [2];
  longlong local_28;
  ulonglong local_20;
  uint local_18;
  undefined8 uVar6;
  
  uVar3 = 0x8876086c;
  if (((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
     (param_2 <= *(uint *)(param_1 + 0x400))) {
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    lVar14 = lVar7 + 0xa000;
    lVar9 = lVar7 + 0x8000;
    lVar8 = lVar7 + 0x4000;
    if (lVar7 != 0) {
      local_20 = *(ulonglong *)(lVar7 + 0xac68);
      local_18 = 0;
      uVar6 = 1;
      iVar5 = 1;
      uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
      uVar11 = (uint)uVar13;
      while ((1 - (uVar11 >> 6) & 0xff) == 0) {
        local_18 = local_18 + 0x40;
        if (0xd1 < local_18) goto LAB_180015830;
        local_20 = *(ulonglong *)(lVar7 + 0xac68 + (ulonglong)(local_18 >> 6) * 8);
        uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
        uVar11 = (uint)uVar13;
      }
      *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
           *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
      iVar12 = (int)uVar13 + local_18;
      if (iVar12 != -1) {
        do {
          *(undefined4 *)(lVar7 + 0x10 + (longlong)iVar12 * 4) =
               *(undefined4 *)(param_1 + 0x478 + (longlong)iVar12 * 4);
          uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
          uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
          uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
          uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
          uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
          uVar11 = (uint)uVar13;
          while ((1 - (uVar11 >> 6) & 0xff) == 0) {
            local_18 = local_18 + 0x40;
            if (0xd1 < local_18) goto LAB_180015830;
            local_20 = *(ulonglong *)(lVar7 + 0xac68 + (ulonglong)(local_18 >> 6) * 8);
            uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
            uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
            uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
            uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
            uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
            uVar11 = (uint)uVar13;
          }
          *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
               *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
          iVar12 = local_18 + (int)uVar13;
        } while (iVar12 != -1);
      }
LAB_180015830:
      local_20 = *(ulonglong *)(lVar7 + 0xac88);
      local_18 = 0;
      uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
      uVar11 = (uint)uVar13;
      while ((1 - (uVar11 >> 6) & 0xff) == 0) {
        local_18 = local_18 + 0x40;
        if (0x107 < local_18) goto LAB_180015974;
        local_20 = *(ulonglong *)(lVar7 + 0xac88 + (ulonglong)(local_18 >> 6) * 8);
        uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
        uVar11 = (uint)uVar13;
      }
      *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
           *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
      iVar12 = local_18 + (int)uVar13;
      if (iVar12 != -1) {
        do {
          lVar1 = (ulonglong)(uint)(iVar12 % 0x21) * 4 + (ulonglong)(uint)(iVar12 / 0x21) * 0x84;
          *(undefined4 *)(lVar7 + 0x358 + lVar1) = *(undefined4 *)(param_1 + 0x7c0 + lVar1);
          uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
          uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
          uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
          uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
          uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
          uVar11 = (uint)uVar13;
          while ((1 - (uVar11 >> 6) & 0xff) == 0) {
            local_18 = local_18 + 0x40;
            if (0x107 < local_18) goto LAB_180015974;
            local_20 = *(ulonglong *)(lVar7 + 0xac88 + (ulonglong)(local_18 >> 6) * 8);
            uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
            uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
            uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
            uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
            uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
            uVar11 = (uint)uVar13;
          }
          *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
               *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
          iVar12 = local_18 + (int)uVar13;
        } while (iVar12 != -1);
      }
LAB_180015974:
      local_20 = *(ulonglong *)(lVar7 + 0xacb0);
      local_18 = 0;
      local_28 = lVar7 + 0xacb0;
      uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
      uVar11 = (uint)uVar13;
      while ((1 - (uVar11 >> 6) & 0xff) == 0) {
        local_18 = local_18 + 0x40;
        if (0x109 < local_18) goto LAB_180015aa4;
        local_20 = *(ulonglong *)(local_28 + (ulonglong)(local_18 >> 6) * 8);
        uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
        uVar11 = (uint)uVar13;
      }
      *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
           *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
      iVar12 = local_18 + (int)uVar13;
      if (iVar12 != -1) {
        do {
          puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + (longlong)iVar12 * 0x40);
          puVar2 = (undefined8 *)(lVar7 + 0x778 + (longlong)iVar12 * 0x40);
          uVar17 = *puVar4;
          uVar16 = puVar4[3];
          uVar15 = puVar4[2];
          puVar2[1] = puVar4[1];
          *puVar2 = uVar17;
          puVar2[3] = uVar16;
          puVar2[2] = uVar15;
          uVar17 = puVar4[4];
          uVar16 = puVar4[7];
          uVar15 = puVar4[6];
          puVar2[5] = puVar4[5];
          puVar2[4] = uVar17;
          puVar2[7] = uVar16;
          puVar2[6] = uVar15;
          uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
          uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
          uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
          uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
          uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
          uVar11 = (uint)uVar13;
          while ((1 - (uVar11 >> 6) & 0xff) == 0) {
            local_18 = local_18 + 0x40;
            if (0x109 < local_18) goto LAB_180015aa4;
            local_20 = *(ulonglong *)(local_28 + (ulonglong)(local_18 >> 6) * 8);
            uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
            uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
            uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
            uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
            uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
            uVar11 = (uint)uVar13;
          }
          *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
               *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(1 << (uVar13 & 7)) ^ 0xff);
          iVar12 = local_18 + (int)uVar13;
        } while (iVar12 != -1);
      }
LAB_180015aa4:
      if (*(char *)(lVar7 + 0xace9) != '\0') {
        uVar17 = *(undefined8 *)(param_1 + 0x2d4);
        uVar16 = *(undefined8 *)(param_1 + 0x2ec);
        uVar15 = *(undefined8 *)(param_1 + 0x2e4);
        *(undefined8 *)(lVar7 + 0x4a00) = *(undefined8 *)(param_1 + 0x2dc);
        *(undefined8 *)(lVar7 + 0x49f8) = uVar17;
        *(undefined8 *)(lVar7 + 0x4a10) = uVar16;
        *(undefined8 *)(lVar7 + 0x4a08) = uVar15;
        uVar17 = *(undefined8 *)(param_1 + 0x2f4);
        uVar16 = *(undefined8 *)(param_1 + 0x30c);
        uVar15 = *(undefined8 *)(param_1 + 0x304);
        *(undefined8 *)(lVar7 + 0x4a20) = *(undefined8 *)(param_1 + 0x2fc);
        *(undefined8 *)(lVar7 + 0x4a18) = uVar17;
        *(undefined8 *)(lVar7 + 0x4a30) = uVar16;
        *(undefined8 *)(lVar7 + 0x4a28) = uVar15;
        *(undefined4 *)(lVar7 + 19000) = *(undefined4 *)(param_1 + 0x314);
      }
      uVar13 = 0;
      if (*(int *)(lVar7 + 0x4ac8) != 0) {
        if (*(int *)(lVar7 + 0x4ac8) == 0) goto LAB_180015b7c;
        do {
          lVar1 = *(longlong *)(lVar7 + 0x4ac0) + uVar13 * 0x80;
          if ((int *)(lVar1 + 8) != (int *)0x0) {
            iVar5 = *(int *)(lVar1 + 8);
            local_30[0] = iVar5;
            puVar4 = (undefined8 *)FUN_180009f08(param_1 + 0x318,local_30);
            lVar14 = extraout_x15;
            if (puVar4 != (undefined8 *)0x0) {
              uVar10 = 0;
              if (*(uint *)(param_1 + 0x360) != 0) {
                do {
                  iVar12 = (int)uVar10;
                  if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar10 * 4) == iVar5)
                  goto LAB_180015b3c;
                  uVar10 = (ulonglong)(iVar12 + 1U);
                } while (iVar12 + 1U < *(uint *)(param_1 + 0x360));
              }
              iVar12 = -1;
LAB_180015b3c:
              *(bool *)(lVar1 + 0x78) = iVar12 != -1;
              if (*(char *)(lVar1 + 0x79) != '\0') {
                uVar17 = *puVar4;
                uVar16 = puVar4[3];
                uVar15 = puVar4[2];
                *(undefined8 *)(lVar1 + 0x14) = puVar4[1];
                *(undefined8 *)(lVar1 + 0xc) = uVar17;
                *(undefined8 *)(lVar1 + 0x24) = uVar16;
                *(undefined8 *)(lVar1 + 0x1c) = uVar15;
                uVar17 = puVar4[4];
                uVar16 = puVar4[7];
                uVar15 = puVar4[6];
                *(undefined8 *)(lVar1 + 0x34) = puVar4[5];
                *(undefined8 *)(lVar1 + 0x2c) = uVar17;
                *(undefined8 *)(lVar1 + 0x44) = uVar16;
                *(undefined8 *)(lVar1 + 0x3c) = uVar15;
                uVar17 = puVar4[8];
                uVar16 = puVar4[0xb];
                uVar15 = puVar4[10];
                *(undefined8 *)(lVar1 + 0x54) = puVar4[9];
                *(undefined8 *)(lVar1 + 0x4c) = uVar17;
                *(undefined8 *)(lVar1 + 100) = uVar16;
                *(undefined8 *)(lVar1 + 0x5c) = uVar15;
                *(undefined8 *)(lVar1 + 0x6c) = puVar4[0xc];
                *(undefined4 *)(lVar1 + 0x74) = *(undefined4 *)(puVar4 + 0xd);
              }
            }
          }
LAB_180015b7c:
          iVar5 = (int)uVar6;
          uVar11 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(lVar8 + 0xac8));
      }
      if (*(char *)(lVar14 + 0xce8) != '\0') {
        uVar6 = *(undefined8 *)(param_1 + 0x58);
        *(undefined8 *)(lVar7 + 0x4a44) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(lVar7 + 0x4a3c) = uVar6;
        *(undefined8 *)(lVar7 + 0x4a4c) = *(undefined8 *)(param_1 + 0x68);
      }
      local_20 = *(ulonglong *)(lVar9 + 0x2ce0);
      local_18 = 0;
      uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
      uVar11 = (uint)uVar13;
      while ((iVar5 - (uVar11 >> 6) & 0xff) == 0) {
        local_18 = local_18 + 0x40;
        if (5 < local_18) goto LAB_180015d00;
        local_20 = *(ulonglong *)(lVar7 + 0xace0 + (ulonglong)(local_18 >> 6) * 8);
        uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
        uVar11 = (uint)uVar13;
      }
      *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
           *(byte *)((longlong)&local_20 + (uVar13 >> 3)) & ((byte)(iVar5 << (uVar13 & 7)) ^ 0xff);
      uVar11 = local_18 + (int)uVar13;
      if (uVar11 != 0xffffffff) {
        do {
          uVar13 = -(ulonglong)(uVar11 >> 0x1f) & 0xfffffff000000000 | (ulonglong)uVar11 << 4;
          lVar14 = param_1 + uVar13;
          *(undefined4 *)(lVar7 + 0x4a54 + uVar13) = *(undefined4 *)(lVar14 + 0x418);
          *(undefined4 *)(lVar7 + 0x4a58 + uVar13) = *(undefined4 *)(lVar14 + 0x41c);
          *(undefined4 *)(lVar7 + 0x4a5c + uVar13) = *(undefined4 *)(lVar14 + 0x420);
          *(undefined4 *)(lVar7 + 0x4a60 + uVar13) = *(undefined4 *)(lVar14 + 0x424);
          uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
          uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
          uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
          uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
          uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
          uVar11 = (uint)uVar13;
          while ((iVar5 - (uVar11 >> 6) & 0xff) == 0) {
            local_18 = local_18 + 0x40;
            if (5 < local_18) goto LAB_180015d00;
            local_20 = *(ulonglong *)(lVar7 + 0xace0 + (ulonglong)(local_18 >> 6) * 8);
            uVar13 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
            uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
            uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
            uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
            uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
            uVar11 = (uint)uVar13;
          }
          *(byte *)((longlong)&local_20 + (uVar13 >> 3)) =
               *(byte *)((longlong)&local_20 + (uVar13 >> 3)) &
               ((byte)(iVar5 << (uVar13 & 7)) ^ 0xff);
          uVar11 = local_18 + (int)uVar13;
        } while (uVar11 != 0xffffffff);
      }
LAB_180015d00:
      uVar3 = 0;
    }
  }
  return uVar3;
}

