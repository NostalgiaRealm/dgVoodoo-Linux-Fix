/*
 * FUN_180029720 at 180029720
 * undefined FUN_180029720(void)
 * Address ranges: 180029720-180029df7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180029720(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined2 *puVar5;
  short sVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong uVar20;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  longlong *plVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  lVar14 = FUN_1800dce88(DAT_1802472b0);
  param_1[0x4a] = lVar14;
  if (lVar14 == 0) {
    return 0;
  }
  local_58 = 0;
  local_198 = (longlong *)0x0;
  uStack_78 = 0x100000001;
  local_80 = 0x100000001;
  local_70 = 0x10000001c;
  uStack_68 = 0;
  puVar3 = (undefined8 *)(lVar14 + (ulonglong)*(uint *)(param_1 + 0x4b) * 0x18c0 + 0x6b0);
  local_60 = 8;
  param_1[0x4c] = (longlong)puVar3;
  local_110 = &DAT_180242e44;
  uStack_108 = 0x400000004;
  local_100 = &DAT_180242e44;
  uStack_f8 = 0x400000004;
  local_f0 = &DAT_180242e44;
  uStack_e8 = 0x400000004;
  local_e0 = &DAT_180242e44;
  uStack_d8 = 0x400000004;
  local_d0 = &DAT_180242e44;
  uStack_c8 = 0x400000004;
  local_c0 = &DAT_180242e44;
  uStack_b8 = 0x400000004;
  plVar15 = (longlong *)*puVar3;
  iVar11 = (**(code **)(*plVar15 + 0x28))(plVar15,&local_80,&local_110,&local_198);
  if (-1 < iVar11) {
    local_178 = 0;
    local_188 = 0x40000001c;
    uStack_180 = 0xffffffff00000000;
    iVar11 = (**(code **)(**(longlong **)param_1[0x4c] + 0x38))
                       (*(longlong **)param_1[0x4c],local_198,&local_188,param_1 + 0x47);
    if (-1 < iVar11) {
      local_1a0 = (longlong *)0x0;
      local_130 = 0x10000001c;
      uStack_128 = 0;
      local_140 = 0x100000001;
      uStack_138 = 0x600000001;
      local_118 = 4;
      local_120 = 8;
      iVar11 = (**(code **)(**(longlong **)param_1[0x4c] + 0x28))
                         (*(longlong **)param_1[0x4c],&local_140,&local_110,&local_1a0);
      if (-1 < iVar11) {
        local_160 = 0;
        local_170 = 0x90000001c;
        uStack_168 = 0xffffffff00000000;
        iVar11 = (**(code **)(**(longlong **)param_1[0x4c] + 0x38))
                           (*(longlong **)param_1[0x4c],local_1a0,&local_170,param_1 + 0x48);
        if (-1 < iVar11) {
          local_a0 = 0x1c;
          uStack_98 = 8;
          local_90 = 0;
          uStack_a8 = 0x100000001;
          local_b0 = 0x100000001;
          local_190 = (longlong *)0x0;
          iVar11 = (**(code **)(**(longlong **)param_1[0x4c] + 0x30))
                             (*(longlong **)param_1[0x4c],&local_b0,&local_110,&local_190);
          if (-1 < iVar11) {
            local_148 = 0;
            local_158 = 0x80000001c;
            uStack_150 = 0xffffffff00000000;
            iVar11 = (**(code **)(**(longlong **)param_1[0x4c] + 0x38))
                               (*(longlong **)param_1[0x4c],local_190,&local_158,param_1 + 0x49);
            if (-1 < iVar11) {
              (**(code **)(*local_198 + 0x10))();
              (**(code **)(*local_1a0 + 0x10))();
              uVar16 = (**(code **)(*local_190 + 0x10))();
              uVar20 = DAT_1802472b0;
              plVar15 = param_1 + 0x1b;
              bVar7 = true;
              uVar22 = 0;
              lVar14 = param_1[0x4a] + (ulonglong)*(uint *)(param_1 + 0x4b) * 0x18c0;
              auVar8._8_8_ = lVar14;
              auVar8._0_8_ = uVar16;
              auVar24._8_8_ = lVar14;
              auVar24._0_8_ = uVar16;
              iVar11 = *(int *)(lVar14 + 0x6cc);
              param_1[0x1c] = 0;
              *plVar15 = 0;
              param_1[0x1e] = 0;
              param_1[0x1d] = 0;
              param_1[0x20] = 0;
              param_1[0x1f] = 0;
              param_1[0x22] = 0;
              param_1[0x21] = 0;
              param_1[0x24] = 0;
              param_1[0x23] = 0;
              param_1[0x26] = 0;
              param_1[0x25] = 0;
              param_1[0x28] = 0;
              param_1[0x27] = 0;
              param_1[0x2a] = 0;
              param_1[0x29] = 0;
              param_1[0x2c] = 0;
              param_1[0x2b] = 0;
              puVar5 = &DAT_180242c60;
              if (iVar11 != 0xa000) {
                puVar5 = &DAT_180242c38;
                auVar24 = auVar8;
              }
              do {
                plVar21 = param_1;
                if (!bVar7) goto LAB_180029d58;
                if (puVar5[uVar22] != 0) {
                  uVar12 = FUN_1800fecf0(uVar20,puVar5[uVar22],u_RT_CUSTOM_180234af8);
                  lVar17 = FUN_1800fed40(uVar20,puVar5[uVar22],u_RT_CUSTOM_180234af8);
                  if ((lVar17 == 0) ||
                     (iVar13 = (**(code **)(**(longlong **)(lVar14 + 0x6b0) + 0x78))
                                         (*(longlong **)(lVar14 + 0x6b0),lVar17,uVar12,0,
                                          plVar15 + uVar22), iVar13 < 0)) {
                    auVar24 = thunk_FUN_1800ffb38(lVar17);
                    bVar7 = false;
                  }
                  else {
                    auVar24 = thunk_FUN_1800ffb38(lVar17);
                  }
                }
                uVar23 = DAT_1802472b0;
                uVar1 = (int)uVar22 + 1;
                uVar22 = (ulonglong)uVar1;
              } while (uVar1 < 0x12);
              if (bVar7) {
                uVar1 = *(uint *)(param_1 + 0x4b);
                plVar4 = param_1 + 0x3e;
                puVar5 = &DAT_180242be0;
                if (iVar11 < 0xb000) {
                  puVar5 = &DAT_180242bd0;
                }
                lVar14 = param_1[0x4a];
                bVar7 = true;
                param_1[0x3f] = 0;
                *plVar4 = 0;
                param_1[0x41] = 0;
                param_1[0x40] = 0;
                uVar22 = 0;
                param_1[0x43] = 0;
                param_1[0x42] = 0;
                uVar20 = uVar23;
                do {
                  if (!bVar7) goto LAB_180029d30;
                  if (puVar5[uVar22] != 0) {
                    uVar12 = FUN_1800fecf0(uVar23,puVar5[uVar22],u_RT_CUSTOM_180234af8);
                    lVar17 = FUN_1800fed40(uVar23,puVar5[uVar22],u_RT_CUSTOM_180234af8);
                    if ((lVar17 == 0) ||
                       (plVar18 = *(longlong **)(lVar14 + (ulonglong)uVar1 * 0x18c0 + 0x6b0),
                       iVar13 = (**(code **)(*plVar18 + 0x68))
                                          (plVar18,lVar17,uVar12,0,plVar4 + uVar22), iVar13 < 0)) {
                      thunk_FUN_1800ffb38(lVar17);
                      bVar7 = false;
                      uVar20 = extraout_x1_00;
                    }
                    else {
                      thunk_FUN_1800ffb38(lVar17);
                      uVar20 = extraout_x1;
                    }
                  }
                  uVar2 = (int)uVar22 + 1;
                  uVar22 = (ulonglong)uVar2;
                } while (uVar2 < 6);
                if (bVar7) {
                  puVar5 = &DAT_180242cb0;
                  if (iVar11 < 0xb000) {
                    puVar5 = &DAT_180242c88;
                  }
                  uVar1 = *(uint *)(param_1 + 0x4b);
                  lVar14 = param_1[0x4a];
                  plVar18 = param_1 + 0x2d;
                  param_1[0x2e] = 0;
                  *plVar18 = 0;
                  param_1[0x30] = 0;
                  param_1[0x2f] = 0;
                  uVar22 = DAT_1802472b0;
                  bVar7 = true;
                  param_1[0x32] = 0;
                  param_1[0x31] = 0;
                  param_1[0x34] = 0;
                  param_1[0x33] = 0;
                  param_1[0x36] = 0;
                  param_1[0x35] = 0;
                  param_1[0x38] = 0;
                  param_1[0x37] = 0;
                  param_1[0x3a] = 0;
                  param_1[0x39] = 0;
                  param_1[0x3c] = 0;
                  param_1[0x3b] = 0;
                  uVar23 = 0;
                  param_1[0x3d] = 0;
                  do {
                    if (!bVar7) goto LAB_180029cd8;
                    if (puVar5[uVar23] != 0) {
                      uVar12 = FUN_1800fecf0(uVar22,puVar5[uVar23],u_RT_CUSTOM_180234af8);
                      lVar17 = FUN_1800fed40(uVar22,puVar5[uVar23],u_RT_CUSTOM_180234af8);
                      if ((lVar17 == 0) ||
                         (plVar19 = *(longlong **)(lVar14 + (ulonglong)uVar1 * 0x18c0 + 0x6b0),
                         iVar11 = (**(code **)(*plVar19 + 0x60))
                                            (plVar19,lVar17,uVar12,0,plVar18 + uVar23), iVar11 < 0))
                      {
                        thunk_FUN_1800ffb38(lVar17);
                        bVar7 = false;
                        uVar20 = extraout_x1_02;
                      }
                      else {
                        thunk_FUN_1800ffb38(lVar17);
                        uVar20 = extraout_x1_01;
                      }
                    }
                    uVar2 = (int)uVar23 + 1;
                    uVar23 = (ulonglong)uVar2;
                  } while (uVar2 < 0x11);
                  if (bVar7) {
                    auVar24 = FUN_1800dd0f0(param_1[0x4a],(int)param_1[0x4b],DAT_1802472b0,1,
                                            &DAT_180242c30,&PTR_PTR_180242bc0,param_1 + 0x46,
                                            param_1 + 0x45);
                    uVar20 = auVar24._8_8_;
                    if ((auVar24._0_8_ & 1) != 0) {
                      bVar7 = true;
                      lVar14 = 0;
                      local_1a0 = plVar18;
                      local_198 = param_1;
                      do {
                        uVar20 = DAT_1802472b0;
                        sVar6 = puVar5[lVar14];
                        if (sVar6 == 0) {
                          param_1[lVar14 + 1] = 0;
                          *(undefined4 *)((longlong)param_1 + lVar14 * 4 + 0x90) = 0;
                        }
                        else {
                          uVar12 = FUN_1800fecf0(DAT_1802472b0,sVar6,u_RT_CUSTOM_180234af8);
                          auVar24 = FUN_1800fed40(uVar20,sVar6,u_RT_CUSTOM_180234af8);
                          lVar17 = auVar24._0_8_;
                          if (lVar17 != 0) {
                            param_1[lVar14 + 1] = lVar17;
                            *(undefined4 *)((longlong)param_1 + lVar14 * 4 + 0x90) = uVar12;
                          }
                          bVar7 = (bool)(lVar17 != 0 & bVar7);
                        }
                        plVar21 = local_198;
                        plVar18 = local_1a0;
                        lVar14 = lVar14 + 1;
                      } while (lVar14 != 0x11);
                      if (bVar7) {
                        return 1;
                      }
                      FUN_1800dd238(auVar24._0_8_,auVar24._8_8_,1,local_198 + 0x46,local_198 + 0x45)
                      ;
                      uVar20 = extraout_x1_03;
                    }
                    lVar14 = 0;
                    do {
                      if ((longlong *)plVar18[lVar14] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)plVar18[lVar14] + 0x10))();
                        plVar18[lVar14] = 0;
                        uVar20 = extraout_x1_04;
                      }
                      lVar14 = lVar14 + 1;
                    } while (lVar14 != 0x11);
                  }
                  else {
LAB_180029cd8:
                    lVar14 = 0;
                    do {
                      if ((longlong *)plVar18[lVar14] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)plVar18[lVar14] + 0x10))();
                        plVar18[lVar14] = 0;
                        uVar20 = extraout_x1_05;
                      }
                      lVar14 = lVar14 + 1;
                    } while (lVar14 != 0x11);
                  }
                  lVar14 = 0;
                  do {
                    auVar9._8_8_ = 0;
                    auVar9._0_8_ = uVar20;
                    auVar24 = auVar9 << 0x40;
                    if ((longlong *)plVar4[lVar14] != (longlong *)0x0) {
                      auVar24 = (**(code **)(*(longlong *)plVar4[lVar14] + 0x10))();
                      plVar4[lVar14] = 0;
                    }
                    uVar20 = auVar24._8_8_;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 != 6);
                }
                else {
LAB_180029d30:
                  lVar14 = 0;
                  do {
                    auVar10._8_8_ = 0;
                    auVar10._0_8_ = uVar20;
                    auVar24 = auVar10 << 0x40;
                    if ((longlong *)plVar4[lVar14] != (longlong *)0x0) {
                      auVar24 = (**(code **)(*(longlong *)plVar4[lVar14] + 0x10))();
                      plVar4[lVar14] = 0;
                    }
                    uVar20 = auVar24._8_8_;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 != 6);
                }
              }
LAB_180029d58:
              FUN_1800dd098(auVar24._0_8_,auVar24._8_8_,0x12,plVar15);
              FUN_1800dd450(plVar21[0x4a],(int)plVar21[0x4b],plVar21[0x47]);
              param_1 = plVar21;
              goto LAB_180029dc8;
            }
            (**(code **)(*local_190 + 0x10))();
          }
          (**(code **)(*(longlong *)param_1[0x48] + 0x10))();
        }
        (**(code **)(*local_1a0 + 0x10))();
      }
      (**(code **)(*(longlong *)param_1[0x47] + 0x10))();
    }
    (**(code **)(*local_198 + 0x10))();
  }
LAB_180029dc8:
  FUN_1800dcf10(param_1[0x4a]);
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  return 0;
}

