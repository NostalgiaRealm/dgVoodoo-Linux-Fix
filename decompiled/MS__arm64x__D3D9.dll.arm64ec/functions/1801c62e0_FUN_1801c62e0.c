/*
 * FUN_1801c62e0 at 1801c62e0
 * undefined FUN_1801c62e0(void)
 * Address ranges: 1801c62e0-1801c6987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c62e0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ushort uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 extraout_x1;
  int extraout_w11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  int extraout_w12;
  int extraout_w12_00;
  ulonglong extraout_x12;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  code *pcVar21;
  undefined1 auVar22 [16];
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  code *local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  int local_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  
  local_c4 = 0x8876086c;
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
    local_9c = 0;
  }
  else {
    iVar11 = thunk_FUN_1802239c4(DAT_180258920);
    local_9c = 1;
    if (iVar11 == 0) {
      FUN_180108540();
      local_9c = 1;
    }
  }
  pcVar21 = (code *)__hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  iVar11 = (*extraout_x11)(param_2);
  (*pcVar21)(0x180225000);
  iVar12 = (*extraout_x11_00)(param_3);
  uVar9 = local_c4;
  if (iVar11 != iVar12) goto LAB_1801c63e0;
  if (iVar12 != 3) {
    if (iVar12 == 4) {
      if (((*(int *)(param_3 + -0x20) == *(int *)(param_2 + -0x20)) &&
          (*(int *)(param_3 + -0x18) == 0)) && (*(int *)(param_2 + -0x18) == 2)) {
        uVar6 = *(ushort *)(param_2 + -0xdc);
        local_e0 = 0;
        local_dc = 0;
        local_d0 = 0;
        local_cc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_c0 = (uint)*(ushort *)(param_3 + -0xdc);
        uVar19 = (uint)uVar6;
        uVar13 = uVar19 - local_c0;
        if (uVar19 < local_c0) {
          uVar13 = 0;
        }
        uVar20 = (uint)uVar6;
        local_a0 = *(ushort *)(param_3 + -0xdc) - uVar20;
        if (uVar19 >= local_c0) {
          local_a0 = 0;
        }
        FUN_18011adb8(param_2 + -0x118,uVar13,&local_d0,&local_d4,&local_d8);
        FUN_18011adb8(param_3 + -0x118,extraout_x12 & 0xffffffff,&local_e0,&local_dc,&local_cc);
        if (((local_d0 != local_e0 || local_d4 != local_dc) || local_d8 != local_cc) &&
           ((uVar13 != 0 || (extraout_w12 != 0)))) {
          local_a0 = 0;
          uVar13 = 0;
          FUN_18011adb8(param_2 + -0x118,0,&local_d0,&local_d4,&local_d8);
          FUN_18011adb8(param_3 + -0x118,extraout_x1,&local_e0,&local_dc,&local_cc);
        }
        local_64 = *(undefined8 *)(param_3 + -0x30);
        uVar19 = 1;
        local_70 = 0;
        local_5c = *(int *)(param_3 + -0x28);
        local_68 = 0;
        if ((*(int *)(param_3 + -0x30) < 1 || *(int *)(param_3 + -0x2c) < 1) || local_5c < 1) {
          local_5c = 0;
          local_64 = 0;
        }
        local_90 = *(undefined8 *)(param_2 + -0x58);
        local_88 = *(undefined8 *)(param_2 + -0x50);
        local_80 = *(undefined8 *)(param_2 + -0x48);
        if ((*(int *)(param_2 + -0x4c) <= *(int *)(param_2 + -0x58) ||
            *(int *)(param_2 + -0x48) <= *(int *)(param_2 + -0x54)) ||
            *(int *)(param_2 + -0x44) <= *(int *)(param_2 + -0x50)) {
          local_80 = 0;
          local_90 = 0;
          local_88 = 0;
        }
        FUN_18011ab08(&local_70,&local_58,&local_90);
        bVar8 = false;
        uVar17 = local_c0;
        if (uVar20 < local_c0) {
          uVar17 = uVar20;
        }
        if (uVar17 != 0) {
          uVar7 = (1 << (ulonglong)(uVar13 & 0x1f)) - 1;
          uVar20 = 0;
          local_78 = pcVar21;
          local_c0 = uVar13;
          local_bc = uStack_44;
          local_98 = local_48;
          local_94 = uStack_44 & uVar7;
          local_d0 = uStack_4c & uVar7;
          local_cc = local_50;
          local_d8 = local_48 & uVar7;
          local_d4 = uStack_4c;
          local_e0 = local_58;
          local_dc = uStack_54;
          local_c8 = uVar17;
          do {
            pcVar21 = local_78;
            if (uVar19 == 0) break;
            uVar13 = uVar20 + local_c0;
            iVar11 = (int)local_e0 >> (uVar13 & 0x1f);
            iVar12 = (int)local_dc >> (uVar13 & 0x1f);
            local_b8 = CONCAT44(iVar12,iVar11);
            iVar1 = (int)local_cc >> (uVar13 & 0x1f);
            iVar2 = (int)local_d4 >> (uVar13 & 0x1f);
            if (local_d0 != 0) {
              iVar2 = iVar2 + 1;
            }
            local_b0 = CONCAT44(iVar2,iVar1);
            iVar3 = (int)local_98 >> (uVar13 & 0x1f);
            if (local_d8 != 0) {
              iVar3 = iVar3 + 1;
            }
            iVar4 = (int)local_bc >> (uVar13 & 0x1f);
            if (local_94 != 0) {
              iVar4 = iVar4 + 1;
            }
            local_a8 = CONCAT44(iVar4,iVar3);
            if ((iVar11 < iVar2 && iVar12 < iVar3) && iVar1 < iVar4) {
              if (((iVar11 < iVar2) && (iVar12 < iVar3)) && (iVar1 < iVar4)) {
                uVar17 = uVar20 + local_a0;
                lVar14 = *(longlong *)(param_2 + (ulonglong)uVar13 * 8 + -0xd8);
                lVar18 = *(longlong *)(param_3 + (ulonglong)uVar17 * 8 + -0xd8);
                if (lVar14 != 0) {
                  FUN_18012ffb8(lVar14,*(undefined1 *)(lVar14 + 0x60));
                  iVar11 = (int)local_b8;
                  iVar12 = local_b8._4_4_;
                }
                if (*(longlong *)(*(longlong *)(lVar18 + 0x88) + 0xe0) != 0) {
                  FUN_18012ffb8(lVar18,*(undefined1 *)(lVar18 + 0x60));
                  iVar11 = (int)local_b8;
                  iVar12 = local_b8._4_4_;
                }
                uVar15 = FUN_1801072e8(*(undefined4 *)(param_3 + -0x20));
                if ((uVar15 & 1) != 0) {
                  local_b0 = CONCAT44(extraout_w12_00 + 3,(undefined4)local_b0) & 0xfffffffcffffffff
                  ;
                  local_a8 = CONCAT44(local_a8._4_4_,extraout_w11 + 3) & 0xfffffffffffffffc;
                  local_b8 = CONCAT44(iVar12,iVar11) & 0xfffffffcfffffffc;
                }
                uVar16 = (*local_78)();
                uVar13 = (*extraout_x11_01)(uVar16,uVar17,uVar13,*(undefined8 *)(param_3 + -0x38),
                                            *(undefined8 *)(param_2 + -0x38),&local_b8);
                uVar19 = uVar13 & 0xff & uVar19;
                bVar8 = true;
              }
            }
            else {
              local_a8 = 0;
              local_b8 = 0;
              local_b0 = 0;
            }
            uVar20 = uVar20 + 1;
            pcVar21 = local_78;
          } while (uVar20 < local_c8);
        }
        *(undefined8 *)(param_2 + -0x58) = 0;
        *(undefined8 *)(param_2 + -0x50) = 0;
        *(undefined8 *)(param_2 + -0x48) = 0;
        if (bVar8) {
          uVar20 = *(uint *)(param_3 + -0xe0);
          *(undefined1 *)(param_3 + -0xda) = 1;
          lVar14 = *(longlong *)(param_3 + -0x100);
          uVar13 = uVar20 & 0xffff;
          if (uVar13 != 0) {
            uVar17 = (uVar20 & 0xaaaa) >> 1 | (uVar20 & 0x5555) << 1;
            uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
            uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
            local_e0 = uVar13;
            uVar17 = (uint)LZCOUNT((uVar17 >> 8 | (uVar17 & 0xff00ff) << 8) << 0x10);
            if ((1 - (uVar17 >> 5) & 0xff) != 0) {
              local_bc = uVar13;
              local_dc = uVar19;
              local_c8 = uVar20;
              *(byte *)((longlong)&local_e0 + (longlong)((int)uVar17 >> 3)) =
                   *(byte *)((longlong)&local_e0 + (longlong)((int)uVar17 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
              while( true ) {
                auVar22 = (*pcVar21)();
                (*extraout_x11_02)(auVar22._0_8_,auVar22._8_8_,0,*(undefined8 *)(param_3 + -0x38),0,
                                   0,0,0);
                uVar13 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
                uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
                uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
                uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
                uVar17 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
                uVar19 = local_dc;
                uVar20 = local_c8;
                uVar13 = local_bc;
                if ((1 - (uVar17 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_e0 + (longlong)((int)uVar17 >> 3)) =
                     *(byte *)((longlong)&local_e0 + (longlong)((int)uVar17 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
              }
            }
            puVar5 = (uint *)&DAT_00000d18;
            if (lVar14 != 0) {
              puVar5 = (uint *)(lVar14 + -0x5b20);
            }
            *puVar5 = *puVar5 | uVar13;
          }
          uVar20 = uVar20 >> 0x10;
          if (uVar20 != 0) {
            uVar13 = (uVar20 & 0xaaaaaaaa) >> 1 | (uVar20 & 0x55555555) << 1;
            uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
            uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
            local_e0 = uVar20;
            uVar13 = (uint)LZCOUNT((uVar13 >> 8 | (uVar13 & 0xff00ff) << 8) << 0x10);
            if ((1 - (uVar13 >> 5) & 0xff) != 0) {
              local_c8 = uVar20;
              local_dc = uVar19;
              *(byte *)((longlong)&local_e0 + (longlong)((int)uVar13 >> 3)) =
                   *(byte *)((longlong)&local_e0 + (longlong)((int)uVar13 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
              while( true ) {
                auVar22 = (*pcVar21)();
                (*extraout_x11_03)(auVar22._0_8_,auVar22._8_8_,0,*(undefined8 *)(param_3 + -0x38),0)
                ;
                uVar13 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
                uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
                uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
                uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
                uVar13 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
                uVar19 = local_dc;
                uVar20 = local_c8;
                if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_e0 + (longlong)((int)uVar13 >> 3)) =
                     *(byte *)((longlong)&local_e0 + (longlong)((int)uVar13 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
              }
            }
            puVar5 = (uint *)&DAT_000067fc;
            if (lVar14 != 0) {
              puVar5 = (uint *)(lVar14 + -0x3c);
            }
            *puVar5 = *puVar5 | uVar20;
          }
        }
        uVar9 = local_c4;
        if (uVar19 != 0) {
          local_c4 = 0;
          uVar9 = local_c4;
        }
      }
      goto LAB_1801c63e0;
    }
    if (iVar12 != 5) goto LAB_1801c63e0;
  }
  uVar9 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_2 + 0x18) + 0x50) >> 10 & 1) == 0) ||
      ((*(uint *)(*(longlong *)(param_3 + 0x18) + 0x50) >> 10 & 1) != 0)) &&
     (cVar10 = FUN_180119ef0(param_3 + -0x98,param_2 + -0x98), cVar10 != '\0')) {
    uVar9 = 0;
  }
LAB_1801c63e0:
  local_c4 = uVar9;
  if (local_9c == 0) {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  else {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  return local_c4;
}

