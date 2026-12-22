/*
 * FUN_18011e308 at 18011e308
 * undefined FUN_18011e308(void)
 * Address ranges: 18011e308-18011e957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18011e308(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong extraout_x8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar10;
  code *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  ulonglong local_f8;
  uint local_f0;
  int local_e8 [2];
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  code *local_c8;
  undefined1 auStack_c0 [128];
  
  uVar3 = 0x8876086c;
  if (((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
     (param_2 <= *(uint *)(param_1 + 0x400))) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    lVar14 = lVar10 + 0xa000;
    lVar15 = lVar10 + 0x4000;
    if (lVar10 != 0) {
      local_f0 = 0;
      local_f8 = *(ulonglong *)(lVar10 + 0xac88);
      uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar5 = (uint)uVar8;
      while ((1 - (uVar5 >> 6) & 0xff) == 0) {
        local_f0 = local_f0 + 0x40;
        if (0x107 < local_f0) goto LAB_18011e4d8;
        local_f8 = *(ulonglong *)(lVar10 + 0xac88 + (ulonglong)(local_f0 >> 6) * 8);
        uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
        uVar5 = (uint)uVar8;
      }
      *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
           *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
      iVar6 = (int)uVar8 + local_f0;
      if (iVar6 != -1) {
        local_e0 = lVar14;
        local_d8 = lVar15;
        do {
          uVar5 = local_f0;
          uVar7 = iVar6 % 0x21;
          lVar14 = (ulonglong)uVar7 * 4 + (ulonglong)(uint)(iVar6 / 0x21) * 0x84;
          *(undefined4 *)(param_1 + 0x7c0 + lVar14) = *(undefined4 *)(lVar10 + 0x358 + lVar14);
          if ((uVar7 == 3 || uVar7 == 0) || 5 < uVar7) {
            FUN_18011d228(param_1);
          }
          else {
            *(uint *)(param_1 + 0xd14) =
                 1 << (ulonglong)(iVar6 / 0x21 & 0x1f) | *(uint *)(param_1 + 0xd14);
          }
          uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          uVar7 = (uint)uVar8;
          while ((1 - (uVar7 >> 6) & 0xff) == 0) {
            uVar5 = uVar5 + 0x40;
            local_f0 = uVar5;
            lVar14 = local_e0;
            lVar15 = local_d8;
            if (0x107 < uVar5) goto LAB_18011e4d8;
            local_f8 = *(ulonglong *)(lVar10 + 0xac88 + (ulonglong)(uVar5 >> 6) * 8);
            uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
            uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
            uVar7 = (uint)uVar8;
          }
          *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
               *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
          iVar6 = local_f0 + (int)uVar8;
          lVar14 = local_e0;
          lVar15 = local_d8;
        } while (iVar6 != -1);
      }
LAB_18011e4d8:
      local_f0 = 0;
      local_f8 = *(ulonglong *)(lVar10 + 0xacb0);
      uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar5 = (uint)uVar8;
      while ((1 - (uVar5 >> 6) & 0xff) == 0) {
        local_f0 = local_f0 + 0x40;
        if (0x109 < local_f0) goto LAB_18011e618;
        local_f8 = *(ulonglong *)(lVar10 + 0xacb0 + (ulonglong)(local_f0 >> 6) * 8);
        uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
        uVar5 = (uint)uVar8;
      }
      *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
           *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
      iVar6 = local_f0 + (int)uVar8;
      if (iVar6 != -1) {
        local_e0 = lVar14;
        do {
          uVar5 = local_f0;
          puVar1 = (undefined8 *)(lVar10 + 0x778 + (longlong)iVar6 * 0x40);
          uVar4 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + (longlong)iVar6 * 0x40);
          puVar2[1] = puVar1[1];
          *puVar2 = uVar4;
          puVar2[3] = uVar17;
          puVar2[2] = uVar16;
          uVar4 = puVar1[4];
          uVar17 = puVar1[7];
          uVar16 = puVar1[6];
          puVar2[5] = puVar1[5];
          puVar2[4] = uVar4;
          puVar2[7] = uVar17;
          puVar2[6] = uVar16;
          FUN_18011efb8(param_1);
          uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          uVar7 = (uint)uVar8;
          while ((1 - (uVar7 >> 6) & 0xff) == 0) {
            uVar5 = uVar5 + 0x40;
            local_f0 = uVar5;
            lVar14 = local_e0;
            if (0x109 < uVar5) goto LAB_18011e618;
            local_f8 = *(ulonglong *)(lVar10 + 0xacb0 + (ulonglong)(uVar5 >> 6) * 8);
            uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
            uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
            uVar7 = (uint)uVar8;
          }
          *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
               *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
          iVar6 = local_f0 + (int)uVar8;
          lVar14 = local_e0;
        } while (iVar6 != -1);
      }
LAB_18011e618:
      pcVar11 = (code *)__hybrid_os_arm64x_dispatch_icall;
      if (*(char *)(lVar14 + 0xce9) != '\0') {
        uVar4 = *(undefined8 *)(lVar10 + 0x49f8);
        uVar17 = *(undefined8 *)(lVar10 + 0x4a10);
        uVar16 = *(undefined8 *)(lVar10 + 0x4a08);
        *(undefined8 *)(param_1 + 0x2dc) = *(undefined8 *)(lVar10 + 0x4a00);
        *(undefined8 *)(param_1 + 0x2d4) = uVar4;
        *(undefined8 *)(param_1 + 0x2ec) = uVar17;
        *(undefined8 *)(param_1 + 0x2e4) = uVar16;
        uVar4 = *(undefined8 *)(lVar10 + 0x4a18);
        uVar17 = *(undefined8 *)(lVar10 + 0x4a30);
        uVar16 = *(undefined8 *)(lVar10 + 0x4a28);
        *(undefined8 *)(param_1 + 0x2fc) = *(undefined8 *)(lVar10 + 0x4a20);
        *(undefined8 *)(param_1 + 0x2f4) = uVar4;
        *(undefined8 *)(param_1 + 0x30c) = uVar17;
        *(undefined8 *)(param_1 + 0x304) = uVar16;
        *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(lVar10 + 19000);
        (*pcVar11)(0x18021e000);
        (*extraout_x11)();
      }
      lVar13 = lVar10 + 0x8000;
      if (*(int *)(lVar15 + 0xac8) != 0) {
        local_e0 = lVar14;
        local_d8 = lVar10;
        uVar8 = 0;
        local_d0 = lVar10 + 0x8000;
        local_c8 = pcVar11;
        if (*(int *)(lVar15 + 0xac8) == 0) goto LAB_18011e720;
        do {
          lVar10 = *(longlong *)(local_d8 + 0x4ac0);
          lVar14 = uVar8 * 0x80 + lVar10;
          if ((int *)(lVar14 + 8) != (int *)0x0) {
            iVar6 = *(int *)(lVar14 + 8);
            uVar12 = uVar8 * 0x80 | 0xc;
            local_e8[0] = iVar6;
            if (*(char *)(lVar14 + 0x79) != '\0') {
              uVar4 = FUN_18011f600(param_1 + 0x318,local_e8,uVar12 + lVar10);
              uVar4 = FUN_180120100(uVar4,auStack_c0,uVar12 + lVar10);
              FUN_18011f3b0(param_1 + 0x330,local_e8,uVar4);
            }
            uVar9 = 0;
            if (*(uint *)(param_1 + 0x360) != 0) {
              do {
                if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar9 * 4) == iVar6) {
                  if ((int)uVar9 != -1) {
                    if (*(char *)(lVar14 + 0x78) == '\0') {
                      FUN_18011dac8(param_1,iVar6);
                    }
                    else if (*(char *)(lVar14 + 0x79) != '\0') {
                      FUN_18011dbf0(param_1,iVar6,uVar12 + lVar10);
                    }
                    goto LAB_18011e720;
                  }
                  break;
                }
                uVar5 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar5;
              } while (uVar5 < *(uint *)(param_1 + 0x360));
            }
            if (*(char *)(lVar14 + 0x78) != '\0') {
              FUN_18011da08(param_1,iVar6);
            }
          }
LAB_18011e720:
          uVar5 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar5;
          lVar10 = local_d8;
          pcVar11 = local_c8;
          lVar13 = local_d0;
          lVar14 = local_e0;
        } while (uVar5 < *(uint *)(lVar15 + 0xac8));
      }
      if (*(char *)(lVar14 + 0xce8) != '\0') {
        uVar4 = *(undefined8 *)(lVar10 + 0x4a3c);
        *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(lVar10 + 0x4a44);
        *(undefined8 *)(param_1 + 0x58) = uVar4;
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar10 + 0x4a4c);
        uVar4 = (*pcVar11)(0x18021e000);
        (*extraout_x11_00)(uVar4,param_1 + 0x58);
      }
      local_f0 = 0;
      local_f8 = *(ulonglong *)(lVar13 + 0x2ce0);
      uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar5 = (uint)uVar8;
      while ((1 - (uVar5 >> 6) & 0xff) == 0) {
        local_f0 = local_f0 + 0x40;
        if (5 < local_f0) goto LAB_18011e93c;
        local_f8 = *(ulonglong *)(lVar10 + 0xace0 + (ulonglong)(local_f0 >> 6) * 8);
        uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
        uVar5 = (uint)uVar8;
      }
      *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
           *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
      uVar5 = local_f0 + (int)uVar8;
      if (uVar5 != 0xffffffff) {
        local_c8 = (code *)(lVar10 + 0x4a54);
        local_d0 = lVar10 + 0x4a58;
        do {
          uVar7 = local_f0;
          uVar8 = -(ulonglong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulonglong)uVar5 << 4;
          lVar14 = param_1 + uVar8;
          *(undefined4 *)(uVar8 + param_1 + 0x418) = *(undefined4 *)((longlong)local_c8 + uVar8);
          *(undefined4 *)(lVar14 + 0x41c) = *(undefined4 *)(local_d0 + uVar8);
          *(undefined4 *)(lVar14 + 0x420) = *(undefined4 *)(lVar10 + 0x4a5c + uVar8);
          *(undefined4 *)(lVar14 + 0x424) = *(undefined4 *)(lVar10 + 0x4a60 + uVar8);
          auVar18 = (*pcVar11)();
          (*extraout_x11_01)(auVar18._0_8_,auVar18._8_8_,extraout_x8 + param_1 + 0x418);
          uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          uVar5 = (uint)uVar8;
          while ((1 - (uVar5 >> 6) & 0xff) == 0) {
            uVar7 = uVar7 + 0x40;
            local_f0 = uVar7;
            if (5 < uVar7) goto LAB_18011e93c;
            local_f8 = *(ulonglong *)(lVar10 + 0xace0 + (ulonglong)(uVar7 >> 6) * 8);
            uVar8 = (local_f8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_f8 & 0x5555555555555555) << 1;
            uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
            uVar5 = (uint)uVar8;
          }
          *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) =
               *(byte *)((longlong)&local_f8 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
          uVar5 = local_f0 + (int)uVar8;
        } while (uVar5 != 0xffffffff);
      }
LAB_18011e93c:
      uVar3 = 0;
    }
  }
  return uVar3;
}

