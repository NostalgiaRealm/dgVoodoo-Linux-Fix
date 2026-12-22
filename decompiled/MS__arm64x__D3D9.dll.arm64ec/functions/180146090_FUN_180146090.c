/*
 * FUN_180146090 at 180146090
 * undefined FUN_180146090(void)
 * Address ranges: 180146090-180146703;18014671c-180146f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180146090(ulonglong param_1,longlong *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  longlong lVar12;
  longlong lVar13;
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
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  longlong lVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong local_e0;
  longlong *local_d8;
  longlong local_d0;
  longlong *local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined1 auStack_90 [8];
  longlong local_88;
  
  uVar11 = DAT_1802516c8;
  puVar4 = PTR_s_DGD3D12ROOT_180245680;
  local_c0 = param_1 + 0xc000;
  lVar14 = param_1 + 0x8000;
  local_d8 = param_2;
  uVar7 = thunk_FUN_18021d094(0);
  iVar5 = thunk_FUN_18021d6d4(uVar7,puVar4,auStack_90);
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  lVar8 = 0;
  if (iVar5 != 0) {
    lVar8 = local_88;
  }
  if (lVar8 == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar8 = (*extraout_x11)(uVar11,0);
    plVar15 = (longlong *)(param_1 + 0xf6d8);
    if (lVar8 == 0) goto LAB_180146f6c;
  }
  plVar15 = (longlong *)(param_1 + 0xf6d8);
  FUN_1801012e0(lVar8 + 8);
  *plVar15 = lVar8;
  lVar8 = FUN_18021c090(0x20000);
  *(longlong *)(param_1 + 0x20) = lVar8;
  plVar16 = plVar15;
  if (lVar8 != 0) {
    lVar8 = FUN_18021c090(0x2000);
    *(longlong *)(param_1 + 0x28) = lVar8;
    if (lVar8 != 0) {
      *(undefined1 *)(param_1 + 0xaa) = *(undefined1 *)((longlong)local_d8 + 4);
      *(undefined1 *)(param_1 + 0xab) = *(undefined1 *)((longlong)local_d8 + 5);
      *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)((longlong)local_d8 + 6);
      *(undefined1 *)(param_1 + 0xad) = *(undefined1 *)((longlong)local_d8 + 7);
      lVar8 = *local_d8;
      *(int *)(param_1 + 0xa0) = (int)lVar8;
      *(int *)(param_1 + 0xa4) = (int)lVar8 * 0x10 + 0x140;
      *(char *)(param_1 + 0xae) = (char)local_d8[1];
      *(undefined1 *)(param_1 + 0xaf) = *(undefined1 *)((longlong)local_d8 + 9);
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      lVar8 = *plVar15 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x1b00;
      *(longlong *)(param_1 + 0xf6e0) = lVar8 + 0x900;
      *(ulonglong *)(param_1 + 0xf6e8) =
           *plVar15 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + 0x6d0;
      FUN_18021b5b0(lVar8 + 0x1bc0);
      lVar8 = local_c0;
      lVar13 = *plVar15;
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0xf79c) = *(undefined1 *)(param_1 + 0x10);
      lVar12 = *(longlong *)(param_1 + 0xf6f8);
      *(longlong *)(param_1 + 0xf748) = lVar13;
      *(longlong *)(param_1 + 0xf790) = lVar13;
      *(undefined4 *)(local_c0 + 0x3750) = uVar1;
      *(undefined4 *)(local_c0 + 0x3798) = uVar1;
      lVar12 = *(longlong *)(lVar12 + 0x1a0);
      *(longlong *)(param_1 + 0xf6f0) = lVar12;
      if (lVar12 == 0) goto LAB_180146f0c;
      lVar12 = 0;
      if (lVar13 != 0) {
        lVar12 = lVar13 + 0x6d0;
      }
      lVar12 = FUN_180209b90(lVar12,uVar1,0,0x200,1);
      *(longlong *)(param_1 + 0xf700) = lVar12;
      if (lVar12 != 0) {
        lVar12 = 0;
        if (*plVar15 != 0) {
          lVar12 = *plVar15 + 0x6d0;
        }
        lVar12 = FUN_180209b90(lVar12,*(undefined4 *)(param_1 + 0x18),1,0x200,1);
        *(longlong *)(param_1 + 0xf708) = lVar12;
        if (lVar12 != 0) {
          lVar12 = *plVar15;
          uVar1 = *(undefined4 *)(param_1 + 0x18);
          iVar5 = *(int *)(param_1 + 0x9c) << 0xc;
          *(int *)(lVar8 + 0x3720) = iVar5;
          lVar8 = 0;
          if (lVar12 != 0) {
            lVar8 = lVar12 + 0x6a8;
          }
          lVar13 = 0;
          if (lVar12 != 0) {
            lVar13 = lVar12 + 0x6d0;
          }
          lVar8 = FUN_1802093a8(lVar13,uVar1,*(longlong *)(param_1 + 0xf6e0) + 0x15f0,iVar5,lVar8);
          *(longlong *)(param_1 + 0xf718) = lVar8;
          if (lVar8 != 0) {
            lVar12 = *plVar15;
            lVar8 = 0;
            if (lVar12 != 0) {
              lVar8 = lVar12 + 0x6a8;
            }
            lVar13 = 0;
            if (lVar12 != 0) {
              lVar13 = lVar12 + 0x6d0;
            }
            lVar8 = FUN_1802093a8(lVar13,*(undefined4 *)(param_1 + 0x18),
                                  *(longlong *)(param_1 + 0xf6e0) + 0x1680,0x4000,lVar8);
            *(longlong *)(param_1 + 0xf710) = lVar8;
            if (lVar8 != 0) {
              lVar8 = 0;
              if (*plVar15 != 0) {
                lVar8 = *plVar15 + 0x6d0;
              }
              lVar8 = FUN_1802093a8(lVar8,*(undefined4 *)(param_1 + 0x18),0,0xc20,0);
              *(longlong *)(param_1 + 0xf728) = lVar8;
              if (lVar8 != 0) {
                lVar8 = 0;
                if (*plVar15 != 0) {
                  lVar8 = *plVar15 + 0x6d0;
                }
                lVar8 = FUN_1802093a8(lVar8,*(undefined4 *)(param_1 + 0x18),
                                      *(longlong *)(param_1 + 0xf6e0) + 0x1560,0x8000,0);
                *(longlong *)(param_1 + 0xf738) = lVar8;
                if (lVar8 != 0) {
                  lVar8 = FUN_1802059a8(*plVar15 + 0x6d0,*(undefined4 *)(param_1 + 0x18),0x960,0,0);
                  *(longlong *)(param_1 + 0xf730) = lVar8;
                  if (lVar8 != 0) {
                    uVar9 = FUN_180203548(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1558),
                                          lVar8,*(longlong *)(param_1 + 0xf6e0) + 0x1710,0,0x960,
                                          &DAT_1802405d0,0,0);
                    if ((uVar9 & 1) != 0) {
                      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1558),
                                    *(undefined8 *)(param_1 + 0xf730),0,1,0);
                      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
                                    *(undefined8 *)(param_1 + 0xf730),0,1,0xc0);
                      uVar1 = *(undefined4 *)(param_1 + 0x18);
                      local_d8 = (longlong *)0x0;
                      if (*plVar15 != 0) {
                        local_d8 = (longlong *)(*plVar15 + 0x6d0);
                      }
                      puVar10 = (undefined8 *)FUN_18021c090(0x90);
                      if (puVar10 == (undefined8 *)0x0) {
                        *(undefined8 *)(param_1 + 0xf7e8) = 0;
                      }
                      else {
                        *(undefined4 *)(puVar10 + 2) = uVar1;
                        puVar10[3] = 0;
                        puVar10[4] = 0;
                        *(undefined4 *)(puVar10 + 7) = 0;
                        puVar10[1] = local_d8;
                        puVar10[5] = 0;
                        puVar10[6] = 0x2f0;
                        puVar10[0xd] = 0xffffffff00000000;
                        *(undefined1 *)((longlong)puVar10 + 0x3c) = 0;
                        puVar10[9] = 0;
                        puVar10[10] = 0;
                        puVar10[0xb] = 0;
                        puVar10[0xc] = 0;
                        puVar10[0xf] = 0;
                        puVar10[0xe] = 0;
                        puVar10[0x11] = 0;
                        puVar10[0x10] = 0;
                        *puVar10 = &PTR_FUN_1802327e0;
                        puVar10[8] = &PTR_FUN_180232818;
                        *(undefined8 **)(param_1 + 0xf7e8) = puVar10;
                        local_d8 = (longlong *)0x0;
                        if (*plVar15 != 0) {
                          local_d8 = (longlong *)(*plVar15 + 0x6d0);
                        }
                        local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_1 + 0x18));
                        puVar10 = (undefined8 *)FUN_18021c090(0x90);
                        if (puVar10 == (undefined8 *)0x0) {
                          *(undefined8 *)(param_1 + 0xf740) = 0;
                        }
                        else {
                          puVar10[3] = 0;
                          puVar10[4] = 0;
                          *(undefined4 *)(puVar10 + 7) = 0;
                          *(undefined1 *)((longlong)puVar10 + 0x3c) = 0;
                          puVar10[1] = local_d8;
                          puVar10[9] = 0;
                          puVar10[10] = 0;
                          puVar10[0xb] = 0;
                          puVar10[0xc] = 0;
                          *(undefined4 *)(puVar10 + 2) = (undefined4)local_e0;
                          puVar10[5] = 0;
                          puVar10[6] = 0x4d0;
                          puVar10[0xd] = 0xffffffff00000000;
                          puVar10[0xf] = 0;
                          puVar10[0xe] = 0;
                          puVar10[0x11] = 0;
                          puVar10[0x10] = 0;
                          *puVar10 = &PTR_FUN_1802327e0;
                          puVar10[8] = &PTR_FUN_180232818;
                          local_d8 = (longlong *)(param_1 + 0xf740);
                          *(undefined8 **)(param_1 + 0xf740) = puVar10;
                          local_c8 = (longlong *)0x0;
                          if (*plVar15 != 0) {
                            local_c8 = (longlong *)(*plVar15 + 0x6d0);
                          }
                          local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_1 + 0x18));
                          puVar10 = (undefined8 *)FUN_18021c090(0x90);
                          if (puVar10 == (undefined8 *)0x0) {
                            *(undefined8 *)(param_1 + 0xf7f8) = 0;
                          }
                          else {
                            puVar10[3] = 0;
                            puVar10[4] = 0;
                            *(undefined4 *)(puVar10 + 7) = 0;
                            *(undefined1 *)((longlong)puVar10 + 0x3c) = 0;
                            puVar10[1] = local_c8;
                            puVar10[9] = 0;
                            puVar10[10] = 0;
                            puVar10[0xb] = 0;
                            puVar10[0xc] = 0;
                            *(undefined4 *)(puVar10 + 2) = (undefined4)local_e0;
                            puVar10[5] = 0;
                            puVar10[6] = 0xec0;
                            puVar10[0xd] = 0xffffffff00000000;
                            puVar10[0xf] = 0;
                            puVar10[0xe] = 0;
                            puVar10[0x11] = 0;
                            puVar10[0x10] = 0;
                            *puVar10 = &PTR_FUN_1802327e0;
                            puVar10[8] = &PTR_FUN_180232818;
                            *(undefined8 **)(param_1 + 0xf7f8) = puVar10;
                            lVar8 = 0;
                            if (*plVar15 != 0) {
                              lVar8 = *plVar15 + 0x6d0;
                            }
                            lVar8 = FUN_1802093a8(lVar8,*(undefined4 *)(param_1 + 0x18),0,
                                                  *(int *)(param_1 + 0xa4) + 0xffU & 0xffffff00,0);
                            *(longlong *)(param_1 + 0xf7f0) = lVar8;
                            if (lVar8 != 0) {
                              lVar8 = 0;
                              if (*plVar15 != 0) {
                                lVar8 = *plVar15 + 0x6d0;
                              }
                              lVar8 = FUN_1802093a8(lVar8,*(undefined4 *)(param_1 + 0x18),0,0x100,0)
                              ;
                              *(longlong *)(param_1 + 0xf800) = lVar8;
                              if (lVar8 != 0) {
                                local_d0 = *plVar15;
                                local_d8 = (longlong *)(ulonglong)*(uint *)(param_1 + 0x18);
                                *(longlong *)(param_1 + 0xf810) =
                                     local_d0 + (longlong)local_d8 * 0x1b00 + 0x900;
                                lVar8 = 0;
                                if (local_d0 != 0) {
                                  lVar8 = local_d0 + 0x6d0;
                                }
                                lVar12 = FUN_18020af58(lVar8,local_d8,0);
                                *(longlong *)(param_1 + 0xf820) = lVar12;
                                if (lVar12 != 0) {
                                  lVar8 = FUN_18020af58(lVar8,(ulonglong)local_d8 & 0xffffffff,1);
                                  *(longlong *)(param_1 + 0xf828) = lVar8;
                                  if (lVar8 != 0) {
                                    lVar8 = thunk_FUN_18021cf68(0,0,0,0);
                                    *(longlong *)(param_1 + 0xf8b8) = lVar8;
                                    if (lVar8 != 0) {
                                      local_c8 = (longlong *)(param_1 + 0xf808);
                                      lVar8 = thunk_FUN_18021cf7c(0,0,FUN_180160418,local_c8,0,0);
                                      *(longlong *)(param_1 + 0xf8b0) = lVar8;
                                      if (lVar8 != 0) {
                                        thunk_FUN_18021cf2c(param_1 + 0xf888);
                                        lVar8 = *(longlong *)
                                                 (*(longlong *)(param_1 + 0xf810) + 0x1548);
                                        iVar5 = *(int *)(lVar8 + 0xbac);
                                        local_b8 = lVar8;
                                        if (*(int *)(lVar8 + 0xba8) == iVar5) {
                                          local_98 = iVar5 << 1;
                                          if (iVar5 == 0) {
                                            local_98 = 0x10;
                                          }
                                          lVar12 = CONCAT44(0,local_98) << 3;
                                          auVar3._8_8_ = 0;
                                          auVar3._0_8_ = CONCAT44(0,local_98);
                                          if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
                                            lVar12 = -1;
                                          }
                                          local_e0 = FUN_18021c090(lVar12);
                                          if (local_e0 != 0) {
                    /* WARNING: Subroutine does not return */
                                            thunk_FUN_180101c48(local_e0,*(undefined8 *)
                                                                          (lVar8 + 0xba0),
                                                                (ulonglong)*(uint *)(lVar8 + 0xbac)
                                                                << 3);
                                          }
                                        }
                                        else {
                                          *(longlong **)
                                           (*(longlong *)(lVar8 + 0xba0) +
                                           (ulonglong)*(uint *)(lVar8 + 0xba8) * 8) = local_c8;
                                          *(int *)(lVar8 + 0xba8) = *(int *)(lVar8 + 0xba8) + 1;
                                        }
                                        if ((*(uint *)(local_d0 + (longlong)local_d8 * 0x20 + 0x6e4)
                                            & 1) == 0) {
                                          *(undefined8 *)(param_1 + 0xf818) = 0;
                                        }
                                        else {
                                          FUN_180200c08(*(undefined8 *)
                                                         (*(longlong *)(param_1 + 0xf810) + 0x1548),
                                                        &DAT_180222418,param_1 + 0xf818);
                                        }
                                        uVar6 = FUN_180204d28(*(undefined8 *)
                                                               (*(longlong *)(param_1 + 0xf6e0) +
                                                               0x1978),1);
                                        local_d0 = local_c0;
                                        *(uint *)(local_c0 + 0x38c8) = uVar6;
                                        if (uVar6 != 0xffffffff) {
                                          local_b0 = 0x50000001c;
                                          local_a8 = 0;
                                          local_a0 = 1;
                                          lVar14 = *(longlong *)
                                                    (*(longlong *)(param_1 + 0xf6e0) + 0x1978);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_00)(uVar11,&local_d8);
                                          local_d8 = (longlong *)
                                                     ((longlong)local_d8 +
                                                     (ulonglong)
                                                     ((uVar6 & 0xffff) * *(int *)(lVar14 + 0x20)));
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_01)(uVar11,0,&local_b0);
                                          FUN_1801ffee8(*(longlong *)
                                                         (*(longlong *)(param_1 + 0xf6e0) + 0x1558)
                                                        + 8,0);
                                          FUN_1801636b0(param_1);
                                          *(undefined8 *)(param_1 + 0xf8f8) = 0;
                                          *(undefined8 *)(param_1 + 0xf8f0) = 0;
                                          *(undefined8 *)(param_1 + 0xf908) = 0;
                                          *(undefined8 *)(param_1 + 0xf900) = 0;
                                          *(undefined8 *)(param_1 + 0xf918) = 0;
                                          *(undefined8 *)(param_1 + 0xf910) = 0;
                                          *(undefined8 *)(param_1 + 0xf928) = 0;
                                          *(undefined8 *)(param_1 + 0xf920) = 0;
                                          *(undefined8 *)(param_1 + 0xf938) = 0;
                                          *(undefined8 *)(param_1 + 0xf930) = 0;
                                          *(undefined8 *)(param_1 + 0xf940) = 0;
                                          FUN_18021cd00(param_1 + 0xf94c,0,0x854);
                                          *(undefined8 *)(param_1 + 0xf8e8) =
                                               *(undefined8 *)(param_1 + 0xf6f0);
                                          *(undefined4 *)(local_d0 + 0x3948) = 2;
                                          (*(code *)puVar4)(0x18021e000);
                                          uVar11 = (*extraout_x11_02)();
                                          lVar14 = 0;
                                          *(undefined8 *)(param_1 + 0xf990) = uVar11;
                                          uVar2 = *(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180)
                                          ;
                                          local_d0 = param_1 + 0xfa18;
                                          local_b8 = param_1 + 0xfa98;
                                          uVar6 = uVar2 & 0xffff;
                                          local_e0 = param_1;
                                          do {
                                            *(uint *)(local_d0 + lVar14 * 4) = uVar2;
                                            lVar12 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                            uVar11 = (*(code *)puVar4)(0x18021e000);
                                            (*extraout_x11_03)(uVar11,&local_d8);
                                            lVar8 = local_c0;
                                            uVar9 = local_e0;
                                            local_d8 = (longlong *)
                                                       ((longlong)local_d8 +
                                                       (ulonglong)(*(int *)(lVar12 + 0x20) * uVar6))
                                            ;
                                            *(longlong **)(local_b8 + lVar14 * 8) = local_d8;
                                            lVar14 = lVar14 + 1;
                                          } while (lVar14 != 0x10);
                                          *(uint *)(local_c0 + 0x3bc0) = uVar2;
                                          local_d0 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_04)(uVar11,&local_e0);
                                          local_e0 = local_e0 + *(int *)(local_d0 + 0x20) * uVar6;
                                          *(ulonglong *)(param_1 + 0xfbd8) = local_e0;
                                          *(uint *)(lVar8 + 0x3bc4) = uVar2;
                                          local_d0 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_05)(uVar11,&local_e0);
                                          local_e0 = local_e0 + *(int *)(local_d0 + 0x20) * uVar6;
                                          *(ulonglong *)(param_1 + 0xfbe0) = local_e0;
                                          *(uint *)(lVar8 + 0x3bc8) = uVar2;
                                          local_d0 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_06)(uVar11,&local_e0);
                                          local_e0 = local_e0 + *(int *)(local_d0 + 0x20) * uVar6;
                                          *(ulonglong *)(param_1 + 0xfbe8) = local_e0;
                                          *(uint *)(lVar8 + 0x3bcc) = uVar2;
                                          local_d0 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_07)(uVar11,&local_e0);
                                          local_e0 = local_e0 + *(int *)(local_d0 + 0x20) * uVar6;
                                          *(ulonglong *)(param_1 + 0xfbf0) = local_e0;
                                          *(uint *)(lVar8 + 0x3bd0) = uVar2;
                                          lVar14 = *(longlong *)
                                                    (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_08)(uVar11,&local_e0);
                                          *(ulonglong *)(param_1 + 0xfbf8) =
                                               local_e0 + *(int *)(lVar14 + 0x20) * uVar6;
                                          *(undefined4 *)(lVar8 + 0x3950) = 1;
                                          *(undefined8 *)(param_1 + 0xf958) = 0;
                                          *(undefined8 *)(param_1 + 0xf960) = 0;
                                          *(undefined8 *)(param_1 + 0xf968) = 0;
                                          *(undefined8 *)(lVar8 + 0x3970) = 0;
                                          uVar7 = *(undefined8 *)(param_1 + 0xf710);
                                          uVar11 = *(undefined8 *)(param_1 + 0xf718);
                                          *(undefined4 *)(lVar8 + 0x3fc4) = 0;
                                          *(undefined8 *)(param_1 + 0xffb8) = uVar7;
                                          *(undefined8 *)(param_1 + 0xff38) = uVar11;
                                          *(undefined8 *)(param_1 + 0xf788) =
                                               *(undefined8 *)(param_1 + 0xf6e0);
                                          FUN_180209568(uVar11,&local_b0,2,0,0);
                                          lVar14 = local_a8;
                                          if (local_a8 != 0) {
                                            FUN_180209568(*(undefined8 *)(param_1 + 0xf710),
                                                          &local_b0,2,0,0);
                                            if (local_a8 != 0) {
                                              if (*(longlong *)(uVar9 + 0x68) !=
                                                  *(longlong *)(uVar9 + 0x60)) {
                                                *(int *)(uVar9 + 0x78) =
                                                     (int)*(longlong *)(uVar9 + 0x68) -
                                                     (int)*(undefined8 *)(uVar9 + 0x58);
                                              }
                                              *(longlong *)(uVar9 + 0x68) = lVar14;
                                              *(undefined4 *)(uVar9 + 0x78) = 0;
                                              *(undefined4 *)(uVar9 + 0x7c) = 0;
                                              *(longlong *)(uVar9 + 0x58) = lVar14;
                                              *(longlong *)(uVar9 + 0x60) = lVar14;
                                              *(undefined4 *)(uVar9 + 0x70) = 0;
                                              *(undefined4 *)(uVar9 + 0x74) = 0;
                                              *(longlong *)(uVar9 + 0x88) = local_a8;
                                              *(undefined8 *)(uVar9 + 0x90) = 0;
                                              return 1;
                                            }
                                            if (*(int *)(*(longlong *)(param_1 + 0xf718) + 0x34) !=
                                                0) {
                                              *(undefined4 *)
                                               (*(longlong *)(param_1 + 0xf718) + 0x34) = 0;
                                            }
                                          }
                                          return 1;
                                        }
                                        FUN_1801602e0(local_c8);
                                        FUN_180152778(param_1);
                                        goto LAB_180146e64;
                                      }
                                      thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0xf8b8));
                                    }
                                    lVar8 = *(longlong *)(param_1 + 0xf828);
                                    if (lVar8 != 0) {
                                      if (*(int *)(lVar8 + 0x18) != 0) {
                                        local_e0 = CONCAT44(local_e0._4_4_,*(uint *)(lVar8 + 0x20));
                                        lVar12 = *(longlong *)(lVar8 + 0x10) +
                                                 (ulonglong)*(uint *)(lVar8 + 0x20) * 0x30;
                                        if (*(longlong *)(lVar12 + 0x20) != 0) {
                                          (*(code *)puVar4)(0x18021e000);
                                          uVar9 = (*extraout_x11_09)();
                                          if (uVar9 < *(ulonglong *)(lVar12 + 0x28)) {
                                            lVar12 = *(longlong *)(lVar8 + 0x10) +
                                                     (local_e0 & 0xffffffff) * 0x30;
                                            uVar11 = (*(code *)puVar4)(0x18021e000);
                                            (*extraout_x11_10)(uVar11,*(undefined8 *)(lVar12 + 0x28)
                                                               ,*(undefined8 *)(lVar8 + 0x30));
                                            thunk_FUN_18021cfcc(*(undefined8 *)(lVar8 + 0x30),
                                                                0xffffffff);
                                          }
                                        }
                                        uVar9 = 0;
                                        if (*(int *)(lVar8 + 0x18) != 0) {
                                          uVar11 = 0x18021e000;
                                          local_e0 = param_1;
                                          local_d8 = plVar15;
                                          local_c8 = plVar15;
                                          local_c0 = lVar14;
                                          do {
                                            (*(code *)puVar4)(*(undefined8 *)
                                                               (uVar9 * 0x30 +
                                                                *(longlong *)(lVar8 + 0x10) + 8),
                                                              uVar11);
                                            (*extraout_x11_11)();
                                            (*(code *)puVar4)();
                                            (*extraout_x11_12)();
                                            uVar6 = (int)uVar9 + 1;
                                            uVar9 = (ulonglong)uVar6;
                                            uVar11 = extraout_x1;
                                            param_1 = local_e0;
                                            plVar15 = local_d8;
                                            plVar16 = local_c8;
                                            lVar14 = local_c0;
                                          } while (uVar6 < *(uint *)(lVar8 + 0x18));
                                        }
                                        FUN_18021c0c0(*(undefined8 *)(lVar8 + 0x10));
                                        *(undefined8 *)(lVar8 + 0x10) = 0;
                                        *(undefined8 *)(lVar8 + 0x18) = 0;
                                        thunk_FUN_18021cf04(*(undefined8 *)(lVar8 + 0x30));
                                        *(undefined8 *)(lVar8 + 0x30) = 0;
                                      }
                                      FUN_18021c0c0(*(undefined8 *)(lVar8 + 0x10));
                                      FUN_18021c0c0(lVar8,0x38);
                                    }
                                    *(undefined8 *)(lVar14 + 0x7828) = 0;
                                  }
                                  lVar8 = *(longlong *)(lVar14 + 0x7820);
                                  if (lVar8 != 0) {
                                    if (*(int *)(lVar8 + 0x18) != 0) {
                                      local_e0 = CONCAT44(local_e0._4_4_,*(uint *)(lVar8 + 0x20));
                                      lVar12 = *(longlong *)(lVar8 + 0x10) +
                                               (ulonglong)*(uint *)(lVar8 + 0x20) * 0x30;
                                      if (*(longlong *)(lVar12 + 0x20) != 0) {
                                        (*(code *)puVar4)(0x18021e000);
                                        uVar9 = (*extraout_x11_13)();
                                        if (uVar9 < *(ulonglong *)(lVar12 + 0x28)) {
                                          lVar12 = *(longlong *)(lVar8 + 0x10) +
                                                   (local_e0 & 0xffffffff) * 0x30;
                                          uVar11 = (*(code *)puVar4)(0x18021e000);
                                          (*extraout_x11_14)(uVar11,*(undefined8 *)(lVar12 + 0x28),
                                                             *(undefined8 *)(lVar8 + 0x30));
                                          thunk_FUN_18021cfcc(*(undefined8 *)(lVar8 + 0x30),
                                                              0xffffffff);
                                        }
                                      }
                                      uVar9 = 0;
                                      if (*(int *)(lVar8 + 0x18) != 0) {
                                        uVar11 = 0x18021e000;
                                        local_e0 = param_1;
                                        local_d8 = plVar15;
                                        local_c8 = plVar16;
                                        local_c0 = lVar14;
                                        do {
                                          (*(code *)puVar4)(*(undefined8 *)
                                                             (uVar9 * 0x30 +
                                                              *(longlong *)(lVar8 + 0x10) + 8),
                                                            uVar11);
                                          (*extraout_x11_15)();
                                          (*(code *)puVar4)();
                                          (*extraout_x11_16)();
                                          uVar6 = (int)uVar9 + 1;
                                          uVar9 = (ulonglong)uVar6;
                                          uVar11 = extraout_x1_00;
                                          param_1 = local_e0;
                                          plVar15 = local_d8;
                                          plVar16 = local_c8;
                                          lVar14 = local_c0;
                                        } while (uVar6 < *(uint *)(lVar8 + 0x18));
                                      }
                                      FUN_18021c0c0(*(undefined8 *)(lVar8 + 0x10));
                                      *(undefined8 *)(lVar8 + 0x10) = 0;
                                      *(undefined8 *)(lVar8 + 0x18) = 0;
                                      thunk_FUN_18021cf04(*(undefined8 *)(lVar8 + 0x30));
                                      *(undefined8 *)(lVar8 + 0x30) = 0;
                                    }
                                    FUN_18021c0c0(*(undefined8 *)(lVar8 + 0x10));
                                    FUN_18021c0c0(lVar8,0x38);
                                  }
                                  *(undefined8 *)(lVar14 + 0x7820) = 0;
                                }
                                FUN_180152778(param_1);
                                goto LAB_180146e64;
                              }
                              if (*(longlong *)(param_1 + 0xf7f0) != 0) {
                                FUN_180146f90(*(longlong *)(param_1 + 0xf7f0),1);
                              }
                            }
                            if (*(longlong *)(param_1 + 0xf7f8) != 0) {
                              FUN_180146f90(*(longlong *)(param_1 + 0xf7f8),1);
                            }
                          }
                          if (*local_d8 != 0) {
                            FUN_180146f90(*local_d8,1);
                          }
                        }
                        if (*(longlong *)(param_1 + 0xf7e8) != 0) {
                          FUN_180146f90(*(longlong *)(param_1 + 0xf7e8),1);
                        }
                      }
                    }
LAB_180146e64:
                    (*(code *)puVar4)(0x18021e000);
                    (*extraout_x11_17)();
                    *(undefined8 *)(lVar14 + 0x7730) = 0;
                  }
                  if (*(longlong *)(lVar14 + 0x7738) != 0) {
                    FUN_180146f90(*(longlong *)(lVar14 + 0x7738),1);
                  }
                  *(undefined8 *)(lVar14 + 0x7738) = 0;
                }
                if (*(longlong *)(lVar14 + 0x7728) != 0) {
                  FUN_180146f90(*(longlong *)(lVar14 + 0x7728),1);
                }
                *(undefined8 *)(lVar14 + 0x7728) = 0;
              }
              if (*(longlong *)(lVar14 + 0x7710) != 0) {
                FUN_180146f90(*(longlong *)(lVar14 + 0x7710),1);
              }
              *(undefined8 *)(lVar14 + 0x7710) = 0;
            }
            if (*(longlong *)(lVar14 + 0x7718) != 0) {
              FUN_180146f90(*(longlong *)(lVar14 + 0x7718),1);
            }
            *(undefined8 *)(lVar14 + 0x7718) = 0;
          }
          if (*(longlong *)(lVar14 + 0x7708) != 0) {
            FUN_180147110();
          }
          *(undefined8 *)(lVar14 + 0x7708) = 0;
        }
        if (*(longlong *)(lVar14 + 0x7700) != 0) {
          FUN_180147110();
        }
        *(undefined8 *)(lVar14 + 0x7700) = 0;
      }
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x28));
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
LAB_180146f0c:
  lVar14 = *plVar16;
  if ((lVar14 != 0) && (iVar5 = FUN_1801012d0(lVar14 + 8), iVar5 == 0)) {
    if (*(short *)(lVar14 + 0xc) != 0) {
      uVar11 = thunk_FUN_18021d094(0);
      thunk_FUN_18021d6e8(*(undefined2 *)(lVar14 + 0xc),uVar11);
      if (*(longlong *)(lVar14 + 0x10) != 0) {
        thunk_FUN_18021cd9c();
        *(undefined8 *)(lVar14 + 0x10) = 0;
      }
    }
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_18)(lVar14);
  }
LAB_180146f6c:
  *plVar15 = 0;
  return 0;
}

