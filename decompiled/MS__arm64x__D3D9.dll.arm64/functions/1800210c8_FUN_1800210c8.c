/*
 * FUN_1800210c8 at 1800210c8
 * undefined FUN_1800210c8(void)
 * Address ranges: 1800210c8-180022357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1800210c8(longlong *param_1,ulonglong param_2,undefined8 *param_3,longlong param_4,uint param_5,
             ulonglong param_6,longlong *param_7,undefined1 *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  undefined8 extraout_x1;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong *plVar28;
  uint local_100 [4];
  undefined8 local_f0;
  undefined8 uStack_e8;
  uint local_e0;
  int iStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  uint local_b4;
  int local_b0;
  int local_ac;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  undefined1 *local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  
  local_d8 = param_2;
  local_88 = param_8;
  if (param_5 - 0x46 < 2) {
    if ((param_3[6] == 0) && (uVar17 = FUN_180022ca8(0), (uVar17 & 1) != 0)) {
      uVar23 = 0;
      lVar19 = (**(code **)(*param_1 + 0x28))(param_1);
      uVar17 = (**(code **)(*param_1 + 0x20))(param_1);
      if ((lVar19 != 0) &&
         (plVar28 = (longlong *)(&DAT_180253870)[(uVar17 & 0xffffffff) * 0x4b],
         plVar28 != (longlong *)0x0)) {
        plVar28 = (longlong *)(**(code **)(*plVar28 + 0x60))(plVar28,lVar19,0,0,4,2,2,0,0,0);
        if (plVar28 != (longlong *)0x0) {
          iVar16 = 0;
          cVar8 = (**(code **)(*plVar28 + 0x28))();
          if (cVar8 != '\0') {
            cVar8 = (**(code **)(*plVar28 + 0x30))(plVar28);
            iVar16 = 1;
            if (cVar8 != '\0') {
              iVar16 = 2;
            }
          }
          (**(code **)(*plVar28 + 0x20))(plVar28);
          if (iVar16 != 1) {
            if (iVar16 == 2) {
              uVar23 = 3;
            }
            goto LAB_180021238;
          }
        }
        uVar23 = 0x207;
        if (*(char *)((longlong)param_1 + 0x41) == '\0') {
          uVar23 = 0x204;
        }
      }
LAB_180021238:
      *(uint *)(param_7 + 4) = *(uint *)(param_7 + 4) | uVar23;
      FUN_180022d78();
    }
  }
  else {
    if (param_5 == 0x14) {
      return 1;
    }
    if (param_5 == 0x216) {
      *(undefined1 *)((longlong)param_3 + 0x54) = 1;
    }
  }
  cVar8 = (**(code **)(*param_1 + 0x38))(param_1);
  if (*(char *)(DAT_18024de80 + 0x882) == '\0') {
    if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar17 = FUN_180022ca8(0);
      if ((uVar17 & 1) == 0) goto LAB_1800215a4;
      cVar9 = (**(code **)(*param_1 + 8))(param_1);
      uVar23 = 0;
      if (cVar9 != '\0') {
        local_e0 = FUN_180022688(param_1,extraout_x1,0);
        *(byte *)(local_d8 + 0x820) = (byte)local_e0 ^ 1;
        lVar19 = (**(code **)(*param_1 + 0x28))(param_1);
        uVar17 = (**(code **)(*param_1 + 0x20))(param_1);
        if (((lVar19 != 0) &&
            (plVar28 = (longlong *)(&DAT_180253870)[(uVar17 & 0xffffffff) * 0x4b],
            plVar28 != (longlong *)0x0)) &&
           (plVar28 = (longlong *)(**(code **)(*plVar28 + 0x60))(plVar28,lVar19,0,0,4,2,2,0,0,0),
           plVar28 != (longlong *)0x0)) {
          (**(code **)(*plVar28 + 0x38))();
          (**(code **)(*plVar28 + 0x20))(plVar28);
        }
        if (*(longlong *)(DAT_18024de80 + 0x3b0) != 0) {
          (*__imp_USER32_dll_PostMessageW)(*(longlong *)(DAT_18024de80 + 0x3b0),0x408,0,0);
        }
        uVar23 = local_e0;
        if (*(char *)(local_d8 + 0x820) != '\0') {
          FUN_1801012a0(local_d8,param_4,param_3,1);
          uVar23 = local_e0;
        }
      }
      if (((cVar8 == '\0') || (cVar9 == '\0')) || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
        iVar16 = 0;
      }
      else {
        iVar16 = 1;
      }
LAB_180021590:
      FUN_180022780(param_1,iVar16,uVar23);
      FUN_1800229c8(param_1);
LAB_1800215a0:
      FUN_180022d78();
LAB_1800215a4:
      bVar7 = true;
      goto LAB_18002179c;
    }
    if (cVar8 == '\0') {
LAB_180021a04:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_180021798;
      uVar17 = FUN_180022ca8(1);
      if ((uVar17 & 1) == 0) {
        (*__imp_USER32_dll_PostMessageW)(param_4,0x400,0x44454745,1);
      }
      else {
        uVar11 = (**(code **)(*param_1 + 0x58))(param_1,param_4);
        FUN_180022470(param_1,uVar11);
        FUN_180022d78();
      }
      (**(code **)(*param_1 + 0x60))(param_1,param_4);
      goto LAB_1800215a4;
    }
    if (((param_5 - 0xa1 < 6) ||
        ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0))
        )) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) {
LAB_1800219e0:
      uVar18 = (*__imp_USER32_dll_DefWindowProcW)(param_4,param_5,param_6,param_7);
    }
    else {
      if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar17 = FUN_180022ca8(5);
        if ((uVar17 & 1) != 0) {
          cVar8 = (**(code **)(*param_1 + 8))(param_1);
          if ((cVar8 == '\0') || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
            uVar18 = 0;
          }
          else {
            uVar18 = 1;
          }
          uVar11 = FUN_180022688(param_1);
          FUN_180022780(param_1,uVar18,uVar11);
          goto LAB_180021794;
        }
        goto LAB_180021798;
      }
      if (param_5 - 0x46 < 2) goto LAB_1800219e0;
      if (param_5 != 0x214) goto LAB_180021a04;
      uStack_e8 = param_7[1];
      local_f0 = (uint *)*param_7;
      if (*(char *)(local_d8 + 0x821) != '\0') {
        local_e0 = 0;
        local_100[0] = 0;
        (**(code **)(*(longlong *)param_3[2] + 0x10))((longlong *)param_3[2],&local_e0,local_100);
        if ((local_e0 != 0) && (local_100[0] != 0)) {
          local_d0 = 0;
          local_c8 = 0;
          uVar11 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_4,0xfffffff0);
          uVar13 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_4,0xffffffec);
          (*__imp_USER32_dll_AdjustWindowRectEx)(&local_d0,uVar11,0,uVar13);
          local_f0._4_4_ = local_f0._4_4_ - local_d0._4_4_;
          local_f0._0_4_ = (int)local_f0 - (int)local_d0;
          uStack_e8._4_4_ = uStack_e8._4_4_ - local_c8._4_4_;
          uStack_e8._0_4_ = (int)uStack_e8 - (int)local_c8;
          if (local_100[0] == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800218c0);
            (*pcVar6)();
          }
          uVar23 = 0;
          if (local_100[0] != 0) {
            uVar23 = ((uStack_e8._4_4_ - local_f0._4_4_) * local_e0) / local_100[0];
          }
          if (local_e0 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800218d4);
            (*pcVar6)();
          }
          uVar12 = 0;
          if (local_e0 != 0) {
            uVar12 = (((int)uStack_e8 - (int)local_f0) * local_100[0]) / local_e0;
          }
          uVar3 = (uVar23 - (int)uStack_e8) + (int)local_f0;
          uVar25 = (uVar12 - uStack_e8._4_4_) + local_f0._4_4_;
          if (param_6 == 4) {
            uVar17 = 3;
LAB_180021940:
            uVar26 = 1;
LAB_180021944:
            if (uVar25 <= uVar3) {
              uVar17 = uVar26;
            }
          }
          else {
            if (param_6 == 5) {
              uVar17 = 6;
              goto LAB_180021940;
            }
            if (param_6 != 7) {
              uVar17 = param_6;
              if (param_6 != 8) goto LAB_180021948;
              uVar17 = 6;
              uVar26 = 2;
              goto LAB_180021944;
            }
            uVar17 = 2;
            if (uVar3 < uVar25) {
              uVar17 = 3;
            }
          }
LAB_180021948:
          if (uVar17 == 1) {
            local_f0 = (uint *)CONCAT44(uStack_e8._4_4_ - uVar12,(int)local_f0);
          }
          else if (uVar17 == 2) {
            uStack_e8 = CONCAT44(uVar12 + local_f0._4_4_,(int)uStack_e8);
          }
          else if (uVar17 == 3) {
            local_f0 = (uint *)CONCAT44(local_f0._4_4_,(int)uStack_e8 - uVar23);
          }
          else if (uVar17 == 6) {
            uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar23 + (int)local_f0);
          }
          (*__imp_USER32_dll_AdjustWindowRectEx)(&local_f0,uVar11,0,uVar13);
        }
      }
      param_7[1] = uStack_e8;
      *param_7 = (longlong)local_f0;
      uVar18 = 1;
      *(int *)(param_3 + 3) = (int)param_7[1] - (int)*param_7;
      *(int *)((longlong)param_3 + 0x1c) =
           *(int *)((longlong)param_7 + 0xc) - *(int *)((longlong)param_7 + 4);
    }
    bVar7 = true;
  }
  else {
    if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar8 != '\0') && (uVar17 = FUN_180022ca8(5), (uVar17 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            uVar17 = (*__imp_USER32_dll_GetWindowThreadProcessId)(param_4);
            bVar7 = param_7 != (longlong *)(uVar17 & 0xffffffff);
            plVar28 = param_7;
          }
          else {
            uVar17 = (*__imp_USER32_dll_GetWindowThreadProcessId)(param_7,0);
            plVar28 = (longlong *)(uVar17 & 0xffffffff);
            lVar19 = (*__imp_USER32_dll_GetWindow)(param_7,4);
            if ((lVar19 == param_4) && ((*(uint *)(DAT_18024de80 + 0x8c6) & 1) == 0)) {
              bVar7 = true;
            }
            else {
              bVar7 = false;
            }
          }
          if (bVar7) {
            cVar8 = (**(code **)(*param_1 + 0x40))(param_1,(ulonglong)plVar28 & 0xffffffff);
            if (cVar8 == '\0') {
              (*__imp_USER32_dll_SendNotifyMessageW)(param_4,0x405,0x44454745);
            }
            else {
              DAT_18024de88 = (longlong *)0x0;
              (*__imp_USER32_dll_ShowWindow)(param_4,7);
              if (DAT_18024de88 != param_1) {
                (**(code **)(*param_1 + 0x50))(param_1,param_4);
                FUN_180022780(param_1,0,0);
                uVar17 = FUN_180022688(param_1);
                if ((uVar17 & 1) != 0) {
                  FUN_180022470(param_1,0);
                }
              }
            }
          }
        }
        else if ((*(char *)((longlong)param_3 + 0x6c) == '\0') &&
                (*(char *)((longlong)param_3 + 0x55) == '\0')) {
          *(undefined1 *)((longlong)param_3 + 0x6c) = 1;
          (**(code **)(*param_1 + 0x48))(param_1,param_4);
          uVar11 = FUN_180022688(param_1);
          FUN_180022780(param_1,1,uVar11);
          *(undefined1 *)((longlong)param_3 + 0x6c) = 0;
        }
LAB_180021794:
        FUN_180022d78();
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar17 = FUN_180022ca8(0);
      if ((uVar17 & 1) == 0) goto LAB_1800215a4;
      if (cVar8 != '\0') {
        cVar8 = (**(code **)(*param_1 + 8))(param_1);
        if ((cVar8 == '\0') || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
          iVar16 = 0;
        }
        else {
          iVar16 = 1;
        }
        uVar12 = FUN_180022688(param_1);
        local_100[0] = uVar12 & 0xff;
        uVar23 = local_100[0];
        if (((iVar16 == 0) || ((uVar12 & 1) != 0)) || (*(char *)(local_d8 + 0x824) == '\0'))
        goto LAB_180021590;
        local_f0 = (uint *)0x0;
        uStack_e8 = 0;
        (*__imp_USER32_dll_GetWindowRect)(param_4,&local_f0);
        local_e0 = 0;
        iVar14 = 0;
        lVar19 = (*__imp_USER32_dll_MonitorFromWindow)(param_4,2);
        if (lVar19 == 0) {
LAB_180021534:
          iVar15 = 1;
        }
        else {
          local_80 = 0x28;
          uStack_74 = 0;
          local_7c = 0;
          uStack_64 = 0;
          uStack_6c = 0;
          local_5c = 0;
          iVar15 = (*__imp_USER32_dll_GetMonitorInfoW)(lVar19,&local_80);
          if (iVar15 == 0) goto LAB_180021534;
          uStack_e8._4_4_ = uStack_e8._4_4_ - local_f0._4_4_;
          uStack_e8._0_4_ = (int)uStack_e8 - (int)local_f0;
          iVar15 = (int)local_7c + (((int)uStack_74 - (int)local_7c) - (int)uStack_e8) / 2;
          iVar2 = local_7c._4_4_ + ((uStack_74._4_4_ - local_7c._4_4_) - uStack_e8._4_4_) / 2;
          local_f0 = (uint *)CONCAT44(iVar2,iVar15);
          uStack_e8 = CONCAT44(iVar2 + uStack_e8._4_4_,iVar15 + (int)uStack_e8);
          if (iVar15 < (int)local_7c) {
            local_e0 = (int)local_7c - iVar15;
          }
          if (iVar2 < local_7c._4_4_) {
            iVar14 = local_7c._4_4_ - iVar2;
          }
          iVar15 = 0;
        }
        (*__imp_USER32_dll_OffsetRect)(&local_f0,local_e0,iVar14);
        if (*(char *)((longlong)param_3 + 0x54) != '\0') {
          iVar15 = 1;
        }
        (*__imp_USER32_dll_SetWindowPos)
                  (param_4,0,(ulonglong)local_f0 & 0xffffffff,local_f0._4_4_,
                   (int)uStack_e8 - (int)local_f0,uStack_e8._4_4_ - local_f0._4_4_,
                   iVar15 << 1 | 0x615);
        uVar23 = local_100[0];
        goto LAB_180021590;
      }
      goto LAB_1800215a0;
    }
LAB_180021798:
    bVar7 = false;
LAB_18002179c:
    uVar18 = 0;
  }
  if (bVar7) {
    return uVar18;
  }
  if ((param_5 - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
LAB_180021a7c:
    if (*(char *)((longlong)param_3 + 0x6b) != '\0') {
      return 0;
    }
    uVar17 = FUN_180022ca8(0);
    if ((uVar17 & 1) != 0) {
      *(undefined1 *)((longlong)param_3 + 0x6b) = 1;
      bVar7 = false;
      cVar8 = (**(code **)(*param_1 + 0xa0))(param_1,&local_b8);
      if (cVar8 != '\0') {
        uVar23 = (uint)(short)param_7;
        uVar17 = ((longlong)param_7 << 0x20) >> 0x30;
        iVar16 = (int)(short)((ulonglong)param_7 >> 0x10);
        local_d0 = CONCAT44(iVar16,uVar23);
        bVar7 = true;
        local_e0 = uVar23;
        if (*(char *)(param_3 + 0xd) == '\0') {
          bVar5 = false;
        }
        else {
          bVar1 = false;
          local_100[0] = (uint)*(byte *)(local_d8 + 0x8e6);
          local_f0 = &local_b8;
          if (local_100[0] == 0) {
            local_f0 = &local_98;
          }
          if (((*(char *)(local_d8 + 0x823) == '\0') || ((char)param_1[8] == '\0')) &&
             (iVar14 = (*__imp_USER32_dll_PtInRect)(local_f0,local_d0), iVar14 == 0)) {
            if (*(char *)((longlong)param_3 + 0x69) == '\0') {
              uVar12 = *local_f0;
              if ((int)local_e0 < (int)uVar12) {
                bVar1 = true;
              }
              else {
                if (local_100[0] == 0) {
                  local_b0 = local_90;
                }
                uVar12 = uVar23;
                if (local_b0 <= (int)local_e0) {
                  uVar12 = local_b0 - 1;
                }
                bVar1 = local_b0 <= (int)local_e0;
              }
              if (local_100[0] == 0) {
                local_b4 = local_94;
              }
              uVar23 = uVar12;
              if ((int)local_b4 <= iVar16) {
                if (local_100[0] == 0) {
                  local_ac = local_8c;
                }
                if (iVar16 < local_ac) goto LAB_180021df4;
                local_b4 = local_ac - 1;
              }
              uVar17 = (ulonglong)local_b4;
              bVar1 = true;
            }
            else {
              local_d8 = (*__imp_USER32_dll_GetDCEx)(0,0,3);
              if ((int)*local_f0 < (int)local_e0) {
                iVar14 = local_b0;
                if (local_100[0] == 0) {
                  iVar14 = local_90;
                }
                if (iVar14 + -1 <= (int)local_e0) {
                  local_d0 = CONCAT44(iVar16,local_b0);
                  (*__imp_USER32_dll_MapWindowPoints)(*param_3,0,&local_d0,1);
                  iVar15 = (*__imp_GDI32_dll_PtVisible)
                                     (local_d8,local_d0 & 0xffffffff,local_d0._4_4_);
                  iVar14 = local_b0;
                  if (local_100[0] == 0) {
                    iVar14 = local_90;
                  }
                  if (iVar15 == 0) goto LAB_180021bb8;
                  bVar7 = false;
                  uVar23 = (local_e0 - iVar14) + local_b0 + 1;
                  goto LAB_180021bbc;
                }
              }
              else {
                local_c0 = local_b8 - 1;
                iStack_bc = iVar16;
                (*__imp_USER32_dll_MapWindowPoints)(*param_3,0,&local_c0,1);
                iVar14 = (*__imp_GDI32_dll_PtVisible)(local_d8,local_c0,iStack_bc);
                uVar23 = *local_f0;
                if (iVar14 != 0) {
                  bVar7 = false;
                  iVar14 = (local_e0 - uVar23) + local_b8;
LAB_180021bb8:
                  uVar23 = iVar14 - 1;
                }
LAB_180021bbc:
                bVar1 = true;
              }
              uVar12 = local_b4;
              if (local_100[0] == 0) {
                uVar12 = local_94;
              }
              if ((int)uVar12 < iVar16) {
                iVar14 = local_ac;
                if (local_100[0] == 0) {
                  iVar14 = local_8c;
                }
                if (iVar14 <= iVar16) {
                  local_f0 = (uint *)CONCAT44(local_ac,uVar23);
                  (*__imp_USER32_dll_MapWindowPoints)(*param_3,0,&local_f0,1);
                  iVar15 = (*__imp_GDI32_dll_PtVisible)
                                     (local_d8,(ulonglong)local_f0 & 0xffffffff,local_f0._4_4_);
                  iVar14 = local_ac;
                  if (local_100[0] == 0) {
                    iVar14 = local_8c;
                  }
                  if (iVar15 == 0) {
                    uVar12 = iVar14 - 1;
                  }
                  else {
                    uVar12 = (local_ac - iVar14) + iVar16;
                  }
                  uVar17 = (ulonglong)uVar12;
                  if (iVar15 != 0) {
                    bVar7 = false;
                  }
                  goto LAB_180021d48;
                }
              }
              else {
                iStack_dc = local_b4 - 1;
                local_e0 = uVar23;
                (*__imp_USER32_dll_MapWindowPoints)(*param_3,0,&local_e0,1);
                iVar14 = (*__imp_GDI32_dll_PtVisible)(local_d8,local_e0,iStack_dc);
                uVar12 = local_b4;
                if (local_100[0] == 0) {
                  uVar12 = local_94;
                }
                if (iVar14 == 0) {
                  uVar17 = (ulonglong)uVar12;
                }
                else {
                  uVar17 = (ulonglong)(((local_b4 - uVar12) + iVar16) - 1);
                  bVar7 = false;
                }
LAB_180021d48:
                bVar1 = true;
              }
              (*__imp_USER32_dll_ReleaseDC)(0,local_d8);
            }
          }
LAB_180021df4:
          bVar5 = bVar7;
          if (bVar1) {
            local_d8 = CONCAT44((int)uVar17,uVar23);
            (*__imp_USER32_dll_MapWindowPoints)(*param_3,0,&local_d8,1);
            (*__imp_USER32_dll_SetCursorPos)(local_d8 & 0xffffffff,local_d8._4_4_);
            iVar16 = (*__imp_USER32_dll_PeekMessageA)(&local_80,*param_3,0x200,0x200,1);
            while (iVar16 != 0) {
              iVar16 = (*__imp_USER32_dll_PeekMessageA)(&local_80,*param_3,0x200,0x200,1);
            }
          }
        }
        bVar7 = !bVar7;
        *(bool *)((longlong)param_3 + 0x69) = bVar5;
        param_7 = (longlong *)((ulonglong)(ushort)uVar23 | (uVar17 & 0xffff) << 0x10);
      }
      *(undefined1 *)((longlong)param_3 + 0x6b) = 0;
      FUN_180022d78();
      if (bVar7) {
        return 0;
      }
    }
  }
  else {
    if (param_5 == 0x20) {
      if (*(char *)((longlong)param_3 + 0x6d) == '\0') {
        uVar17 = FUN_180022ca8(0);
        if ((uVar17 & 1) == 0) {
          return 1;
        }
        *(undefined1 *)((longlong)param_3 + 0x6d) = 1;
        if ((((uint)param_7 & 0xffff) == 1) || (*(char *)((longlong)param_1 + 0x43) != '\0')) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        lVar19 = (**(code **)(*param_1 + 0x70))(param_1);
        local_f0 = (uint *)FUN_180022c50();
        if ((lVar19 == 0) || (!bVar7)) {
          uVar18 = 1;
          if (((ulonglong)param_7 & 0xffff) != 0) {
            uVar18 = (*__imp_USER32_dll_CallWindowProcW)(param_3[4],param_4,0x20,param_6,param_7);
          }
          if ((lVar19 == 0) || (!bVar7)) {
            cVar8 = (**(code **)(*param_1 + 0x78))(param_1);
            lVar19 = param_1[5];
            if (cVar8 == '\0') {
              if (lVar19 == -1) {
                lVar19 = (*__imp_USER32_dll_GetCursor)();
              }
              if ((uint *)lVar19 == local_f0) {
                (**(code **)(*param_1 + 0x90))(param_1);
              }
              else {
                pcVar6 = *(code **)(DAT_18024de70 + 0x78);
                if (*(code **)(DAT_18024de70 + 0x78) == (code *)0x0) {
                  pcVar6 = __imp_USER32_dll_SetCursor;
                }
                (*pcVar6)();
                (**(code **)(*param_1 + 0x80))(param_1,lVar19);
              }
              uVar11 = FUN_180022bb0();
            }
            else {
              uVar11 = 0;
              if (lVar19 != -1) {
                pcVar6 = *(code **)(DAT_18024de70 + 0x78);
                if (*(code **)(DAT_18024de70 + 0x78) == (code *)0x0) {
                  pcVar6 = __imp_USER32_dll_SetCursor;
                }
                (*pcVar6)();
                param_1[5] = -1;
              }
            }
            (**(code **)(*param_1 + 0x88))(param_1,uVar11);
            goto LAB_180022318;
          }
        }
        else {
          uVar18 = 1;
        }
        lVar20 = (*__imp_USER32_dll_GetCursor)();
        cVar8 = (**(code **)(*param_1 + 0x78))(param_1);
        lVar27 = (longlong)local_f0;
        if (cVar8 != '\0') {
          (**(code **)(*param_1 + 0x88))(param_1,0);
          lVar27 = lVar19;
        }
        if ((uint *)lVar20 != local_f0) {
          pcVar6 = *(code **)(DAT_18024de70 + 0x78);
          if (*(code **)(DAT_18024de70 + 0x78) == (code *)0x0) {
            pcVar6 = __imp_USER32_dll_SetCursor;
          }
          (*pcVar6)(lVar27);
        }
LAB_180022318:
        *(undefined1 *)((longlong)param_3 + 0x6d) = 0;
        FUN_180022d78();
        return uVar18;
      }
      goto LAB_180022328;
    }
    if (param_5 == 0x200) {
      if (*(char *)((longlong)param_3 + 0x6d) != '\0') {
        return 0;
      }
      goto LAB_180021a7c;
    }
  }
  if (param_5 == 0x401 && param_6 == 0x44454745) {
    uVar17 = FUN_180022ca8(0);
    lVar19 = DAT_18024de80;
    if ((uVar17 & 1) == 0) {
      uVar18 = 0x401;
LAB_180022088:
      (*__imp_USER32_dll_PostMessageW)(param_4,uVar18,0x44454745,param_7);
      return 0;
    }
    uVar17 = (**(code **)(*param_1 + 0x20))(param_1);
    lVar27 = (uVar17 & 0xffffffff) * 600;
    plVar28 = (longlong *)(&DAT_180253870)[(uVar17 & 0xffffffff) * 0x4b];
    if ((*(char *)(lVar19 + 0x882) == '\0') &&
       (bVar10 = FUN_180022688(param_1), *(byte *)(lVar19 + 0x5fc) != (bVar10 ^ 1))) {
      FUN_180022470(param_1,1);
    }
    if (*(int *)(lVar19 + 0x808) != *(int *)(lVar19 + 0x5e4)) {
      *(int *)(param_1 + 2) = *(int *)(lVar19 + 0x5e4);
    }
    (**(code **)(*plVar28 + 0x20))(plVar28,lVar19 + 0x5dc,param_7);
    lVar20 = DAT_18024de80;
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)(DAT_18024de80 + 0x8c2) >> 2 & 1;
    *(uint *)(param_1 + 3) = *(uint *)(lVar20 + 0x8c6) & 1;
    iVar16 = *(int *)(lVar20 + 0x81c);
    if ((iVar16 == 6 || iVar16 < 3) || 8 < iVar16) {
      (*__imp_USER32_dll_SetRectEmpty)(&DAT_180253a34 + lVar27);
    }
    else {
      uVar12 = *(uint *)(&DAT_180253a1c + lVar27);
      uVar3 = *(uint *)(&DAT_180253a20 + lVar27);
      uVar25 = *(uint *)(lVar20 + 0x8b6);
      uVar23 = *(uint *)(lVar20 + 0x8ba);
      uVar22 = *(uint *)(lVar20 + 0x8b2);
      uVar21 = *(uint *)(lVar20 + 0x8ae);
      uVar24 = uVar23;
      if (uVar25 == 0xffffffff) {
        uVar4 = uVar23 >> 0x10;
        uVar25 = 0;
        uVar24 = 0;
        if ((uVar4 != 0) && (uVar23 = uVar23 & 0xffff, uVar23 != 0)) {
          uVar24 = 0;
          if (uVar4 != 0) {
            uVar24 = (uVar23 * uVar12) / uVar4;
          }
          uVar25 = uVar12;
          if (uVar3 <= uVar24) {
            if (uVar23 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180021ffc);
              (*pcVar6)();
            }
            uVar25 = 0;
            uVar24 = uVar3;
            if (uVar23 != 0) {
              uVar25 = (uVar4 * uVar3) / uVar23;
            }
          }
        }
      }
      if (uVar21 == 0xffffffff && uVar22 == 0xffffffff) {
        uVar21 = uVar12 - uVar25 >> 1;
        uVar22 = uVar3 - uVar24 >> 1;
      }
      iVar16 = uVar21 + uVar25;
      if ((iVar16 <= (int)uVar21) || (iVar14 = uVar22 + uVar24, iVar14 <= (int)uVar22)) {
        iVar14 = 0;
        uVar22 = 0;
        iVar16 = 0;
        uVar21 = 0;
      }
      (*__imp_USER32_dll_SetRect)(&DAT_180253a34 + lVar27,uVar21,uVar22,iVar16,iVar14);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    *(undefined1 *)(lVar19 + 0x7e9) = 0;
LAB_18002207c:
    FUN_180022d78();
    return 0;
  }
  param_6 = param_6 & 0xffffff00;
  if (param_5 == 0x404) {
    if (param_6 == 0x44454700) {
      uVar17 = FUN_180022ca8(0);
      if ((uVar17 & 1) == 0) {
        return 0;
      }
      (**(code **)(*param_1 + 0x98))(param_1);
      goto LAB_18002207c;
    }
  }
  else if (param_5 == 0x405) {
    if (param_6 == 0x44454700) {
      (*__imp_USER32_dll_SetForegroundWindow)(param_4);
      return 0;
    }
  }
  else if (param_5 == 0x400 && param_6 == 0x44454700) {
    uVar17 = FUN_180022ca8(1);
    if ((uVar17 & 1) == 0) {
      uVar18 = 0x400;
      goto LAB_180022088;
    }
    FUN_180022470(param_1,param_7 != (longlong *)0x0);
    goto LAB_18002207c;
  }
LAB_180022328:
  *local_88 = 1;
  return 0;
}

