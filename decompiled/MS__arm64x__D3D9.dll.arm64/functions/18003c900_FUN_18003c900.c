/*
 * FUN_18003c900 at 18003c900
 * undefined FUN_18003c900(void)
 * Address ranges: 18003c900-18003cab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003c900(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  uint *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_90 [2];
  undefined8 uStack_88;
  longlong lStack_80;
  longlong lStack_78;
  longlong lStack_70;
  ulonglong uStack_68;
  longlong alStack_60 [2];
  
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
      FUN_18005e398(param_1,lVar18,uVar13,uVar10);
      *(undefined1 *)(param_1 + 0xf6c2) = 0;
    }
    if (*(char *)(param_1 + 0x10190) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xffd4);
    }
    lVar18 = param_1 + 0xffd0;
    uVar9 = (*(uint *)(param_1 + 0xffd0) | uVar9) & (*(uint *)(param_1 + 0xf6b8) ^ 0xffffffff);
    uVar15 = (ulonglong)uVar9;
    uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    local_90[0] = uVar9;
    lVar19 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    uVar11 = (uint)lVar19;
    if ((1 - (uVar11 >> 5) & 0xff) != 0) {
      puVar14 = local_90;
      *(byte *)((longlong)local_90 + (longlong)((int)uVar11 >> 3)) =
           *(byte *)((longlong)local_90 + (longlong)((int)uVar11 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      lVar24 = param_1 + 0xfee8;
      while( true ) {
        FUN_18003c390(param_1,*(undefined8 *)(lVar24 + lVar19 * 8));
        uVar9 = (uint)uVar15;
        uVar11 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        lVar19 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
        uVar11 = (uint)lVar19;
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
    local_90[0] = uVar11 & 0xf;
    uVar9 = (uVar11 & 10) >> 1 | (uVar11 & 5) << 1;
    lVar23 = LZCOUNT((uVar9 >> 2 | (uVar9 & 0x33333333) << 2) << 0x1c);
    uVar9 = (uint)lVar23;
    lVar19 = param_1 + 0x10000;
    lVar24 = param_1 + 0xc000;
    uVar15 = param_1 + 0x8000U;
    lVar25 = param_1 + 0xf000;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      lVar2 = param_1 + 0xfe98;
      uStack_68 = param_1 + 0x8000U;
      alStack_60[0] = param_1 + 0x10000;
      lStack_78 = param_1 + 0xf000;
      lStack_70 = param_1 + 0xc000;
      while( true ) {
        uVar9 = (uint)lVar23;
        iVar3 = (int)uVar9 >> 3;
        plVar12 = *(longlong **)(lVar2 + lVar23 * 8);
        uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0xe98));
        bVar6 = (*(byte *)((longlong)&uStack_88 + (longlong)iVar3) >> (ulonglong)(uVar9 & 7) & 1) !=
                0;
        if (plVar12 == (longlong *)0x0) {
          lVar19 = *(longlong *)(param_1 + 0xfec0 + lVar23 * 8);
          if (lVar19 == 0) {
            uVar15 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
          }
          else {
            uVar9 = FUN_18009c238(lVar19,bVar6);
            uVar15 = (ulonglong)uVar9;
            if (uVar9 != 0xffffffff) {
              uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0xfec0 + lVar23 * 8) + 0x40);
              *(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8) = uVar13;
              FUN_18003c2c0(param_1,uVar13,0);
            }
          }
        }
        else {
          bVar7 = *(byte *)((longlong)plVar12 + 0x192);
          uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0xffd4));
          if ((((*(byte *)((longlong)&uStack_88 + (longlong)iVar3) >> (ulonglong)(uVar9 & 7) & 1) !=
                0) && ((bVar7 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
            bVar7 = bVar7 & 0xfe;
          }
          if (bVar7 == 1) {
            lVar19 = (**(code **)(*plVar12 + 0xf8))();
            lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar24 + 0xb10) != 0) && (lVar19 != 0)) &&
               (iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar24 + 0xb18),lVar19,0,0,
                                      *(longlong *)(lVar24 + 0xb10),lVar24,0,
                                      *(undefined8 *)(lVar24 + 0xb78)),
               *(int *)(*(longlong *)(lVar24 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
              FUN_1800e3d38(lVar24,lVar19,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0x1018b) = 1;
            *(byte *)(lVar18 + iVar3) =
                 *(byte *)(lVar18 + iVar3) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          plVar12 = *(longlong **)(lVar2 + lVar23 * 8);
          uVar9 = (**(code **)(*plVar12 + 0x118))(plVar12,bVar6,1);
          uVar15 = (ulonglong)uVar9;
          if (uVar9 != 0xffffffff) {
            uVar13 = (**(code **)(**(longlong **)(lVar2 + lVar23 * 8) + 0xf8))();
            *(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8) = uVar13;
            uVar10 = (**(code **)(**(longlong **)(lVar2 + lVar23 * 8) + 0x110))();
            FUN_18003c2c0(param_1,*(undefined8 *)(param_1 + 0xfee8 + lVar23 * 8),uVar10);
          }
        }
        lVar19 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
        plVar12 = *(longlong **)(*(longlong *)(lVar19 + 0x50) + (uVar15 >> 0x10) * 0x10);
        (**(code **)(*plVar12 + 0x48))(plVar12,&lStack_80);
        lStack_80 = lStack_80 + (ulonglong)(*(int *)(lVar19 + 0x20) * ((uint)uVar15 & 0xffff));
        *(longlong *)(param_1 + 0xfbd8 + lVar23 * 8) = lStack_80;
        uVar9 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar23;
        lVar19 = alStack_60[0];
        lVar24 = lStack_70;
        uVar15 = uStack_68;
        lVar25 = lStack_78;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) =
             *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
    if (*(char *)(lVar19 + 400) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xffcc);
    }
    uVar9 = (*(uint *)(lVar24 + 0x3fc8) | uVar9) & (*(uint *)(lVar24 + 0x3680) ^ 0xffffffff);
    uVar16 = (ulonglong)uVar9;
    uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    local_90[0] = uVar9;
    lVar18 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    uVar11 = (uint)lVar18;
    if ((1 - (uVar11 >> 5) & 0xff) != 0) {
      puVar14 = local_90;
      *(byte *)((longlong)local_90 + (longlong)((int)uVar11 >> 3)) =
           *(byte *)((longlong)local_90 + (longlong)((int)uVar11 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      lVar19 = param_1 + 0xfe10;
      while( true ) {
        FUN_18003c170(param_1,*(undefined8 *)(lVar19 + lVar18 * 8));
        uVar9 = (uint)uVar16;
        uVar11 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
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
    *(undefined4 *)(lVar24 + 0x3fc8) = 0;
    local_90[0] = *(uint *)(lVar24 + 0x3680) | uVar9;
    bVar7 = *(byte *)(lVar25 + 0x689);
    *(uint *)(lVar24 + 0x3680) = local_90[0];
    *(byte *)(lVar25 + 0x689) = uVar9 != 0 | bVar7;
    uVar9 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar18 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar18;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      lVar19 = param_1 + 0xfd10;
      alStack_60[0] = param_1 + 0xffc8;
      do {
        uVar9 = (uint)lVar18;
        iVar3 = (int)uVar9 >> 3;
        plVar12 = *(longlong **)(lVar19 + lVar18 * 8);
        uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0xe94));
        bVar6 = (*(byte *)((longlong)&uStack_88 + (longlong)iVar3) >> (ulonglong)(uVar9 & 7) & 1) !=
                0;
        if (plVar12 == (longlong *)0x0) {
          lVar24 = *(longlong *)(param_1 + 0xfd90 + lVar18 * 8);
          if (lVar24 == 0) {
            uVar16 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
          }
          else {
            uVar11 = FUN_18009c238(lVar24,bVar6);
            uVar16 = (ulonglong)uVar11;
            if (uVar11 != 0xffffffff) {
              uVar11 = 0;
              uStack_68 = *(ulonglong *)(*(longlong *)(param_1 + 0xfd90 + lVar18 * 8) + 0x40);
              *(ulonglong *)(param_1 + 0xfe10 + lVar18 * 8) = uStack_68;
              uVar4 = *(uint *)(param_1 + 0xfa10);
              if (uVar4 != 0) {
                uVar20 = uVar4;
                do {
                  uVar17 = uVar20 + uVar11 >> 1;
                  uVar22 = *(ulonglong *)
                            (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18);
                  uVar5 = uVar17;
                  if (uVar22 <= uStack_68) {
                    if (uStack_68 <= uVar22) break;
                    uVar11 = uVar17 + 1;
                    uVar17 = uVar11;
                    uVar5 = uVar20;
                  }
                  uVar20 = uVar5;
                } while (uVar20 != uVar11);
                if (((uVar17 != uVar4) &&
                    (puVar21 = (ulonglong *)
                               (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18),
                    *puVar21 == uStack_68)) && (puVar1 = puVar21 + 2, puVar1 != (ulonglong *)0x0)) {
                  *(undefined1 *)((longlong)puVar21 + 0x17) = 1;
                  *(char *)puVar1 = (char)*puVar1 + '\x01';
                  goto LAB_18003d140;
                }
              }
              uStack_88 = 0x100000000000001;
              FUN_1800452b0(param_1 + 64000,&uStack_68,&uStack_88);
            }
          }
        }
        else {
          bVar7 = *(byte *)((longlong)plVar12 + 0x192);
          uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0xffcc));
          if ((((*(byte *)((longlong)&uStack_88 + (longlong)iVar3) >> (ulonglong)(uVar9 & 7) & 1) !=
                0) && ((bVar7 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
            bVar7 = bVar7 & 0xfe;
          }
          if (bVar7 == 1) {
            lVar24 = (**(code **)(*plVar12 + 0xf8))();
            lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar25 + 0xb10) != 0) && (lVar24 != 0)) &&
               (iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar25 + 0xb18),lVar24,0,0,
                                      *(longlong *)(lVar25 + 0xb10),lVar25,0,
                                      *(undefined8 *)(lVar25 + 0xb78)),
               *(int *)(*(longlong *)(lVar25 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
              FUN_1800e3d38(lVar25,lVar24,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0x1018b) = 1;
            *(byte *)(alStack_60[0] + iVar3) =
                 *(byte *)(alStack_60[0] + iVar3) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          plVar12 = *(longlong **)(lVar19 + lVar18 * 8);
          uVar11 = (**(code **)(*plVar12 + 0x118))(plVar12,bVar6,0);
          uVar16 = (ulonglong)uVar11;
          if (uVar11 != 0xffffffff) {
            uVar13 = (**(code **)(**(longlong **)(lVar19 + lVar18 * 8) + 0xf8))();
            *(undefined8 *)(param_1 + 0xfe10 + lVar18 * 8) = uVar13;
            bVar7 = (**(code **)(**(longlong **)(lVar19 + lVar18 * 8) + 0x110))();
            uStack_68 = *(ulonglong *)(param_1 + 0xfe10 + lVar18 * 8);
            uVar4 = *(uint *)(param_1 + 0xfa10);
            uVar11 = 0;
            if (uVar4 != 0) {
              uVar20 = uVar4;
              do {
                uVar17 = uVar20 + uVar11 >> 1;
                uVar22 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18);
                uVar5 = uVar17;
                if (uVar22 <= uStack_68) {
                  if (uStack_68 <= uVar22) break;
                  uVar11 = uVar17 + 1;
                  uVar17 = uVar11;
                  uVar5 = uVar20;
                }
                uVar20 = uVar5;
              } while (uVar20 != uVar11);
              if (((uVar17 != uVar4) &&
                  (puVar21 = (ulonglong *)
                             (*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar17 * 0x18),
                  *puVar21 == uStack_68)) && (puVar1 = puVar21 + 2, puVar1 != (ulonglong *)0x0)) {
                *(undefined1 *)((longlong)puVar21 + 0x17) = 1;
                *(char *)puVar1 = (char)*puVar1 + '\x01';
                goto LAB_18003d140;
              }
            }
            uStack_88 = CONCAT71((uint7)bVar7 << 0x28,1);
            uStack_88 = CONCAT17(1,(undefined7)uStack_88);
            FUN_1800452b0(param_1 + 64000,&uStack_68,&uStack_88);
          }
        }
LAB_18003d140:
        if (uVar9 < 8) {
          *(undefined8 *)(param_1 + 0xfa58 + lVar18 * 8) = *(undefined8 *)(uVar15 + 0x78d8);
        }
        lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
        plVar12 = *(longlong **)(*(longlong *)(lVar24 + 0x50) + (uVar16 >> 0x10) * 0x10);
        (**(code **)(*plVar12 + 0x48))(plVar12,&lStack_80);
        lStack_80 = lStack_80 + (ulonglong)(*(int *)(lVar24 + 0x20) * ((uint)uVar16 & 0xffff));
        *(longlong *)(param_1 + 0xfa98 + lVar18 * 8) = lStack_80;
        uVar9 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar18 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar18;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) {
          return 0;
        }
        *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) =
             *(byte *)((longlong)local_90 + (longlong)((int)uVar9 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      } while( true );
    }
  }
  else if (((*(char *)(param_1 + 0xf689) != '\0') &&
           (plVar12 = *(longlong **)(param_1 + 0xfcb8), plVar12 != (longlong *)0x0)) &&
          (uVar9 = (**(code **)(*plVar12 + 0x118))(plVar12,0,0), uVar9 != 0xffffffff)) {
    lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
    plVar12 = *(longlong **)(*(longlong *)(lVar18 + 0x50) + (ulonglong)(uVar9 >> 0x10) * 0x10);
    (**(code **)(*plVar12 + 0x48))(plVar12,alStack_60);
    *(ulonglong *)(param_1 + 0xfb18) =
         alStack_60[0] + (ulonglong)(*(int *)(lVar18 + 0x20) * (uVar9 & 0xffff));
    uVar13 = (**(code **)(**(longlong **)(param_1 + 0xfcb8) + 0xf8))();
    *(undefined8 *)(param_1 + 0xfe90) = uVar13;
    FUN_18003c0a0(param_1,uVar13,0);
    uVar13 = FUN_18003d274();
    return uVar13;
  }
  return 0;
}

