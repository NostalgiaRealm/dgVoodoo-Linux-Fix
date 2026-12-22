/*
 * FUN_18003a5e0 at 18003a5e0
 * undefined FUN_18003a5e0(void)
 * Address ranges: 18003a5e0-18003addf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003a5e0(longlong param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  uint local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined1 auStack_a0 [8];
  longlong local_98;
  
  uVar13 = DAT_1802472b0;
  puVar5 = PTR_s_DGD3D12ROOT_1802441a0;
  uVar8 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
  iVar6 = (*__imp_USER32_dll_GetClassInfoExA)(uVar8,puVar5,auStack_a0);
  lVar9 = 0;
  if (iVar6 != 0) {
    lVar9 = local_98;
  }
  if ((lVar9 == 0) && (lVar9 = (*(code *)PTR_FUN_1802441a8)(uVar13,0), lVar9 == 0))
  goto LAB_18003b384;
  plVar15 = (longlong *)(param_1 + 0xf6d8);
  FUN_180001330(lVar9 + 8);
  *plVar15 = lVar9;
  lVar9 = thunk_FUN_1800ffaf8(0x20000);
  *(longlong *)(param_1 + 0x20) = lVar9;
  if (lVar9 != 0) {
    lVar9 = thunk_FUN_1800ffaf8(0x2000);
    *(longlong *)(param_1 + 0x28) = lVar9;
    if (lVar9 != 0) {
      *(char *)(param_1 + 0xaa) = (char)param_2[1];
      *(undefined1 *)(param_1 + 0xab) = *(undefined1 *)((longlong)param_2 + 5);
      *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)((longlong)param_2 + 6);
      *(undefined1 *)(param_1 + 0xad) = *(undefined1 *)((longlong)param_2 + 7);
      iVar6 = *param_2;
      *(int *)(param_1 + 0xa0) = iVar6;
      *(int *)(param_1 + 0xa4) = iVar6 * 0x10 + 0x140;
      *(char *)(param_1 + 0xae) = (char)param_2[2];
      *(undefined1 *)(param_1 + 0xaf) = *(undefined1 *)((longlong)param_2 + 9);
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      lVar9 = *plVar15 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x1b00;
      *(longlong *)(param_1 + 0xf6e0) = lVar9 + 0x900;
      *(ulonglong *)(param_1 + 0xf6e8) =
           *plVar15 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + 0x6d0;
      FUN_1800fe980(lVar9 + 0x1bc0);
      lVar14 = *plVar15;
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0xf79c) = *(undefined1 *)(param_1 + 0x10);
      *(longlong *)(param_1 + 0xf748) = lVar14;
      *(undefined4 *)(param_1 + 0xf750) = uVar1;
      *(longlong *)(param_1 + 0xf790) = lVar14;
      *(undefined4 *)(param_1 + 0xf798) = uVar1;
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x1a0);
      *(longlong *)(param_1 + 0xf6f0) = lVar9;
      if (lVar9 == 0) goto LAB_18003b318;
      lVar9 = 0;
      if (lVar14 != 0) {
        lVar9 = lVar14 + 0x6d0;
      }
      lVar9 = FUN_1800ee580(lVar9,uVar1,0,0x200,1);
      *(longlong *)(param_1 + 0xf700) = lVar9;
      if (lVar9 != 0) {
        lVar9 = 0;
        if (*plVar15 != 0) {
          lVar9 = *plVar15 + 0x6d0;
        }
        lVar9 = FUN_1800ee580(lVar9,*(undefined4 *)(param_1 + 0x18),1,0x200,1);
        *(longlong *)(param_1 + 0xf708) = lVar9;
        if (lVar9 != 0) {
          lVar14 = *plVar15;
          iVar6 = *(int *)(param_1 + 0x9c) << 0xc;
          *(int *)(param_1 + 0xf720) = iVar6;
          lVar9 = 0;
          if (lVar14 != 0) {
            lVar9 = lVar14 + 0x6a8;
          }
          lVar16 = 0;
          if (lVar14 != 0) {
            lVar16 = lVar14 + 0x6d0;
          }
          lVar9 = FUN_1800ea878(lVar16,*(undefined4 *)(param_1 + 0x18),
                                *(longlong *)(param_1 + 0xf6e0) + 0x15f0,iVar6,lVar9);
          *(longlong *)(param_1 + 0xf718) = lVar9;
          if (lVar9 != 0) {
            lVar14 = *plVar15;
            lVar9 = 0;
            if (lVar14 != 0) {
              lVar9 = lVar14 + 0x6a8;
            }
            lVar16 = 0;
            if (lVar14 != 0) {
              lVar16 = lVar14 + 0x6d0;
            }
            lVar9 = FUN_1800ea878(lVar16,*(undefined4 *)(param_1 + 0x18),
                                  *(longlong *)(param_1 + 0xf6e0) + 0x1680,0x4000,lVar9);
            *(longlong *)(param_1 + 0xf710) = lVar9;
            if (lVar9 != 0) {
              lVar9 = 0;
              if (*plVar15 != 0) {
                lVar9 = *plVar15 + 0x6d0;
              }
              lVar9 = FUN_1800ea878(lVar9,*(undefined4 *)(param_1 + 0x18),0,0xc20,0);
              *(longlong *)(param_1 + 0xf728) = lVar9;
              if (lVar9 != 0) {
                lVar9 = 0;
                if (*plVar15 != 0) {
                  lVar9 = *plVar15 + 0x6d0;
                }
                lVar9 = FUN_1800ea878(lVar9,*(undefined4 *)(param_1 + 0x18),
                                      *(longlong *)(param_1 + 0xf6e0) + 0x1560,0x8000,0);
                *(longlong *)(param_1 + 0xf738) = lVar9;
                if (lVar9 != 0) {
                  lVar9 = FUN_1800e3970(*plVar15 + 0x6d0,*(undefined4 *)(param_1 + 0x18),0x960,0,0);
                  *(longlong *)(param_1 + 0xf730) = lVar9;
                  if (lVar9 != 0) {
                    uVar10 = FUN_1800e6fb8(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1558)
                                           ,lVar9,*(longlong *)(param_1 + 0xf6e0) + 0x1710,0,0x960,
                                           &DAT_180242e70,0,0);
                    if ((uVar10 & 1) != 0) {
                      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1558),
                                    *(undefined8 *)(param_1 + 0xf730),0,1,0);
                      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
                                    *(undefined8 *)(param_1 + 0xf730),0,1,0xc0);
                      uVar1 = *(undefined4 *)(param_1 + 0x18);
                      lVar9 = 0;
                      if (*plVar15 != 0) {
                        lVar9 = *plVar15 + 0x6d0;
                      }
                      puVar11 = (undefined8 *)FUN_1800ffaf8(0x90);
                      if (puVar11 == (undefined8 *)0x0) {
                        *(undefined8 *)(param_1 + 0xf7e8) = 0;
                      }
                      else {
                        puVar11[5] = 0;
                        puVar11[6] = 0x2f0;
                        puVar11[0xd] = 0xffffffff00000000;
                        *(undefined4 *)(puVar11 + 2) = uVar1;
                        puVar11[1] = lVar9;
                        puVar11[3] = 0;
                        puVar11[4] = 0;
                        *(undefined4 *)(puVar11 + 7) = 0;
                        *(undefined1 *)((longlong)puVar11 + 0x3c) = 0;
                        puVar11[9] = 0;
                        puVar11[10] = 0;
                        puVar11[0xb] = 0;
                        puVar11[0xc] = 0;
                        puVar11[0xf] = 0;
                        puVar11[0xe] = 0;
                        puVar11[0x11] = 0;
                        puVar11[0x10] = 0;
                        *puVar11 = &PTR_FUN_180235610;
                        puVar11[8] = &PTR_DAT_180235678;
                        *(undefined8 **)(param_1 + 0xf7e8) = puVar11;
                        uVar1 = *(undefined4 *)(param_1 + 0x18);
                        local_e0 = 0;
                        if (*plVar15 != 0) {
                          local_e0 = *plVar15 + 0x6d0;
                        }
                        puVar11 = (undefined8 *)FUN_1800ffaf8(0x90);
                        if (puVar11 == (undefined8 *)0x0) {
                          *(undefined8 *)(param_1 + 0xf740) = 0;
                        }
                        else {
                          *(undefined4 *)(puVar11 + 2) = uVar1;
                          puVar11[3] = 0;
                          puVar11[4] = 0;
                          *(undefined4 *)(puVar11 + 7) = 0;
                          puVar11[1] = local_e0;
                          puVar11[5] = 0;
                          puVar11[6] = 0x4d0;
                          puVar11[0xd] = 0xffffffff00000000;
                          *(undefined1 *)((longlong)puVar11 + 0x3c) = 0;
                          puVar11[9] = 0;
                          puVar11[10] = 0;
                          puVar11[0xb] = 0;
                          puVar11[0xc] = 0;
                          puVar11[0xf] = 0;
                          puVar11[0xe] = 0;
                          puVar11[0x11] = 0;
                          puVar11[0x10] = 0;
                          *puVar11 = &PTR_FUN_180235610;
                          puVar11[8] = &PTR_DAT_180235678;
                          *(undefined8 **)(param_1 + 0xf740) = puVar11;
                          local_d8 = 0;
                          if (*plVar15 != 0) {
                            local_d8 = *plVar15 + 0x6d0;
                          }
                          local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_1 + 0x18));
                          puVar11 = (undefined8 *)FUN_1800ffaf8(0x90);
                          if (puVar11 == (undefined8 *)0x0) {
                            *(undefined8 *)(param_1 + 0xf7f8) = 0;
                          }
                          else {
                            puVar11[3] = 0;
                            puVar11[4] = 0;
                            *(undefined4 *)(puVar11 + 7) = 0;
                            *(undefined1 *)((longlong)puVar11 + 0x3c) = 0;
                            puVar11[1] = local_d8;
                            puVar11[9] = 0;
                            puVar11[10] = 0;
                            puVar11[0xb] = 0;
                            puVar11[0xc] = 0;
                            *(undefined4 *)(puVar11 + 2) = (undefined4)local_e0;
                            puVar11[5] = 0;
                            puVar11[6] = 0xec0;
                            puVar11[0xd] = 0xffffffff00000000;
                            puVar11[0xf] = 0;
                            puVar11[0xe] = 0;
                            puVar11[0x11] = 0;
                            puVar11[0x10] = 0;
                            *puVar11 = &PTR_FUN_180235610;
                            puVar11[8] = &PTR_DAT_180235678;
                            *(undefined8 **)(param_1 + 0xf7f8) = puVar11;
                            lVar9 = 0;
                            if (*plVar15 != 0) {
                              lVar9 = *plVar15 + 0x6d0;
                            }
                            lVar9 = FUN_1800ea878(lVar9,*(undefined4 *)(param_1 + 0x18),0,
                                                  *(int *)(param_1 + 0xa4) + 0xffU & 0xffffff00,0);
                            *(longlong *)(param_1 + 0xf7f0) = lVar9;
                            if (lVar9 != 0) {
                              lVar9 = 0;
                              if (*plVar15 != 0) {
                                lVar9 = *plVar15 + 0x6d0;
                              }
                              lVar9 = FUN_1800ea878(lVar9,*(undefined4 *)(param_1 + 0x18),0,0x100,0)
                              ;
                              *(longlong *)(param_1 + 0xf800) = lVar9;
                              if (lVar9 != 0) {
                                local_a8 = *plVar15;
                                uVar10 = (ulonglong)*(uint *)(param_1 + 0x18);
                                *(ulonglong *)(param_1 + 0xf810) =
                                     local_a8 + uVar10 * 0x1b00 + 0x900;
                                lVar9 = 0;
                                if (local_a8 != 0) {
                                  lVar9 = local_a8 + 0x6d0;
                                }
                                lVar14 = FUN_1800ef880(lVar9,uVar10,0);
                                *(longlong *)(param_1 + 0xf820) = lVar14;
                                if (lVar14 != 0) {
                                  lVar9 = FUN_1800ef880(lVar9,uVar10,1);
                                  *(longlong *)(param_1 + 0xf828) = lVar9;
                                  if (lVar9 != 0) {
                                    lVar9 = (*__imp_KERNEL32_dll_CreateEventA)(0,0,0,0);
                                    *(longlong *)(param_1 + 0xf8b8) = lVar9;
                                    if (lVar9 != 0) {
                                      local_e0 = param_1 + 0xf808;
                                      lVar9 = (*__imp_KERNEL32_dll_CreateThread)
                                                        (0,0,FUN_180052ad8,local_e0,0,0);
                                      *(longlong *)(param_1 + 0xf8b0) = lVar9;
                                      if (lVar9 != 0) {
                                        (*__imp_KERNEL32_dll_InitializeCriticalSection)
                                                  (param_1 + 0xf888);
                                        lVar9 = *(longlong *)
                                                 (*(longlong *)(param_1 + 0xf810) + 0x1548);
                                        iVar6 = *(int *)(lVar9 + 0xbac);
                                        local_b0 = lVar9;
                                        if (*(int *)(lVar9 + 0xba8) == iVar6) {
                                          local_b8 = iVar6 << 1;
                                          if (iVar6 == 0) {
                                            local_b8 = 0x10;
                                          }
                                          lVar14 = CONCAT44(0,local_b8) << 3;
                                          auVar3._8_8_ = 0;
                                          auVar3._0_8_ = CONCAT44(0,local_b8);
                                          if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
                                            lVar14 = -1;
                                          }
                                          local_d8 = thunk_FUN_1800ffaf8(lVar14);
                                          if (local_d8 != 0) {
                                            thunk_FUN_1800013f0(local_d8,*(undefined8 *)
                                                                          (lVar9 + 0xba0),
                                                                (ulonglong)*(uint *)(lVar9 + 0xbac)
                                                                << 3);
                                            thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0xba0));
                                            *(longlong *)(lVar9 + 0xba0) = local_d8;
                                            *(uint *)(lVar9 + 0xbac) = local_b8;
                                            goto LAB_18003ac60;
                                          }
                                        }
                                        else {
LAB_18003ac60:
                                          *(longlong *)
                                           (*(longlong *)(local_b0 + 0xba0) +
                                           (ulonglong)*(uint *)(local_b0 + 0xba8) * 8) = local_e0;
                                          *(int *)(local_b0 + 0xba8) =
                                               *(int *)(local_b0 + 0xba8) + 1;
                                        }
                                        if ((*(uint *)(local_a8 + uVar10 * 0x20 + 0x6e4) & 1) == 0)
                                        {
                                          *(undefined8 *)(param_1 + 0xf818) = 0;
                                        }
                                        else {
                                          FUN_1800e4e48(*(undefined8 *)
                                                         (*(longlong *)(param_1 + 0xf810) + 0x1548),
                                                        &DAT_180222658,param_1 + 0xf818);
                                        }
                                        uVar7 = FUN_1800e2fc0(*(undefined8 *)
                                                               (*(longlong *)(param_1 + 0xf6e0) +
                                                               0x1978),1);
                                        *(uint *)(param_1 + 0xf8c8) = uVar7;
                                        if (uVar7 != 0xffffffff) {
                                          local_d0 = 0x50000001c;
                                          lStack_c8 = 0;
                                          local_c0 = 1;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1978);
                                          plVar12 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) +
                                                     (ulonglong)(uVar7 >> 0x10) * 0x10);
                                          (**(code **)(*plVar12 + 0x48))(plVar12,&local_e0);
                                          local_e0 = local_e0 +
                                                     (ulonglong)
                                                     ((uVar7 & 0xffff) * *(int *)(lVar9 + 0x20));
                                          plVar15 = *(longlong **)
                                                     (*plVar15 +
                                                      (ulonglong)*(uint *)(param_1 + 0x18) * 0x20 +
                                                     0x6d0);
                                          (**(code **)(*plVar15 + 0xa0))(plVar15,0,&local_d0);
                                          FUN_1800e4308(*(longlong *)
                                                         (*(longlong *)(param_1 + 0xf6e0) + 0x1558)
                                                        + 8,0);
                                          FUN_180055c00(param_1);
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
                                          func_0x00018021cd00(param_1 + 0xf94c,0,0x854);
                                          *(undefined8 *)(param_1 + 0xf8e8) =
                                               *(undefined8 *)(param_1 + 0xf6f0);
                                          *(undefined4 *)(param_1 + 0xf948) = 2;
                                          uVar13 = (**(code **)(**(longlong **)(param_1 + 0xf730) +
                                                               0x58))();
                                          lVar9 = 0;
                                          *(undefined8 *)(param_1 + 0xf990) = uVar13;
                                          uVar2 = *(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180)
                                          ;
                                          lVar14 = (ulonglong)(uVar2 >> 0x10) * 0x10;
                                          uVar7 = uVar2 & 0xffff;
                                          do {
                                            *(uint *)(param_1 + 0xfa18 + lVar9 * 4) = uVar2;
                                            lVar16 = *(longlong *)
                                                      (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                            plVar15 = *(longlong **)
                                                       (*(longlong *)(lVar16 + 0x50) + lVar14);
                                            (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                            local_e0 = local_e0 +
                                                       (ulonglong)(*(int *)(lVar16 + 0x20) * uVar7);
                                            *(longlong *)(param_1 + 0xfa98 + lVar9 * 8) = local_e0;
                                            lVar9 = lVar9 + 1;
                                          } while (lVar9 != 0x10);
                                          *(uint *)(param_1 + 0xfbc0) = uVar2;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          plVar15 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) + lVar14);
                                          (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                          local_e0 = local_e0 +
                                                     (ulonglong)(*(int *)(lVar9 + 0x20) * uVar7);
                                          *(longlong *)(param_1 + 0xfbd8) = local_e0;
                                          *(uint *)(param_1 + 0xfbc4) = uVar2;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          plVar15 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) + lVar14);
                                          (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                          local_e0 = local_e0 +
                                                     (ulonglong)(*(int *)(lVar9 + 0x20) * uVar7);
                                          *(longlong *)(param_1 + 0xfbe0) = local_e0;
                                          *(uint *)(param_1 + 0xfbc8) = uVar2;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          plVar15 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) + lVar14);
                                          (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                          local_e0 = local_e0 +
                                                     (ulonglong)(*(int *)(lVar9 + 0x20) * uVar7);
                                          *(longlong *)(param_1 + 0xfbe8) = local_e0;
                                          *(uint *)(param_1 + 0xfbcc) = uVar2;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          plVar15 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) + lVar14);
                                          (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                          local_e0 = local_e0 +
                                                     (ulonglong)(*(int *)(lVar9 + 0x20) * uVar7);
                                          *(longlong *)(param_1 + 0xfbf0) = local_e0;
                                          *(uint *)(param_1 + 0xfbd0) = uVar2;
                                          lVar9 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1970);
                                          plVar15 = *(longlong **)
                                                     (*(longlong *)(lVar9 + 0x50) + lVar14);
                                          (**(code **)(*plVar15 + 0x48))(plVar15,&local_e0);
                                          *(ulonglong *)(param_1 + 0xfbf8) =
                                               local_e0 +
                                               (ulonglong)(*(int *)(lVar9 + 0x20) * uVar7);
                                          *(undefined4 *)(param_1 + 0xf950) = 1;
                                          *(undefined8 *)(param_1 + 0xf958) = 0;
                                          *(undefined8 *)(param_1 + 0xf960) = 0;
                                          *(undefined8 *)(param_1 + 0xf968) = 0;
                                          *(undefined8 *)(param_1 + 0xf970) = 0;
                                          *(undefined4 *)(param_1 + 0xffc4) = 0;
                                          *(undefined8 *)(param_1 + 0xffb8) =
                                               *(undefined8 *)(param_1 + 0xf710);
                                          *(undefined8 *)(param_1 + 0xff38) =
                                               *(undefined8 *)(param_1 + 0xf718);
                                          *(undefined8 *)(param_1 + 0xf788) =
                                               *(undefined8 *)(param_1 + 0xf6e0);
                                          FUN_1800ea9b0(*(undefined8 *)(param_1 + 0xf718),&local_d0,
                                                        2,0,0);
                                          lVar9 = lStack_c8;
                                          if (lStack_c8 != 0) {
                                            FUN_1800ea9b0(*(undefined8 *)(param_1 + 0xf710),
                                                          &local_d0,2,0,0);
                                            if (lStack_c8 != 0) {
                                              if (*(longlong *)(param_1 + 0x68) !=
                                                  *(longlong *)(param_1 + 0x60)) {
                                                *(int *)(param_1 + 0x78) =
                                                     (int)*(longlong *)(param_1 + 0x68) -
                                                     (int)*(undefined8 *)(param_1 + 0x58);
                                              }
                                              *(longlong *)(param_1 + 0x68) = lVar9;
                                              *(undefined4 *)(param_1 + 0x78) = 0;
                                              *(undefined4 *)(param_1 + 0x7c) = 0;
                                              *(longlong *)(param_1 + 0x58) = lVar9;
                                              *(longlong *)(param_1 + 0x60) = lVar9;
                                              *(undefined4 *)(param_1 + 0x70) = 0;
                                              *(undefined4 *)(param_1 + 0x74) = 0;
                                              *(longlong *)(param_1 + 0x88) = lStack_c8;
                                              *(undefined8 *)(param_1 + 0x90) = 0;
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
                                        FUN_1800529a0(local_e0);
                                        FUN_180046028(param_1);
                                        goto LAB_18003b27c;
                                      }
                                      (*__imp_KERNEL32_dll_CloseHandle)
                                                (*(undefined8 *)(param_1 + 0xf8b8));
                                    }
                                    lVar9 = *(longlong *)(param_1 + 0xf828);
                                    if (lVar9 != 0) {
                                      if (*(int *)(lVar9 + 0x18) != 0) {
                                        uVar7 = *(uint *)(lVar9 + 0x20);
                                        lVar14 = *(longlong *)(lVar9 + 0x10) +
                                                 (ulonglong)uVar7 * 0x30;
                                        plVar15 = *(longlong **)(lVar14 + 0x20);
                                        if ((plVar15 != (longlong *)0x0) &&
                                           (uVar10 = (**(code **)(*plVar15 + 0x40))(),
                                           uVar10 < *(ulonglong *)(lVar14 + 0x28))) {
                                          lVar14 = *(longlong *)(lVar9 + 0x10) +
                                                   (ulonglong)uVar7 * 0x30;
                                          plVar15 = *(longlong **)(lVar14 + 0x20);
                                          (**(code **)(*plVar15 + 0x48))
                                                    (plVar15,*(undefined8 *)(lVar14 + 0x28),
                                                     *(undefined8 *)(lVar9 + 0x30));
                                          (*__imp_KERNEL32_dll_WaitForSingleObject)
                                                    (*(undefined8 *)(lVar9 + 0x30),0xffffffff);
                                        }
                                        uVar10 = 0;
                                        if (*(int *)(lVar9 + 0x18) != 0) {
                                          do {
                                            (**(code **)(**(longlong **)
                                                           (uVar10 * 0x30 +
                                                            *(longlong *)(lVar9 + 0x10) + 8) + 0x10)
                                            )();
                                            (**(code **)(**(longlong **)
                                                           (*(longlong *)(lVar9 + 0x10) +
                                                           uVar10 * 0x30) + 0x10))();
                                            uVar7 = (int)uVar10 + 1;
                                            uVar10 = (ulonglong)uVar7;
                                          } while (uVar7 < *(uint *)(lVar9 + 0x18));
                                        }
                                        thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x10));
                                        pcVar4 = __imp_KERNEL32_dll_CloseHandle;
                                        *(undefined8 *)(lVar9 + 0x10) = 0;
                                        *(undefined8 *)(lVar9 + 0x18) = 0;
                                        (*pcVar4)(*(undefined8 *)(lVar9 + 0x30));
                                        *(undefined8 *)(lVar9 + 0x30) = 0;
                                      }
                                      thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x10));
                                      FUN_1800ffb38(lVar9,0x38);
                                    }
                                    *(undefined8 *)(param_1 + 0xf828) = 0;
                                  }
                                  lVar9 = *(longlong *)(param_1 + 0xf820);
                                  if (lVar9 != 0) {
                                    if (*(int *)(lVar9 + 0x18) != 0) {
                                      uVar7 = *(uint *)(lVar9 + 0x20);
                                      lVar14 = *(longlong *)(lVar9 + 0x10) + (ulonglong)uVar7 * 0x30
                                      ;
                                      plVar15 = *(longlong **)(lVar14 + 0x20);
                                      if ((plVar15 != (longlong *)0x0) &&
                                         (uVar10 = (**(code **)(*plVar15 + 0x40))(),
                                         uVar10 < *(ulonglong *)(lVar14 + 0x28))) {
                                        lVar14 = *(longlong *)(lVar9 + 0x10) +
                                                 (ulonglong)uVar7 * 0x30;
                                        plVar15 = *(longlong **)(lVar14 + 0x20);
                                        (**(code **)(*plVar15 + 0x48))
                                                  (plVar15,*(undefined8 *)(lVar14 + 0x28),
                                                   *(undefined8 *)(lVar9 + 0x30));
                                        (*__imp_KERNEL32_dll_WaitForSingleObject)
                                                  (*(undefined8 *)(lVar9 + 0x30),0xffffffff);
                                      }
                                      uVar10 = 0;
                                      if (*(int *)(lVar9 + 0x18) != 0) {
                                        do {
                                          (**(code **)(**(longlong **)
                                                         (uVar10 * 0x30 +
                                                          *(longlong *)(lVar9 + 0x10) + 8) + 0x10))
                                                    ();
                                          (**(code **)(**(longlong **)
                                                         (*(longlong *)(lVar9 + 0x10) +
                                                         uVar10 * 0x30) + 0x10))();
                                          uVar7 = (int)uVar10 + 1;
                                          uVar10 = (ulonglong)uVar7;
                                        } while (uVar7 < *(uint *)(lVar9 + 0x18));
                                      }
                                      thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x10));
                                      pcVar4 = __imp_KERNEL32_dll_CloseHandle;
                                      *(undefined8 *)(lVar9 + 0x10) = 0;
                                      *(undefined8 *)(lVar9 + 0x18) = 0;
                                      (*pcVar4)(*(undefined8 *)(lVar9 + 0x30));
                                      *(undefined8 *)(lVar9 + 0x30) = 0;
                                    }
                                    thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x10));
                                    FUN_1800ffb38(lVar9,0x38);
                                  }
                                  *(undefined8 *)(param_1 + 0xf820) = 0;
                                }
                                FUN_180046028(param_1);
                                goto LAB_18003b27c;
                              }
                              if (*(longlong *)(param_1 + 0xf7f0) != 0) {
                                FUN_18003b3b0(*(longlong *)(param_1 + 0xf7f0),1);
                              }
                            }
                            if (*(longlong *)(param_1 + 0xf7f8) != 0) {
                              FUN_18003b3b0(*(longlong *)(param_1 + 0xf7f8),1);
                            }
                          }
                          if (*(longlong *)(param_1 + 0xf740) != 0) {
                            FUN_18003b3b0(*(longlong *)(param_1 + 0xf740),1);
                          }
                        }
                        if (*(longlong *)(param_1 + 0xf7e8) != 0) {
                          FUN_18003b3b0(*(longlong *)(param_1 + 0xf7e8),1);
                        }
                      }
                    }
LAB_18003b27c:
                    (**(code **)(**(longlong **)(param_1 + 0xf730) + 0x10))();
                    *(undefined8 *)(param_1 + 0xf730) = 0;
                  }
                  if (*(longlong *)(param_1 + 0xf738) != 0) {
                    FUN_18003b3b0(*(longlong *)(param_1 + 0xf738),1);
                  }
                  *(undefined8 *)(param_1 + 0xf738) = 0;
                }
                if (*(longlong *)(param_1 + 0xf728) != 0) {
                  FUN_18003b3b0(*(longlong *)(param_1 + 0xf728),1);
                }
                *(undefined8 *)(param_1 + 0xf728) = 0;
              }
              if (*(longlong *)(param_1 + 0xf710) != 0) {
                FUN_18003b3b0(*(longlong *)(param_1 + 0xf710),1);
              }
              *(undefined8 *)(param_1 + 0xf710) = 0;
            }
            if (*(longlong *)(param_1 + 0xf718) != 0) {
              FUN_18003b3b0(*(longlong *)(param_1 + 0xf718),1);
            }
            *(undefined8 *)(param_1 + 0xf718) = 0;
          }
          if (*(longlong *)(param_1 + 0xf708) != 0) {
            FUN_18003b500();
          }
          *(undefined8 *)(param_1 + 0xf708) = 0;
        }
        if (*(longlong *)(param_1 + 0xf700) != 0) {
          FUN_18003b500();
        }
        *(undefined8 *)(param_1 + 0xf700) = 0;
      }
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x28));
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
LAB_18003b318:
  plVar15 = *(longlong **)(param_1 + 0xf6d8);
  if ((plVar15 != (longlong *)0x0) && (iVar6 = FUN_180001320(plVar15 + 1), iVar6 == 0)) {
    if (*(short *)((longlong)plVar15 + 0xc) != 0) {
      uVar13 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
      (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)((longlong)plVar15 + 0xc),uVar13);
      if (plVar15[2] != 0) {
        (*__imp_KERNEL32_dll_FreeLibrary)();
        plVar15[2] = 0;
      }
    }
    (**(code **)(*plVar15 + 0x88))(plVar15);
  }
LAB_18003b384:
  *(undefined8 *)(param_1 + 0xf6d8) = 0;
  return 0;
}

