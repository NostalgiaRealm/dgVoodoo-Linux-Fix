/*
 * FUN_180204d28 at 180204d28
 * undefined FUN_180204d28(void)
 * Address ranges: 180204d28-1802050df;1802050f4-1802051ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180204d28(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  longlong *plVar9;
  byte *pbVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  code *pcVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined8 local_68;
  code *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  uVar20 = 0xffffffff;
  if (*(uint *)(param_1 + 0x18) < param_2) {
    return 0xffffffff;
  }
  thunk_FUN_18021cdd8(param_1 + 0x28);
  uVar19 = 0;
  pcVar18 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      plVar9 = (longlong *)&DAT_00000008;
      goto LAB_180204da4;
    }
    do {
      plVar9 = (longlong *)(*(longlong *)(param_1 + 0x68) + uVar19 * 0x18 + 0x10);
LAB_180204da4:
      (*pcVar18)(0x18021e000);
      uVar6 = (*extraout_x11)();
      plVar9 = (longlong *)*plVar9;
      if (*(uint *)(plVar9 + 2) != 0xffffffff) {
        uVar17 = 0xffffffff;
        local_68 = CONCAT44(local_68._4_4_,uVar20);
        uVar20 = *(uint *)(plVar9 + 2);
        local_60 = pcVar18;
        do {
          lVar16 = *plVar9;
          lVar12 = (ulonglong)uVar20 * 0x18;
          lVar14 = lVar12 + 0x10;
          puVar2 = (undefined4 *)(lVar16 + lVar12);
          if (*(int *)(lVar16 + lVar12) == -1) break;
          if (uVar6 < *(ulonglong *)(puVar2 + 2)) {
            uVar15 = *(uint *)(lVar14 + lVar16);
            uVar17 = (ulonglong)uVar20;
          }
          else {
            param_1 = FUN_180204bd8(param_1,*(int *)(lVar16 + lVar12),puVar2[1]);
            uVar15 = *(uint *)(lVar14 + lVar16);
            *puVar2 = 0xffffffff;
            iVar5 = (int)uVar17;
            if ((uVar15 == 0xffffffff) || (*(int *)(*plVar9 + (ulonglong)uVar15 * 0x18) == -1)) {
              if (iVar5 != -1) {
                *(int *)((longlong)plVar9 + 0x14) = iVar5;
              }
            }
            else {
              if (iVar5 == -1) {
                *(uint *)(plVar9 + 2) = uVar15;
              }
              else {
                *(uint *)(*plVar9 + uVar17 * 0x18 + 0x10) = uVar15;
              }
              *(undefined4 *)(lVar14 + lVar16) =
                   *(undefined4 *)
                    (*plVar9 + (ulonglong)*(uint *)((longlong)plVar9 + 0x14) * 0x18 + 0x10);
              *(uint *)(*plVar9 + (ulonglong)*(uint *)((longlong)plVar9 + 0x14) * 0x18 + 0x10) =
                   uVar20;
            }
          }
          uVar20 = uVar15;
        } while (uVar15 != 0xffffffff);
        pcVar18 = local_60;
        uVar20 = (uint)local_68;
      }
      uVar15 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar15;
    } while (uVar15 < *(uint *)(param_1 + 0x70));
  }
  uVar15 = 0xffffffff;
  uVar19 = 0;
  if (*(int *)(param_1 + 0x58) < 1) {
LAB_180205024:
    uStack_54 = *(undefined4 *)(param_1 + 0x18);
    local_50 = *(undefined4 *)(param_1 + 0x1c);
    local_68 = 0;
    local_58 = *(undefined4 *)(param_1 + 0x14);
    uStack_4c = 0;
    uVar7 = (*pcVar18)(0x18021e000);
    iVar5 = (*extraout_x11_00)(uVar7,&local_58,&DAT_1802326c8,&local_68);
    if (iVar5 < 0) goto LAB_1802051cc;
    lVar14 = FUN_18021c090(*(uint *)(param_1 + 0x18) >> 3);
    if (lVar14 != 0) {
      iVar5 = *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x58) != iVar5) {
        puVar1 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x58) * 0x10);
        *puVar1 = local_68;
        puVar1[1] = lVar14;
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
        FUN_18021cd00(lVar14,0,*(uint *)(param_1 + 0x18) >> 3);
        uVar13 = *(uint *)(param_1 + 0x58);
        if (uVar13 == 0) goto LAB_1802051cc;
        uVar15 = 0;
        goto LAB_18020513c;
      }
      uVar15 = iVar5 << 1;
      if (iVar5 == 0) {
        uVar15 = 0x10;
      }
      lVar12 = CONCAT44(0,uVar15) << 4;
      local_60 = (code *)CONCAT44(local_60._4_4_,uVar15);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar15);
      if (SUB168(auVar4 * ZEXT816(0x10),8) != 0) {
        lVar12 = -1;
      }
      lVar12 = FUN_18021c090(lVar12);
      if (lVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar12,*(longlong *)(param_1 + 0x50),
                            (ulonglong)*(uint *)(param_1 + 0x5c) << 4);
      }
      FUN_18021c0c0(lVar14);
    }
    (*pcVar18)(0x18021e000);
    (*extraout_x11_01)();
  }
  else {
    do {
      uVar13 = (uint)uVar19;
      if (uVar15 != 0xffffffff) goto LAB_18020513c;
      uVar3 = *(uint *)(param_1 + 0x18);
      uVar6 = 0;
      pbVar10 = *(byte **)(*(longlong *)(param_1 + 0x50) + uVar19 * 0x10 + 8);
      uVar19 = (ulonglong)-(uint)((*pbVar10 & 1) != 0);
      uVar15 = 0xffffffff;
      if (uVar3 != 0) {
        do {
          uVar15 = (uint)uVar19;
          if (uVar15 == 0xffffffff) {
            uVar17 = -1L << (uVar6 & 0x3f);
            uVar15 = (uint)uVar6 & 0xffffffc0;
            puVar8 = (ulonglong *)(pbVar10 + (uVar6 >> 6) * 8);
            while (uVar19 = (ulonglong)uVar15, puVar8 < pbVar10 + (uVar3 >> 3)) {
              uVar17 = uVar17 & (*puVar8 ^ 0xffffffffffffffff);
              uVar19 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
              uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
              uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
              uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
              uVar11 = (uint)LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20);
              if ((1 - (uVar11 >> 6) & 0xff) != 0) {
                uVar19 = (ulonglong)(uVar11 + uVar15);
                break;
              }
              uVar15 = uVar15 + 0x40;
              uVar17 = 0xffffffffffffffff;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            uVar17 = -1L << (uVar19 & 0x3f);
            uVar6 = (ulonglong)(uVar15 & 0xffffffc0);
            puVar8 = (ulonglong *)(pbVar10 + (uVar19 >> 6) * 8);
            while (puVar8 < pbVar10 + (uVar3 >> 3)) {
              uVar19 = (*puVar8 & uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (*puVar8 & uVar17 & 0x5555555555555555) << 1;
              uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
              uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
              uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
              uVar11 = (uint)LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20);
              if ((1 - (uVar11 >> 6) & 0xff) != 0) {
                uVar6 = (ulonglong)(uVar11 + (int)uVar6);
                break;
              }
              uVar11 = (int)uVar6 + 0x40;
              uVar6 = (ulonglong)uVar11;
              if (uVar3 < uVar11 - uVar15) break;
              uVar17 = 0xffffffffffffffff;
              puVar8 = puVar8 + 1;
            }
            if (param_2 <= (int)uVar6 - uVar15) break;
            uVar19 = 0xffffffff;
          }
          uVar15 = 0xffffffff;
        } while ((uint)uVar6 < uVar3);
      }
      uVar13 = uVar13 + 1;
      uVar19 = (ulonglong)uVar13;
    } while ((int)uVar13 < *(int *)(param_1 + 0x58));
    if (uVar15 == 0xffffffff) goto LAB_180205024;
LAB_18020513c:
    param_2 = uVar15 + param_2;
    if (uVar15 < param_2) {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (ulonglong)(uVar13 - 1) * 0x10 + 8);
      uVar20 = uVar15;
      do {
        uVar19 = -1L << ((ulonglong)uVar20 & 0x3f);
        uVar3 = (uVar20 & 0xffffffc0) + 0x40;
        if (param_2 < uVar3) {
          uVar19 = 0xffffffffffffffffU >> (0x40 - (ulonglong)param_2 & 0x3f) & uVar19;
        }
        *(ulonglong *)(lVar14 + (ulonglong)(uVar20 >> 6) * 8) =
             *(ulonglong *)(lVar14 + (ulonglong)(uVar20 >> 6) * 8) | uVar19;
        uVar20 = uVar3;
      } while (uVar3 < param_2);
    }
    uVar20 = uVar15 | (uVar13 - 1) * 0x10000;
  }
LAB_1802051cc:
  thunk_FUN_18021cdec(param_1 + 0x28);
  return uVar20;
}

