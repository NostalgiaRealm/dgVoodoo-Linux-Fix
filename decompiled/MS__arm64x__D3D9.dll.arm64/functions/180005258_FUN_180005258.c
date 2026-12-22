/*
 * FUN_180005258 at 180005258
 * undefined FUN_180005258(void)
 * Address ranges: 180005258-180005c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180005258(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,
                  longlong param_5,longlong *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong extraout_x10;
  longlong lVar17;
  ulonglong extraout_x12;
  ulonglong extraout_x13;
  longlong extraout_x14;
  longlong extraout_x15;
  uint uVar18;
  ulonglong uVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong lVar23;
  ulonglong extraout_d17;
  int extraout_var;
  longlong *local_128;
  uint local_120;
  uint local_11c;
  undefined4 local_118 [2];
  undefined8 local_110;
  undefined8 local_108;
  int local_100;
  uint local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  longlong *local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  ulonglong uStack_98;
  longlong *local_90;
  ulonglong uStack_88;
  uint local_80;
  longlong local_78;
  longlong *local_70;
  undefined8 local_68;
  longlong local_60;
  ulonglong uStack_58;
  
  uStack_88 = param_2[0xc];
  local_90 = (longlong *)param_2[0xb];
  lVar17 = param_2[1];
  iVar11 = (int)((ulonglong)param_2[10] >> 0x20);
  lVar16 = param_3[1];
  local_120 = (uint)((ulonglong)param_3[10] >> 0x20);
  uStack_58 = param_3[0xc];
  local_60 = param_3[0xb];
  local_78 = param_1;
  if ((iVar11 == 3) && (local_120 == 3)) {
    uVar13 = *(uint *)(lVar17 + 0x20);
    if (uVar13 == 0) {
      uVar13 = (uint)*(byte *)(lVar17 + 0x26);
    }
    FUN_180005110(param_1,param_2[8],param_3[8],*(undefined4 *)(lVar17 + 0x18),
                  *(undefined4 *)(lVar16 + 0x18),*(undefined1 *)(lVar17 + 0x24),
                  *(undefined1 *)(lVar17 + 0x25),uVar13,param_4,param_5,param_6);
    return 1;
  }
  local_f0 = *(undefined4 *)(lVar17 + 0x98);
  local_128 = *(longlong **)(lVar17 + 0x70);
  uVar1 = *(undefined4 *)(lVar16 + 0x94);
  uVar2 = *(undefined4 *)(lVar16 + 0x98);
  plVar20 = *(longlong **)(lVar16 + 0x70);
  local_ec = *(undefined4 *)(lVar17 + 0x94);
  if ((iVar11 == 3) && (local_120 == 1)) {
    bVar5 = true;
    cVar10 = (**(code **)(*plVar20 + 0x28))(plVar20,uVar1);
    if ((cVar10 == '\0') && (uVar14 = FUN_18000e248(param_3,&local_110,0,0,0,0), -1 < (int)uVar14))
    {
      lVar16 = param_2[1];
      uVar13 = *(uint *)(lVar16 + 0x20);
      if (uVar13 == 0) {
        uVar13 = (uint)*(byte *)(lVar16 + 0x26);
      }
      FUN_180005110(uVar14,param_2[8],local_108,*(undefined4 *)(lVar16 + 0x18),
                    (ulonglong)local_110 & 0xffffffff,*(undefined1 *)(lVar16 + 0x24),
                    *(undefined1 *)(lVar16 + 0x25),uVar13,param_4,param_5,param_6);
      FUN_18000e868(param_3,0);
      bVar5 = false;
    }
  }
  else {
    bVar5 = true;
    if ((iVar11 != 3) &&
       ((((local_120 == 1 &&
          (cVar10 = (**(code **)(*plVar20 + 0x28))(plVar20,uVar1,uVar2), cVar10 == '\0')) &&
         (cVar10 = (**(code **)(*local_128 + 0x28))(local_128,uVar1,uVar2), cVar10 == '\0')) &&
        ((*(longlong *)(param_2[1] + 0x28) != 0 &&
         (iVar12 = FUN_18000e248(param_3,&local_a0,0,0,1,0), -1 < iVar12)))))) {
      local_110 = (longlong *)0x0;
      local_108 = 0;
      uVar14 = FUN_18000e248(param_2,&local_70,&local_110,0x10,1,0);
      if (-1 < (int)uVar14) {
        lVar16 = param_2[1];
        uVar13 = *(uint *)(lVar16 + 0x20);
        if (uVar13 == 0) {
          uVar13 = (uint)*(byte *)(lVar16 + 0x26);
        }
        FUN_180005110(uVar14,local_68,uStack_98,(ulonglong)local_70 & 0xffffffff,
                      (ulonglong)local_a0 & 0xffffffff,*(undefined1 *)(lVar16 + 0x24),
                      *(undefined1 *)(lVar16 + 0x25),uVar13,param_4,param_5,param_6);
        bVar5 = false;
        FUN_18000e868(param_2,1);
      }
      FUN_18000e868(param_3,0);
    }
  }
  if (!bVar5) {
    return 1;
  }
  iVar12 = (int)param_3[0xe];
  local_118[0] = uVar1;
  local_f8 = iVar12;
  local_e8 = uVar2;
  if ((iVar11 == 3) && (local_120 != 3)) {
    local_70 = (longlong *)
               (**(code **)(**(longlong **)(local_78 + 0xe98) + 0x58))
                         (*(longlong **)(local_78 + 0xe98),uStack_88 & 0xffffffff,uStack_88 >> 0x20,
                          iVar12,1,0,1);
    local_ec = 0;
    local_f0 = 0;
    local_f4 = iVar12;
    local_e0 = local_70;
  }
  else {
    local_e0 = (longlong *)0x0;
    iVar12 = (int)param_2[0xe];
    local_70 = local_128;
    local_f4 = iVar12;
    if ((iVar11 != 3) && (local_120 == 3)) {
      plVar20 = (longlong *)
                (**(code **)(**(longlong **)(local_78 + 0xe98) + 0x58))
                          (*(longlong **)(local_78 + 0xe98),uStack_58 & 0xffffffff,uStack_58 >> 0x20
                           ,iVar12,1,0,1);
      local_e8 = 0;
      local_118[0] = 0;
      local_f8 = iVar12;
      local_e0 = plVar20;
    }
  }
  if ((local_70 == (longlong *)0x0) || (plVar20 == (longlong *)0x0)) {
    uVar13 = 0;
    goto LAB_180005c18;
  }
  if (((*(int *)(*(longlong *)(param_2[1] + 0x70) + 8) == 2) && ((local_120 & 0xfffffffd) == 0)) &&
     (*(int *)(*(longlong *)(param_3[1] + 0x70) + 8) != 2)) {
    lVar17 = param_3[0xc];
    lVar16 = param_3[6];
    if ((lVar16 != 0) && (*(short *)(lVar16 + 0x3c) != 0)) {
      lVar17 = *(longlong *)(**(longlong **)(lVar16 + 0x40) + 0x60);
    }
    uVar14 = FUN_1800078f8(param_3[5],&local_110);
    local_fc = (uint)lVar17;
    if (local_110._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180005640);
      (*pcVar9)();
    }
    uVar13 = 0;
    if (local_110._4_4_ != 0) {
      uVar13 = (local_fc * (int)local_110) / local_110._4_4_;
    }
    local_11c = (uint)((ulonglong)lVar17 >> 0x20);
    *(uint *)((longlong)param_3 + 0x74) = uVar13;
    if (local_108._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180005660);
      (*pcVar9)();
    }
    uVar13 = 0;
    if (local_108._4_4_ != 0) {
      uVar13 = (local_11c * (int)local_108) / local_108._4_4_;
    }
    *(uint *)(param_3 + 0xf) = uVar13;
    FUN_180002ee0(uVar14,*(undefined4 *)(extraout_x15 + 0xea8),*(undefined4 *)(extraout_x15 + 0xe68)
                  ,extraout_d17 & 0xffffffff,extraout_d17 >> 0x20);
    uVar13 = 1;
    local_80 = 6;
    if (extraout_var != 5) {
      local_80 = 1;
    }
    if (lVar16 != 0) {
      uVar13 = (uint)*(ushort *)(lVar16 + 0x3c);
    }
    local_128 = *(longlong **)(extraout_x14 + 0x68);
    local_a0 = local_128;
    func_0x0001801178a0(param_3);
    plVar20 = (longlong *)
              (**(code **)(*local_128 + 0x50))
                        (local_128,extraout_x13 & 0xffffffff,extraout_x12 & 0xffffffff,local_fc,
                         local_11c);
    if (plVar20 != (longlong *)0x0) {
      (**(code **)*param_3)(param_3);
      *(undefined1 *)(param_3[1] + 0xee) = 0;
      (**(code **)(*plVar20 + 0x88))(plVar20);
      uVar8 = local_80;
      plVar21 = local_a0;
      uVar7 = local_fc;
      uVar6 = local_11c;
      lVar16 = param_3[1];
      plVar22 = *(longlong **)(lVar16 + 0x70);
      *(uint *)(lVar16 + 0x100) = *(uint *)(lVar16 + 0x100) | 1;
      local_a4 = 1;
      uVar15 = 0;
      local_b0 = 0;
      local_a8 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      local_b8 = 0;
      local_c0 = 0;
      local_128 = param_3;
      local_110 = param_2;
      local_100 = iVar11;
      local_90 = param_6;
      local_60 = param_5;
      do {
        uVar18 = 0;
        if (uVar13 != 0) {
          do {
            uVar3 = uVar6 >> (ulonglong)(uVar18 & 0x1f);
            if (uVar3 == 0) {
              uVar3 = 1;
            }
            uVar4 = uVar7 >> (ulonglong)(uVar18 & 0x1f);
            if (uVar4 == 0) {
              uVar4 = 1;
            }
            (*__imp_USER32_dll_SetRect)(&local_c0,0,0,uVar4,uVar3);
            (**(code **)(*plVar21 + 0x108))
                      (plVar21,uVar18,uVar15,uVar18,uVar15,plVar20,plVar22,&local_d0);
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar13);
        }
        param_2 = local_110;
        param_3 = local_128;
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar8);
      lVar16 = local_128[6];
      param_5 = local_60;
      param_6 = local_90;
      iVar11 = local_100;
      if (lVar16 == 0) {
        *(longlong **)(local_128[1] + 0x70) = plVar20;
      }
      else {
        *(longlong **)(lVar16 + 0x58) = plVar20;
        uVar13 = 0;
        if (*(int *)(lVar16 + 0x80) != 0) {
          do {
            if (*(short *)(lVar16 + 0x3c) != 0) {
              uVar15 = 0;
              local_110 = plVar22;
              local_100 = iVar11;
              local_90 = param_6;
              local_60 = param_5;
              do {
                lVar23 = *(longlong *)
                          (*(longlong *)(lVar16 + 0x40) + (ulonglong)(uVar15 + uVar13 * 0x10) * 8);
                lVar17 = *(longlong *)(lVar23 + 8);
                (**(code **)(**(longlong **)(lVar17 + 0x70) + 0x30))
                          (*(longlong **)(lVar17 + 0x70),*(undefined4 *)(lVar17 + 0x94),
                           *(undefined4 *)(lVar17 + 0x98),1);
                uVar15 = uVar15 + 1;
                *(longlong **)(*(longlong *)(lVar23 + 8) + 0x70) = plVar20;
                param_5 = local_60;
                plVar22 = local_110;
                param_6 = local_90;
                iVar11 = local_100;
              } while (uVar15 < *(ushort *)(lVar16 + 0x3c));
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(lVar16 + 0x80));
        }
      }
      FUN_180007518(param_3[5],param_3);
      (**(code **)(*plVar22 + 0x20))(plVar22);
    }
    plVar20 = *(longlong **)(param_3[1] + 0x70);
  }
  if (iVar11 == 3) {
    local_128 = (longlong *)0x0;
    local_11c = 0;
    uVar14 = (**(code **)(*local_e0 + 0x58))(local_e0,0,0,2,1,&local_128,&local_11c);
    if ((int)uVar14 == 0) {
      lVar16 = param_2[1];
      uVar13 = *(uint *)(lVar16 + 0x20);
      if (uVar13 == 0) {
        uVar13 = (uint)*(byte *)(lVar16 + 0x26);
      }
      FUN_180005110(uVar14,param_2[8],local_128,*(undefined4 *)(lVar16 + 0x18),local_11c,
                    *(undefined1 *)(lVar16 + 0x24),*(undefined1 *)(lVar16 + 0x25),uVar13,param_4,
                    param_5,param_6);
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    FUN_18000ddd8(param_3,0);
    if (uVar13 != 0) goto LAB_1800059b0;
  }
  else {
    FUN_18000ddd8(param_3,param_2);
    uVar13 = 1;
LAB_1800059b0:
    uVar19 = 0;
    plVar21 = param_3;
    if (param_4 != 0) {
      do {
        local_110 = plVar20;
        local_128 = plVar21;
        plVar20 = (longlong *)(param_5 + uVar19 * 0x10);
        uStack_98 = plVar20[1];
        local_90 = (longlong *)*plVar20;
        local_a0 = local_90;
        if (param_6 != (longlong *)0x0) {
          local_a0._0_4_ = (int)local_90;
          local_a0._4_4_ = (int)((ulonglong)local_90 >> 0x20);
          iVar11 = (int)param_6[uVar19] - (int)local_a0;
          iVar12 = *(int *)((longlong)(param_6 + uVar19) + 4) - local_a0._4_4_;
          uStack_88 = uStack_98;
          (*__imp_USER32_dll_OffsetRect)(&local_a0,iVar11,iVar12);
        }
        local_90 = local_a0;
        uStack_88 = uStack_98;
        iVar11 = func_0x0001801040e8((int)param_2[9]);
        iVar12 = func_0x000180104198(extraout_x10 & 0xffffffff);
        local_b0 = 0;
        local_a4 = 1;
        uStack_c8 = 0;
        local_d0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        plVar21 = *(longlong **)(local_78 + 0xe98);
        local_a8 = 0x10100;
        (*__imp_USER32_dll_SetRect)
                  (&local_c0,(int)*plVar20,*(undefined4 *)((longlong)plVar20 + 4),(int)plVar20[1],
                   *(undefined4 *)((longlong)plVar20 + 0xc));
        (*__imp_USER32_dll_SetRect)
                  (&local_d0,(ulonglong)local_90 & 0xffffffff,(ulonglong)local_90 >> 0x20,
                   uStack_88 & 0xffffffff,uStack_88 >> 0x20);
        if ((local_f4 == local_f8) && (local_f4 - 0xeU < 7)) {
          uVar13 = -iVar11;
          uVar15 = -iVar12;
          local_c0 = CONCAT44(local_c0._4_4_ & uVar15,(uint)local_c0 & uVar13);
          local_b8 = CONCAT44((local_b8._4_4_ + iVar12) - 1U & uVar15,
                              ((int)local_b8 + iVar11) - 1U & uVar13);
          local_d0 = CONCAT44(local_d0._4_4_ & uVar15,(uint)local_d0 & uVar13);
          uStack_c8 = CONCAT44((uStack_c8._4_4_ + iVar12) - 1U & uVar15,
                               ((int)uStack_c8 + iVar11) - 1U & uVar13);
        }
        iVar11 = (*__imp_USER32_dll_IsRectEmpty)(&local_c0);
        uVar13 = 1;
        if (iVar11 == 0) {
          uVar13 = 1;
          iVar11 = (*__imp_USER32_dll_IsRectEmpty)(&local_d0);
          if (iVar11 == 0) {
            uVar13 = (**(code **)(*plVar21 + 0x108))
                               (plVar21,local_118[0],local_e8,local_ec,local_f0,local_110,local_70,
                                &local_d0);
            uVar13 = uVar13 & 1;
          }
        }
        uVar15 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar15;
        plVar21 = local_128;
        plVar20 = local_110;
      } while (uVar15 < param_4);
      param_3 = local_128;
      if (uVar13 == 0) goto LAB_180005bf8;
    }
    if (local_120 == 3) {
      local_128 = (longlong *)0x0;
      local_118[0] = 0;
      uVar14 = (**(code **)(*local_e0 + 0x58))(local_e0,0,0,2,1,&local_128,local_118);
      if ((int)uVar14 == 0) {
        lVar16 = param_3[1];
        uVar15 = *(uint *)(lVar16 + 0x20);
        if (uVar15 == 0) {
          uVar15 = (uint)*(byte *)(lVar16 + 0x26);
        }
        FUN_180005110(uVar14,local_128,param_3[8],local_118[0],*(undefined4 *)(lVar16 + 0x18),
                      *(undefined1 *)(lVar16 + 0x24),*(undefined1 *)(lVar16 + 0x25),uVar15,param_4,
                      param_5,param_6);
      }
      else {
        uVar13 = 0;
      }
    }
    if (param_3[6] != 0) {
      *(undefined1 *)(param_3[6] + 0x89) = 0;
    }
  }
LAB_180005bf8:
  if (*(longlong *)(param_3[1] + 0x70) != 0) {
    FUN_180007518(param_3[5],param_3);
  }
LAB_180005c18:
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x20))();
  }
  return uVar13;
}

