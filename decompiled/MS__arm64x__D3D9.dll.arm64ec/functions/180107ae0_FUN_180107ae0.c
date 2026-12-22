/*
 * FUN_180107ae0 at 180107ae0
 * undefined FUN_180107ae0(void)
 * Address ranges: 180107ae0-180108567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180107ae0(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4,
                  longlong param_5,longlong param_6)

{
  ulonglong *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong extraout_x10;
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
  code *extraout_x11_12;
  code *extraout_x11_13;
  longlong extraout_x15;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  uint local_124;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 local_94;
  ulonglong local_90;
  undefined8 local_88;
  longlong local_80;
  ulonglong local_78;
  undefined8 local_70;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  
  pcVar7 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar24 = *(ulonglong *)(param_3 + 0x50);
  uStack_48 = *(ulonglong *)(param_2 + 0x60);
  local_50 = *(ulonglong *)(param_2 + 0x58);
  lVar18 = *(longlong *)(param_2 + 8);
  iVar9 = (int)((ulonglong)*(undefined8 *)(param_2 + 0x50) >> 0x20);
  lVar17 = *(longlong *)(param_3 + 8);
  uStack_58 = *(ulonglong *)(param_3 + 0x60);
  local_60 = *(ulonglong *)(param_3 + 0x58);
  iVar25 = (int)(uVar24 >> 0x20);
  local_100 = param_2;
  local_d8 = param_6;
  local_d0 = param_5;
  local_80 = param_1;
  if ((iVar9 == 3) && (iVar25 == 3)) {
    uVar11 = *(uint *)(lVar18 + 0x20);
    if (uVar11 == 0) {
      uVar11 = (uint)*(byte *)(lVar18 + 0x26);
    }
    FUN_180107990(param_1,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_3 + 0x40),
                  *(undefined4 *)(lVar18 + 0x18),*(undefined4 *)(lVar17 + 0x18),
                  *(undefined1 *)(lVar18 + 0x24),*(undefined1 *)(lVar18 + 0x25),uVar11,param_4,
                  param_5,param_6);
    return 1;
  }
  local_e8 = *(undefined4 *)(lVar18 + 0x98);
  uVar22 = *(ulonglong *)(lVar18 + 0x70);
  uVar21 = *(ulonglong *)(lVar17 + 0x70);
  uVar15 = *(undefined4 *)(lVar17 + 0x94);
  uVar3 = *(undefined4 *)(lVar17 + 0x98);
  local_e4 = *(undefined4 *)(lVar18 + 0x94);
  if ((iVar9 == 3) && (iVar25 == 1)) {
    bVar6 = true;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar8 = (*extraout_x11)(uVar21,uVar15,uVar3);
    if ((cVar8 == '\0') && (uVar12 = FUN_1801170c8(param_3,&local_118,0,0,0,0), -1 < (int)uVar12)) {
      lVar17 = *(longlong *)(local_100 + 8);
      uVar11 = *(uint *)(lVar17 + 0x20);
      if (uVar11 == 0) {
        uVar11 = (uint)*(byte *)(lVar17 + 0x26);
      }
      FUN_180107990(uVar12,*(undefined8 *)(local_100 + 0x40),local_110,
                    *(undefined4 *)(lVar17 + 0x18),(ulonglong)local_118 & 0xffffffff,
                    *(undefined1 *)(lVar17 + 0x24),*(undefined1 *)(lVar17 + 0x25),uVar11,param_4,
                    local_d0,local_d8);
      FUN_1801176e8(param_3,0);
      bVar6 = false;
    }
  }
  else {
    bVar6 = true;
    if ((iVar9 != 3) && (iVar25 == 1)) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      cVar8 = (*extraout_x11_00)(uVar21,uVar15,uVar3);
      if (cVar8 == '\0') {
        (*pcVar7)(0x18021e000);
        cVar8 = (*extraout_x11_01)(uVar22,uVar15,uVar3);
        if (((cVar8 == '\0') &&
            (local_108 = local_100, *(longlong *)(*(longlong *)(local_100 + 8) + 0x28) != 0)) &&
           (iVar10 = FUN_1801170c8(param_3,&local_78,0,0,1,0), -1 < iVar10)) {
          local_118 = (code *)0x0;
          local_110 = 0;
          iVar10 = FUN_1801170c8(local_108,&local_90,&local_118,0x10,1,0);
          if (-1 < iVar10) {
            lVar17 = *(longlong *)(local_108 + 8);
            uVar11 = *(uint *)(lVar17 + 0x20);
            if (uVar11 == 0) {
              uVar11 = (uint)*(byte *)(lVar17 + 0x26);
            }
            FUN_180107990(local_108,local_88,local_70,local_90 & 0xffffffff,local_78 & 0xffffffff,
                          *(undefined1 *)(lVar17 + 0x24),*(undefined1 *)(lVar17 + 0x25),uVar11,
                          param_4,local_d0,local_d8);
            bVar6 = false;
            FUN_1801176e8(local_108,1);
          }
          FUN_1801176e8(param_3,0);
        }
      }
    }
  }
  if (!bVar6) {
    return 1;
  }
  iVar10 = *(int *)(param_3 + 0x70);
  local_120[0] = uVar15;
  local_ec = iVar10;
  local_e0 = uVar3;
  if ((iVar9 == 3) && (iVar25 != 3)) {
    uVar12 = (*pcVar7)(0x18021e000);
    local_108 = (*extraout_x11_02)(uVar12,uStack_48 & 0xffffffff,uStack_48 >> 0x20,iVar10,1,0,1);
    local_e8 = 0;
    local_e4 = 0;
    local_f0 = iVar10;
    local_78 = local_108;
  }
  else {
    local_108 = 0;
    iVar10 = *(int *)(local_100 + 0x70);
    local_f0 = iVar10;
    local_78 = uVar22;
    if ((iVar9 != 3) && (iVar25 == 3)) {
      uVar12 = (*pcVar7)(0x18021e000);
      uVar21 = (*extraout_x11_03)(uVar12,uStack_58 & 0xffffffff,uStack_58 >> 0x20,iVar10,1,0,1);
      local_e0 = 0;
      local_120[0] = 0;
      local_108 = uVar21;
      local_ec = iVar10;
    }
  }
  if ((local_78 == 0) || (uVar21 == 0)) {
    uVar11 = 0;
    goto LAB_180108528;
  }
  if (((*(int *)(*(longlong *)(*(longlong *)(local_100 + 8) + 0x70) + 8) == 2) &&
      ((uVar24 & 0xfffffffd00000000) == 0)) &&
     (lVar17 = *(longlong *)(param_3 + 8), *(int *)(*(longlong *)(lVar17 + 0x70) + 8) != 2)) {
    iVar10 = (int)((ulonglong)*(undefined8 *)(param_3 + 0x48) >> 0x20);
    uVar12 = *(undefined8 *)(param_3 + 0x60);
    uVar24 = *(ulonglong *)(param_3 + 0x58);
    lVar18 = *(longlong *)(param_3 + 0x30);
    if ((lVar18 != 0) && (*(short *)(lVar18 + 0x3c) != 0)) {
      lVar18 = **(longlong **)(lVar18 + 0x40);
      iVar10 = (int)((ulonglong)*(undefined8 *)(lVar18 + 0x48) >> 0x20);
      uVar12 = *(undefined8 *)(lVar18 + 0x60);
      uVar24 = *(ulonglong *)(lVar18 + 0x58);
    }
    lVar18 = *(longlong *)(param_3 + 0x28);
    uVar13 = FUN_18010a710(lVar18,&local_118);
    local_124 = (uint)uVar12;
    if (local_118._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180107f3c);
      (*pcVar7)();
    }
    uVar11 = 0;
    if (local_118._4_4_ != 0) {
      uVar11 = (local_124 * (int)local_118) / local_118._4_4_;
    }
    uVar16 = (uint)((ulonglong)uVar12 >> 0x20);
    *(uint *)(param_3 + 0x74) = uVar11;
    if (local_110._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180107f58);
      (*pcVar7)();
    }
    uVar19 = 0;
    if (local_110._4_4_ != 0) {
      uVar19 = (uVar16 * (int)local_110) / local_110._4_4_;
    }
    *(uint *)(param_3 + 0x78) = uVar19;
    FUN_180105170(uVar13,*(undefined4 *)(lVar18 + 0xea8),*(undefined4 *)(lVar18 + 0xe68),
                  uVar24 & 0xffffffff,uVar24 >> 0x20);
    uVar20 = 1;
    uVar15 = 6;
    if (iVar10 != 5) {
      uVar15 = 1;
    }
    local_60 = CONCAT44(local_60._4_4_,uVar15);
    if (extraout_x15 != 0) {
      uVar20 = (uint)*(ushort *)(extraout_x15 + 0x3c);
    }
    uVar12 = *(undefined8 *)(lVar17 + 0x68);
    FUN_1801178a0(param_3);
    (*pcVar7)(0x18021e000);
    lVar17 = (*extraout_x11_04)(uVar12,uVar11,uVar19,local_124,uVar16);
    if (lVar17 != 0) {
      (*pcVar7)(0x18021e000);
      (*extraout_x11_05)(param_3);
      *(undefined1 *)(*(longlong *)(param_3 + 8) + 0xee) = 0;
      (*pcVar7)(0x18021e000);
      (*extraout_x11_06)(lVar17);
      lVar18 = *(longlong *)(param_3 + 8);
      uVar11 = 0;
      local_118 = *(code **)(lVar18 + 0x70);
      *(uint *)(lVar18 + 0x100) = *(uint *)(lVar18 + 0x100) | 1;
      local_94 = 1;
      local_a0 = 0;
      local_98 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      local_a8 = 0;
      local_b0 = 0;
      local_90 = param_3;
      do {
        uVar19 = 0;
        if (uVar20 != 0) {
          do {
            uVar4 = local_124 >> (ulonglong)(uVar19 & 0x1f);
            uVar5 = uVar16 >> (ulonglong)(uVar19 & 0x1f);
            if (uVar5 == 0) {
              uVar5 = 1;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
            thunk_FUN_18021d300(&local_b0,0,0,uVar4,uVar5);
            (*pcVar7)(0x18021e000);
            (*extraout_x11_07)(uVar12,uVar19,uVar11,uVar19,uVar11,lVar17,local_118,&local_c0);
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar20);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)local_60);
      lVar18 = *(longlong *)(local_90 + 0x30);
      if (lVar18 == 0) {
        *(longlong *)(*(longlong *)(local_90 + 8) + 0x70) = lVar17;
      }
      else {
        *(longlong *)(lVar18 + 0x58) = lVar17;
        uVar11 = 0;
        if (*(int *)(lVar18 + 0x80) != 0) {
          do {
            uVar16 = 0;
            if (*(short *)(lVar18 + 0x3c) != 0) {
              do {
                lVar23 = *(longlong *)
                          (*(longlong *)(lVar18 + 0x40) + (ulonglong)(uVar16 + uVar11 * 0x10) * 8);
                lVar14 = *(longlong *)(lVar23 + 8);
                uVar12 = (*pcVar7)();
                (*extraout_x11_08)(uVar12,*(undefined4 *)(lVar14 + 0x94),
                                   *(undefined4 *)(lVar14 + 0x98),1);
                uVar16 = uVar16 + 1;
                *(longlong *)(*(longlong *)(lVar23 + 8) + 0x70) = lVar17;
              } while (uVar16 < *(ushort *)(lVar18 + 0x3c));
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(lVar18 + 0x80));
        }
      }
      param_3 = local_90;
      FUN_18010a298(*(undefined8 *)(local_90 + 0x28),local_90);
      (*pcVar7)(0x18021e000);
      (*extraout_x11_09)();
    }
    uVar21 = *(ulonglong *)(*(longlong *)(param_3 + 8) + 0x70);
  }
  if (iVar9 == 3) {
    local_118 = (code *)0x0;
    local_124 = 0;
    uVar12 = (*pcVar7)(0x18021e000);
    uVar12 = (*extraout_x11_10)(uVar12,0,0,2,1,&local_118,&local_124);
    if ((int)uVar12 == 0) {
      lVar17 = *(longlong *)(local_100 + 8);
      uVar11 = *(uint *)(lVar17 + 0x20);
      if (uVar11 == 0) {
        uVar11 = (uint)*(byte *)(lVar17 + 0x26);
      }
      FUN_180107990(uVar12,*(undefined8 *)(local_100 + 0x40),local_118,
                    *(undefined4 *)(lVar17 + 0x18),local_124,*(undefined1 *)(lVar17 + 0x24),
                    *(undefined1 *)(lVar17 + 0x25),uVar11,param_4,local_d0,local_d8);
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    FUN_180116bd0(param_3,0);
    if (uVar11 != 0) goto LAB_180108298;
  }
  else {
    FUN_180116bd0(param_3,local_100);
    uVar11 = 1;
LAB_180108298:
    uVar24 = local_100;
    uVar22 = 0;
    if (param_4 != 0) {
      local_118 = pcVar7;
      local_90 = param_3;
      local_60 = uVar21;
      do {
        puVar1 = (ulonglong *)(local_d0 + uVar22 * 0x10);
        uStack_f8 = puVar1[1];
        local_50 = *puVar1;
        local_100 = local_50;
        if (local_d8 != 0) {
          piVar2 = (int *)(local_d8 + uVar22 * 8);
          local_100._0_4_ = (int)local_50;
          local_100._4_4_ = (int)(local_50 >> 0x20);
          iVar9 = piVar2[1] - local_100._4_4_;
          iVar10 = *piVar2 - (int)local_100;
          uStack_48 = uStack_f8;
          thunk_FUN_18021d33c(&local_100,iVar10,iVar9);
        }
        local_50 = local_100;
        uStack_48 = uStack_f8;
        iVar9 = FUN_1801040e8(*(undefined4 *)(uVar24 + 0x48));
        iVar10 = FUN_180104198(extraout_x10 & 0xffffffff);
        local_a0 = 0;
        uVar11 = 1;
        local_94 = 1;
        uStack_b8 = 0;
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        uVar12 = *(undefined8 *)(local_80 + 0xe98);
        local_98 = 0x10100;
        thunk_FUN_18021d300(&local_b0,(int)*puVar1,*(undefined4 *)((longlong)puVar1 + 4),
                            (int)puVar1[1],*(undefined4 *)((longlong)puVar1 + 0xc));
        thunk_FUN_18021d300(&local_c0,local_50 & 0xffffffff,local_50 >> 0x20,uStack_48 & 0xffffffff,
                            uStack_48 >> 0x20);
        if ((local_f0 == local_ec) && (local_f0 - 0xeU < 7)) {
          uVar16 = -iVar9;
          uVar19 = -iVar10;
          local_b0 = CONCAT44(local_b0._4_4_ & uVar19,(uint)local_b0 & uVar16);
          local_a8 = CONCAT44((local_a8._4_4_ + iVar10) - 1U & uVar19,
                              ((int)local_a8 + iVar9) - 1U & uVar16);
          local_c0 = CONCAT44(local_c0._4_4_ & uVar19,(uint)local_c0 & uVar16);
          uStack_b8 = CONCAT44((uStack_b8._4_4_ + iVar10) - 1U & uVar19,
                               ((int)uStack_b8 + iVar9) - 1U & uVar16);
        }
        iVar9 = thunk_FUN_18021d404(&local_b0);
        if (iVar9 == 0) {
          uVar11 = 1;
          iVar9 = thunk_FUN_18021d404(&local_c0);
          if (iVar9 == 0) {
            (*local_118)();
            uVar11 = (*extraout_x11_11)(uVar12,local_120[0],local_e0,local_e4,local_e8,local_60,
                                        local_78,&local_c0);
            uVar11 = uVar11 & 1;
          }
        }
        uVar16 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar16;
      } while (uVar16 < param_4);
      param_3 = local_90;
      pcVar7 = local_118;
      if (uVar11 == 0) goto LAB_180108508;
    }
    if (iVar25 == 3) {
      local_118 = (code *)0x0;
      local_120[0] = 0;
      uVar12 = (*pcVar7)(0x18021e000);
      uVar12 = (*extraout_x11_12)(uVar12,0,0,2,1,&local_118,local_120);
      if ((int)uVar12 == 0) {
        lVar17 = *(longlong *)(param_3 + 8);
        uVar16 = *(uint *)(lVar17 + 0x20);
        if (uVar16 == 0) {
          uVar16 = (uint)*(byte *)(lVar17 + 0x26);
        }
        FUN_180107990(uVar12,local_118,*(undefined8 *)(param_3 + 0x40),local_120[0],
                      *(undefined4 *)(lVar17 + 0x18),*(undefined1 *)(lVar17 + 0x24),
                      *(undefined1 *)(lVar17 + 0x25),uVar16,param_4,local_d0,local_d8);
      }
      else {
        uVar11 = 0;
      }
    }
    if (*(longlong *)(param_3 + 0x30) != 0) {
      *(undefined1 *)(*(longlong *)(param_3 + 0x30) + 0x89) = 0;
    }
  }
LAB_180108508:
  if (*(longlong *)(*(longlong *)(param_3 + 8) + 0x70) != 0) {
    FUN_18010a298(*(undefined8 *)(param_3 + 0x28),param_3);
  }
LAB_180108528:
  if (local_108 != 0) {
    (*pcVar7)(0x18021e000);
    (*extraout_x11_13)();
  }
  return uVar11;
}

