/*
 * FUN_1801485b0 at 1801485b0
 * undefined FUN_1801485b0(void)
 * Address ranges: 1801485b0-18014902b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801485b0(longlong param_1)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ulonglong *puVar22;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  longlong lVar23;
  uint local_80 [2];
  undefined8 local_78;
  ulonglong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (*(char *)(param_1 + 0xf6c2) != '\0') {
      lVar18 = *(longlong *)(param_1 + 0xf7e0);
      if (lVar18 == 0) {
        uVar13 = 0;
        uVar10 = 0;
      }
      else {
        uVar13 = *(undefined8 *)(lVar18 + 8);
        uVar10 = *(undefined4 *)(lVar18 + 0x60);
      }
      lVar18 = 0;
      if (*(longlong *)(param_1 + 0xf8d0) != 0) {
        lVar18 = *(longlong *)(param_1 + 0xf8d0) + 0x30;
      }
      FUN_18016c6f8(param_1,lVar18,uVar13,uVar10);
      *(undefined1 *)(param_1 + 0xf6c2) = 0;
    }
    local_68 = param_1 + 0x10000;
    if (*(char *)(param_1 + 0x10190) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xffd4);
    }
    uVar9 = (*(uint *)(param_1 + 0xffd0) | uVar9) & (*(uint *)(param_1 + 0xf6b8) ^ 0xffffffff);
    uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    local_80[0] = uVar9;
    lVar18 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    uVar11 = (uint)lVar18;
    if ((1 - (uVar11 >> 5) & 0xff) != 0) {
      puVar14 = local_80;
      *(byte *)((longlong)local_80 + (longlong)((int)uVar11 >> 3)) =
           *(byte *)((longlong)local_80 + (longlong)((int)uVar11 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      lVar12 = param_1 + 0xfee8;
      while( true ) {
        FUN_180148040(param_1,*(undefined8 *)(lVar12 + lVar18 * 8));
        uVar11 = (local_80[0] & 0xaaaaaaaa) >> 1 | (local_80[0] & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        lVar18 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
        uVar11 = (uint)lVar18;
        if ((1 - (uVar11 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)puVar14 + (longlong)((int)uVar11 >> 3)) =
             *(byte *)((longlong)puVar14 + (longlong)((int)uVar11 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      }
    }
    *(undefined4 *)(param_1 + 0xffd0) = 0;
    uVar11 = *(uint *)(param_1 + 0xf6b8) | uVar9;
    *(uint *)(param_1 + 0xf6b8) = uVar11;
    *(byte *)(param_1 + 0xf6c0) = uVar9 != 0 | *(byte *)(param_1 + 0xf6c0);
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    local_80[0] = uVar11 & 0xf;
    uVar9 = (uVar11 & 10) >> 1 | (uVar11 & 5) << 1;
    lVar23 = LZCOUNT((uVar9 >> 2 | (uVar9 & 0x33333333) << 2) << 0x1c);
    uVar9 = (uint)lVar23;
    uVar16 = param_1 + 0xc000U;
    lVar18 = param_1 + 0xf000;
    lVar12 = param_1 + 0x8000;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      local_58 = param_1 + 0x8000;
      local_50 = param_1 + 0xffd0;
      local_70 = param_1 + 0xc000U;
      local_48 = param_1 + 0xf000;
      *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      while( true ) {
        uVar9 = (uint)lVar23;
        iVar2 = (int)uVar9 >> 3;
        lVar18 = *(longlong *)(param_1 + 0xfe98 + lVar23 * 8);
        local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(param_1 + 0xe98));
        bVar6 = (*(byte *)((longlong)&local_78 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1) !=
                0;
        if (lVar18 == 0) {
          lVar18 = *(longlong *)(param_1 + 0xfec0 + lVar23 * 8);
          if (lVar18 == 0) {
            uVar9 = *(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
          }
          else {
            uVar9 = FUN_1801b12c8(lVar18,bVar6);
            if (uVar9 != 0xffffffff) {
              uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0xfec0 + lVar23 * 8) + 0x40);
              *(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8) = uVar13;
              FUN_180147f70(param_1,uVar13,0);
            }
          }
        }
        else {
          bVar19 = *(byte *)(lVar18 + 0x192);
          local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(param_1 + 0xffd4));
          if ((((*(byte *)((longlong)&local_78 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1) !=
                0) && ((bVar19 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
            bVar19 = bVar19 & 0xfe;
          }
          if (bVar19 == 1) {
            (*(code *)puVar4)(0x18021e000);
            local_78 = (*extraout_x11)();
            lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar18 + 0xb10) != 0) && (local_78 != 0)) &&
               (iVar8 = FUN_1802067e0(*(undefined8 *)(lVar18 + 0xb18),local_78,0,0,
                                      *(longlong *)(lVar18 + 0xb10),lVar18,0,
                                      *(undefined8 *)(lVar18 + 0xb78)),
               *(int *)(*(longlong *)(lVar18 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
              FUN_1801ff808(lVar18,local_78,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0x1018b) = 1;
            *(byte *)(local_50 + iVar2) =
                 *(byte *)(local_50 + iVar2) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          uVar13 = (*(code *)puVar4)(0x18021e000);
          uVar9 = (*extraout_x11_00)(uVar13,bVar6,1);
          if (uVar9 != 0xffffffff) {
            (*(code *)puVar4)(0x18021e000);
            uVar13 = (*extraout_x11_01)();
            *(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8) = uVar13;
            (*(code *)puVar4)(0x18021e000);
            uVar10 = (*extraout_x11_02)();
            FUN_180147f70(param_1,*(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8),uVar10);
          }
        }
        lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
        uVar13 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_03)(uVar13,&local_60);
        local_60 = local_60 + (ulonglong)(*(int *)(lVar18 + 0x20) * (uVar9 & 0xffff));
        *(longlong *)(param_1 + 0xfbd8 + lVar23 * 8) = local_60;
        uVar9 = (local_80[0] & 0xaaaaaaaa) >> 1 | (local_80[0] & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar23;
        uVar16 = local_70;
        lVar18 = local_48;
        lVar12 = local_58;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) =
             *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
    if (*(char *)(local_68 + 400) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xffcc);
    }
    local_68 = param_1 + 0xffc8;
    uVar9 = (*(uint *)(uVar16 + 0x3fc8) | uVar9) & (*(uint *)(uVar16 + 0x3680) ^ 0xffffffff);
    uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    local_80[0] = uVar9;
    lVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    uVar11 = (uint)lVar23;
    if ((1 - (uVar11 >> 5) & 0xff) != 0) {
      puVar14 = local_80;
      *(byte *)((longlong)local_80 + (longlong)((int)uVar11 >> 3)) =
           *(byte *)((longlong)local_80 + (longlong)((int)uVar11 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      lVar15 = param_1 + 0xfe10;
      while( true ) {
        FUN_180147e20(param_1,*(undefined8 *)(lVar15 + lVar23 * 8));
        uVar11 = (local_80[0] & 0xaaaaaaaa) >> 1 | (local_80[0] & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
        uVar11 = (uint)lVar23;
        if ((1 - (uVar11 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)puVar14 + (longlong)((int)uVar11 >> 3)) =
             *(byte *)((longlong)puVar14 + (longlong)((int)uVar11 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      }
    }
    *(undefined4 *)(uVar16 + 0x3fc8) = 0;
    local_80[0] = *(uint *)(uVar16 + 0x3680) | uVar9;
    bVar19 = *(byte *)(lVar18 + 0x689);
    *(uint *)(uVar16 + 0x3680) = local_80[0];
    *(byte *)(lVar18 + 0x689) = uVar9 != 0 | bVar19;
    uVar9 = (local_80[0] & 0xaaaaaaaa) >> 1 | (local_80[0] & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar18 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar18;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      local_58 = lVar12;
      *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      do {
        uVar9 = (uint)lVar18;
        iVar2 = (int)uVar9 >> 3;
        lVar12 = *(longlong *)(param_1 + 0xfd10 + lVar18 * 8);
        local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(param_1 + 0xe94));
        bVar6 = (*(byte *)((longlong)&local_78 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1) !=
                0;
        if (lVar12 == 0) {
          lVar12 = *(longlong *)(param_1 + 0xfd90 + lVar18 * 8);
          if (lVar12 == 0) {
            uVar11 = *(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
          }
          else {
            uVar11 = FUN_1801b12c8(lVar12,bVar6);
            if (uVar11 != 0xffffffff) {
              uVar20 = 0;
              local_70 = *(ulonglong *)(*(longlong *)(param_1 + 0xfd90 + lVar18 * 8) + 0x40);
              *(ulonglong *)(param_1 + 0xfe10 + lVar18 * 8) = local_70;
              uVar3 = *(uint *)(param_1 + 0xfa10);
              if (uVar3 != 0) {
                uVar21 = uVar3;
                do {
                  uVar17 = uVar21 + uVar20 >> 1;
                  uVar16 = *(ulonglong *)
                            (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18);
                  uVar5 = uVar17;
                  if (uVar16 <= local_70) {
                    if (local_70 <= uVar16) break;
                    uVar20 = uVar17 + 1;
                    uVar17 = uVar20;
                    uVar5 = uVar21;
                  }
                  uVar21 = uVar5;
                } while (uVar21 != uVar20);
                if (((uVar17 != uVar3) &&
                    (puVar22 = (ulonglong *)
                               (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18),
                    *puVar22 == local_70)) && (puVar1 = puVar22 + 2, puVar1 != (ulonglong *)0x0)) {
                  *(char *)puVar1 = (char)*puVar1 + '\x01';
                  *(undefined1 *)((longlong)puVar22 + 0x17) = 1;
                  goto LAB_180148ea0;
                }
              }
              local_78 = 0x100000000000001;
              FUN_1801519f0(param_1 + 64000,&local_70,&local_78);
            }
          }
        }
        else {
          bVar19 = *(byte *)(lVar12 + 0x192);
          local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(param_1 + 0xffcc));
          if ((((*(byte *)((longlong)&local_78 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1) !=
                0) && ((bVar19 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
            bVar19 = bVar19 & 0xfe;
          }
          if (bVar19 == 1) {
            (*(code *)puVar4)(0x18021e000);
            local_70 = (*extraout_x11_04)();
            lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar12 + 0xb10) != 0) && (local_70 != 0)) &&
               (iVar8 = FUN_1802067e0(*(undefined8 *)(lVar12 + 0xb18),local_70,0,0,
                                      *(longlong *)(lVar12 + 0xb10),lVar12,0,
                                      *(undefined8 *)(lVar12 + 0xb78)),
               *(int *)(*(longlong *)(lVar12 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
              FUN_1801ff808(lVar12,local_70,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0x1018b) = 1;
            *(byte *)(local_68 + iVar2) =
                 *(byte *)(local_68 + iVar2) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          uVar13 = (*(code *)puVar4)(0x18021e000);
          uVar11 = (*extraout_x11_05)(uVar13,bVar6,0);
          if (uVar11 != 0xffffffff) {
            (*(code *)puVar4)(0x18021e000);
            uVar13 = (*extraout_x11_06)();
            *(undefined8 *)(param_1 + 0xfe10 + lVar18 * 8) = uVar13;
            (*(code *)puVar4)(0x18021e000);
            uVar7 = (*extraout_x11_07)();
            local_70 = *(ulonglong *)(param_1 + 0xfe10 + lVar18 * 8);
            uVar3 = *(uint *)(param_1 + 0xfa10);
            uVar20 = 0;
            if (uVar3 != 0) {
              uVar21 = uVar3;
              do {
                uVar17 = uVar21 + uVar20 >> 1;
                uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18);
                uVar5 = uVar17;
                if (uVar16 <= local_70) {
                  if (local_70 <= uVar16) break;
                  uVar20 = uVar17 + 1;
                  uVar17 = uVar20;
                  uVar5 = uVar21;
                }
                uVar21 = uVar5;
              } while (uVar21 != uVar20);
              if (((uVar17 != uVar3) &&
                  (puVar22 = (ulonglong *)
                             (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18),
                  *puVar22 == local_70)) && (puVar1 = puVar22 + 2, puVar1 != (ulonglong *)0x0)) {
                *(char *)puVar1 = (char)*puVar1 + '\x01';
                *(undefined1 *)((longlong)puVar22 + 0x17) = 1;
                goto LAB_180148ea0;
              }
            }
            local_78 = CONCAT17(1,CONCAT16(uVar7,1));
            FUN_1801519f0(param_1 + 64000,&local_70,&local_78);
          }
        }
LAB_180148ea0:
        if (uVar9 < 8) {
          *(undefined8 *)(param_1 + 0xfa58 + lVar18 * 8) = *(undefined8 *)(local_58 + 0x78d8);
        }
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
        uVar13 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_08)(uVar13,&local_60);
        local_60 = local_60 + (ulonglong)(*(int *)(lVar12 + 0x20) * (uVar11 & 0xffff));
        *(longlong *)(param_1 + 0xfa98 + lVar18 * 8) = local_60;
        uVar9 = (local_80[0] & 0xaaaaaaaa) >> 1 | (local_80[0] & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar18 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar18;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) {
          return 0;
        }
        *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) =
             *(byte *)((longlong)local_80 + (longlong)((int)uVar9 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      } while( true );
    }
  }
  else if ((*(char *)(param_1 + 0xf689) != '\0') && (*(longlong *)(param_1 + 0xfcb8) != 0)) {
    uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar9 = (*extraout_x11_09)(uVar13,0,0);
    if (uVar9 != 0xffffffff) {
      lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
      uVar13 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_10)(uVar13,&local_70);
      *(ulonglong *)(param_1 + 0xfb18) = local_70 + *(int *)(lVar18 + 0x20) * (uVar9 & 0xffff);
      (*(code *)puVar4)(0x18021e000);
      uVar13 = (*extraout_x11_11)();
      *(undefined8 *)(param_1 + 0xfe90) = uVar13;
      FUN_180147d50(param_1,uVar13,0);
    }
  }
  return 0;
}

