/*
 * FUN_180025970 at 180025970
 * undefined FUN_180025970(void)
 * Address ranges: 180025970-18002686b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong *
FUN_180025970(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             ulonglong param_6,ulonglong *param_7,undefined1 *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 extraout_x1;
  undefined8 uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  longlong *plVar25;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0 [4];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  uint local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  
  local_d8 = (ulonglong *)CONCAT44(local_d8._4_4_,param_5 - 0x46);
  uVar10 = 1;
  local_90 = param_8;
  if (param_5 - 0x46 < 2) {
    if ((*(longlong *)(param_3 + 0x30) == 0) && (uVar13 = FUN_1800271c0(0), (uVar13 & 1) != 0)) {
      uVar11 = 0;
      lVar15 = (**(code **)(*param_1 + 0x28))(param_1);
      uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
      if ((lVar15 != 0) &&
         (plVar25 = (longlong *)(&DAT_18024c930)[(uVar13 & 0xffffffff) * 0x4c],
         plVar25 != (longlong *)0x0)) {
        plVar25 = (longlong *)(**(code **)(*plVar25 + 0x60))(plVar25,lVar15,0,0,4,2,2,0,0,0);
        if (plVar25 != (longlong *)0x0) {
          local_b0 = (longlong *)((ulonglong)local_b0 & 0xffffffff00000000);
          cVar8 = (**(code **)(*plVar25 + 0x28))();
          if (cVar8 != '\0') {
            cVar8 = (**(code **)(*plVar25 + 0x30))();
            if (cVar8 != '\0') {
              uVar10 = 2;
            }
            local_b0 = (longlong *)CONCAT44(local_b0._4_4_,uVar10);
          }
          (**(code **)(*plVar25 + 0x20))();
          if ((uint)local_b0 != 1) {
            if ((uint)local_b0 == 2) {
              uVar11 = 3;
            }
            goto LAB_180025ae8;
          }
        }
        uVar11 = 0x207;
        if (*(char *)((longlong)param_1 + 0x41) == '\0') {
          uVar11 = 0x204;
        }
      }
LAB_180025ae8:
      *(uint *)(param_7 + 4) = (uint)param_7[4] | uVar11;
      FUN_1800272a8();
    }
  }
  else {
    if (param_5 == 0x14) {
      return (ulonglong *)0x1;
    }
    if (param_5 == 0x216) {
      *(undefined1 *)(param_3 + 0x54) = 1;
    }
  }
  cVar8 = (**(code **)(*param_1 + 0x38))(param_1);
  if (*(char *)(DAT_180246e40 + 0x882) == '\0') {
    if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar13 = FUN_1800271c0(0);
      if ((uVar13 & 1) == 0) goto LAB_180025e64;
      local_a8 = (**(code **)(*param_1 + 8))(param_1);
      uVar13 = 0;
      local_a8 = local_a8 & 0xff;
      if (local_a8 != 0) {
        uVar10 = FUN_180026ba0(param_1,extraout_x1,0);
        local_d8 = (ulonglong *)CONCAT44(local_d8._4_4_,uVar10);
        *(byte *)(param_2 + 0x820) = (byte)uVar10 ^ 1;
        local_b0 = (longlong *)(**(code **)(*param_1 + 0x28))(param_1);
        uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
        if (((local_b0 != (longlong *)0x0) &&
            (plVar25 = (longlong *)(&DAT_18024c930)[(uVar13 & 0xffffffff) * 0x4c],
            plVar25 != (longlong *)0x0)) &&
           (local_b0 = (longlong *)(**(code **)(*plVar25 + 0x60))(plVar25,local_b0,0,0,4,2,2,0,0,0),
           local_b0 != (longlong *)0x0)) {
          (**(code **)(*local_b0 + 0x38))();
          (**(code **)(*local_b0 + 0x20))();
        }
        if (*(longlong *)(DAT_180246e40 + 0x3b0) != 0) {
          (*__imp_USER32_dll_PostMessageW)(*(longlong *)(DAT_180246e40 + 0x3b0),0x408,0,0);
        }
        if (*(char *)(param_2 + 0x820) != '\0') {
          FUN_1800fd688(param_2,param_4,param_3,1);
        }
        uVar13 = (ulonglong)local_d8 & 0xffffffff;
      }
      if (((cVar8 == '\0') || (local_a8 == 0)) || (*(char *)(param_3 + 0x55) == '\0')) {
        uVar19 = 0;
      }
      else {
        uVar19 = 1;
      }
LAB_180025e50:
      FUN_180026c98(param_1,uVar19,uVar13);
      FUN_180026ee0(param_1);
LAB_180025e60:
      FUN_1800272a8();
LAB_180025e64:
      bVar7 = true;
      goto LAB_180026060;
    }
    if (cVar8 == '\0') {
LAB_180026438:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_18002605c;
      uVar13 = FUN_1800271c0(1);
      if ((uVar13 & 1) == 0) {
        (*__imp_USER32_dll_PostMessageW)(param_4,0x400,0x44454745,1);
      }
      else {
        uVar10 = (**(code **)(*param_1 + 0x58))(param_1,param_4);
        FUN_180026988(param_1,uVar10);
        FUN_1800272a8();
      }
      (**(code **)(*param_1 + 0x60))(param_1,param_4);
      goto LAB_180025e64;
    }
    if (((param_5 - 0xa1 < 6) ||
        ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0))
        )) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) {
LAB_180026414:
      puVar14 = (ulonglong *)(*__imp_USER32_dll_DefWindowProcW)(param_4,param_5,param_6,param_7);
    }
    else {
      if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar13 = FUN_1800271c0(5);
        if ((uVar13 & 1) != 0) {
          cVar8 = (**(code **)(*param_1 + 8))(param_1);
          if ((cVar8 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
            local_e0 = 0;
          }
          else {
            local_e0 = 1;
          }
          uVar10 = FUN_180026ba0(param_1);
          FUN_180026c98(param_1,local_e0,uVar10);
          goto LAB_180026058;
        }
        goto LAB_18002605c;
      }
      if ((uint)local_d8 < 2) goto LAB_180026414;
      if (param_5 != 0x214) goto LAB_180026438;
      uStack_b8 = param_7[1];
      local_c0 = *param_7;
      if (*(char *)(param_2 + 0x821) != '\0') {
        local_b0 = (longlong *)((ulonglong)local_b0 & 0xffffffff00000000);
        local_d0[0] = 0;
        (**(code **)(**(longlong **)(param_3 + 0x10) + 0x10))
                  (*(longlong **)(param_3 + 0x10),&local_b0,local_d0);
        if (((uint)local_b0 != 0) && (local_d0[0] != 0)) {
          local_a0 = 0;
          local_98 = 0;
          local_d8 = (ulonglong *)(*__imp_USER32_dll_GetWindowLongPtrW)(param_4,0xfffffff0);
          uVar10 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_4,0xffffffec);
          (*__imp_USER32_dll_AdjustWindowRectEx)
                    (&local_a0,(ulonglong)local_d8 & 0xffffffff,0,uVar10);
          local_c0._0_4_ = (int)local_c0 - (int)local_a0;
          local_c0._4_4_ = local_c0._4_4_ - local_a0._4_4_;
          uStack_b8._0_4_ = (int)uStack_b8 - (int)local_98;
          uStack_b8._4_4_ = uStack_b8._4_4_ - local_98._4_4_;
          if (local_d0[0] == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800262f4);
            (*pcVar6)();
          }
          uVar11 = 0;
          if (local_d0[0] != 0) {
            uVar11 = ((uStack_b8._4_4_ - local_c0._4_4_) * (uint)local_b0) / local_d0[0];
          }
          if ((uint)local_b0 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180026308);
            (*pcVar6)();
          }
          uVar2 = 0;
          if ((uint)local_b0 != 0) {
            uVar2 = (((int)uStack_b8 - (int)local_c0) * local_d0[0]) / (uint)local_b0;
          }
          uVar3 = ((int)local_c0 - (int)uStack_b8) + uVar11;
          uVar24 = (local_c0._4_4_ - uStack_b8._4_4_) + uVar2;
          if (param_6 == 4) {
            uVar13 = 3;
LAB_180026378:
            if (uVar24 <= uVar3) {
              uVar13 = 1;
            }
          }
          else {
            if (param_6 == 5) {
              uVar13 = 6;
              goto LAB_180026378;
            }
            if (param_6 == 7) {
              uVar13 = 2;
              if (uVar3 < uVar24) {
                uVar13 = 3;
              }
            }
            else {
              uVar13 = param_6;
              if ((param_6 == 8) && (uVar13 = 6, uVar24 <= uVar3)) {
                uVar13 = 2;
              }
            }
          }
          if (uVar13 == 1) {
            local_c0 = CONCAT44(uStack_b8._4_4_ - uVar2,(int)local_c0);
          }
          else if (uVar13 == 2) {
            uStack_b8 = CONCAT44(local_c0._4_4_ + uVar2,(int)uStack_b8);
          }
          else if (uVar13 == 3) {
            local_c0 = CONCAT44(local_c0._4_4_,(int)uStack_b8 - uVar11);
          }
          else if (uVar13 == 6) {
            uStack_b8 = CONCAT44(uStack_b8._4_4_,(int)local_c0 + uVar11);
          }
          (*__imp_USER32_dll_AdjustWindowRectEx)
                    (&local_c0,(ulonglong)local_d8 & 0xffffffff,0,uVar10);
        }
      }
      param_7[1] = uStack_b8;
      *param_7 = local_c0;
      puVar14 = (ulonglong *)0x1;
      *(int *)(param_3 + 0x18) = (int)param_7[1] - (int)*param_7;
      *(int *)(param_3 + 0x1c) = *(int *)((longlong)param_7 + 0xc) - *(int *)((longlong)param_7 + 4)
      ;
    }
    bVar7 = true;
  }
  else {
    if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar8 != '\0') && (uVar13 = FUN_1800271c0(5), (uVar13 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            local_d8 = param_7;
            uVar13 = (*__imp_USER32_dll_GetWindowThreadProcessId)(param_4);
            bVar7 = param_7 != (ulonglong *)(uVar13 & 0xffffffff);
          }
          else {
            uVar13 = (*__imp_USER32_dll_GetWindowThreadProcessId)(param_7,0);
            local_d8 = (ulonglong *)(uVar13 & 0xffffffff);
            lVar15 = (*__imp_USER32_dll_GetWindow)(param_7,4);
            if ((lVar15 == param_4) && ((*(uint *)(DAT_180246e40 + 0x8c6) & 1) == 0)) {
              bVar7 = true;
            }
            else {
              bVar7 = false;
            }
          }
          if (bVar7) {
            cVar8 = (**(code **)(*param_1 + 0x40))(param_1,(ulonglong)local_d8 & 0xffffffff);
            if (cVar8 == '\0') {
              (*__imp_USER32_dll_SendNotifyMessageW)(param_4,0x405,0x44454745);
            }
            else {
              DAT_180246e48 = (longlong *)0x0;
              (*__imp_USER32_dll_ShowWindow)(param_4,7);
              if (DAT_180246e48 != param_1) {
                (**(code **)(*param_1 + 0x50))(param_1,param_4);
                FUN_180026c98(param_1,0,0);
                uVar13 = FUN_180026ba0(param_1);
                if ((uVar13 & 1) != 0) {
                  FUN_180026988(param_1,0);
                }
              }
            }
          }
        }
        else if ((*(char *)(param_3 + 0x6c) == '\0') && (*(char *)(param_3 + 0x55) == '\0')) {
          *(undefined1 *)(param_3 + 0x6c) = 1;
          (**(code **)(*param_1 + 0x48))(param_1,param_4);
          uVar10 = FUN_180026ba0(param_1);
          FUN_180026c98(param_1,1,uVar10);
          *(undefined1 *)(param_3 + 0x6c) = 0;
        }
LAB_180026058:
        FUN_1800272a8();
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar13 = FUN_1800271c0(0);
      if ((uVar13 & 1) == 0) goto LAB_180025e64;
      if (cVar8 != '\0') {
        cVar8 = (**(code **)(*param_1 + 8))(param_1);
        if ((cVar8 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
          local_b0 = (longlong *)((ulonglong)local_b0._4_4_ << 0x20);
        }
        else {
          local_b0 = (longlong *)CONCAT44(local_b0._4_4_,1);
        }
        uVar11 = FUN_180026ba0(param_1);
        local_d8 = (ulonglong *)(CONCAT44(local_d8._4_4_,uVar11) & 0xffffffff000000ff);
        if ((((uint)local_b0 != 0) && ((uVar11 & 1) == 0)) && (*(char *)(param_2 + 0x824) != '\0'))
        {
          local_c0 = 0;
          uStack_b8 = 0;
          (*__imp_USER32_dll_GetWindowRect)(param_4,&local_c0);
          iVar22 = 0;
          local_a8 = 0;
          lVar15 = (*__imp_USER32_dll_MonitorFromWindow)(param_4,2);
          if (lVar15 == 0) {
LAB_180025dec:
            local_d0[0] = 1;
          }
          else {
            local_88 = 0x28;
            uStack_7c = 0;
            local_84 = 0;
            uStack_6c = 0;
            uStack_74 = 0;
            local_64 = 0;
            iVar12 = (*__imp_USER32_dll_GetMonitorInfoW)(lVar15,&local_88);
            if (iVar12 == 0) goto LAB_180025dec;
            local_d0[0] = 0;
            uStack_b8._0_4_ = (int)uStack_b8 - (int)local_c0;
            uStack_b8._4_4_ = uStack_b8._4_4_ - local_c0._4_4_;
            iVar12 = (int)local_84 + (((int)uStack_7c - (int)local_84) - (int)uStack_b8) / 2;
            iVar1 = local_84._4_4_ + ((uStack_7c._4_4_ - local_84._4_4_) - uStack_b8._4_4_) / 2;
            local_c0 = CONCAT44(iVar1,iVar12);
            uStack_b8 = CONCAT44(iVar1 + uStack_b8._4_4_,iVar12 + (int)uStack_b8);
            iVar22 = 0;
            if ((int)local_84 - iVar12 != 0 && iVar12 <= (int)local_84) {
              iVar22 = (int)local_84 - iVar12;
            }
            local_a8 = 0;
            if (local_84._4_4_ - iVar1 != 0 && iVar1 <= local_84._4_4_) {
              local_a8 = local_84._4_4_ - iVar1;
            }
          }
          (*__imp_USER32_dll_OffsetRect)(&local_c0,iVar22,local_a8);
          uVar11 = local_d0[0];
          if (*(char *)(param_3 + 0x54) != '\0') {
            uVar11 = 1;
          }
          (*__imp_USER32_dll_SetWindowPos)
                    (param_4,0,local_c0 & 0xffffffff,local_c0._4_4_,(int)uStack_b8 - (int)local_c0,
                     uStack_b8._4_4_ - local_c0._4_4_,uVar11 << 1 | 0x615);
        }
        uVar13 = (ulonglong)local_d8 & 0xffffffff;
        uVar19 = (ulonglong)local_b0 & 0xffffffff;
        goto LAB_180025e50;
      }
      goto LAB_180025e60;
    }
LAB_18002605c:
    bVar7 = false;
LAB_180026060:
    puVar14 = (ulonglong *)0x0;
  }
  if (bVar7) {
    return puVar14;
  }
  if ((param_5 - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
LAB_180026098:
    if (*(char *)(param_3 + 0x6b) != '\0') {
      return (ulonglong *)0x0;
    }
    uVar13 = FUN_1800271c0(0);
    if ((uVar13 & 1) != 0) {
      *(undefined1 *)(param_3 + 0x6b) = 1;
      bVar9 = 0;
      cVar8 = (**(code **)(*param_1 + 0xa0))(param_1,&local_88);
      if (cVar8 != '\0') {
        bVar9 = FUN_1800fda10(param_2,param_3,&local_88,(int)(short)param_7,
                              ((longlong)param_7 << 0x20) >> 0x30,&local_d8,(char)param_1[8] == '\0'
                             );
        bVar9 = bVar9 ^ 1;
        param_7 = (ulonglong *)
                  ((ulonglong)local_d8 & 0xffff | ((ulonglong)local_d8 >> 0x20 & 0xffff) << 0x10);
      }
      *(undefined1 *)(param_3 + 0x6b) = 0;
      FUN_1800272a8();
      if (bVar9 != 0) {
        return (ulonglong *)0x0;
      }
    }
LAB_180026120:
    if (param_5 != 0x401 || param_6 != 0x44454745) goto LAB_180026794;
    uVar13 = FUN_1800271c0(0);
    lVar15 = DAT_180246e40;
    if ((uVar13 & 1) == 0) {
      uVar20 = 0x401;
      goto LAB_180026824;
    }
    uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar13 = uVar13 & 0xffffffff;
    plVar25 = (longlong *)(&DAT_18024c930)[uVar13 * 0x4c];
    if ((*(char *)(lVar15 + 0x882) == '\0') &&
       (bVar9 = FUN_180026ba0(param_1), *(byte *)(lVar15 + 0x5fc) != (bVar9 ^ 1))) {
      FUN_180026988(param_1,1);
    }
    if (*(int *)(lVar15 + 0x808) != *(int *)(lVar15 + 0x5e4)) {
      *(int *)(param_1 + 2) = *(int *)(lVar15 + 0x5e4);
    }
    (**(code **)(*plVar25 + 0x20))(plVar25,lVar15 + 0x5dc,param_7);
    lVar16 = DAT_180246e40;
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)(DAT_180246e40 + 0x8c2) >> 2 & 1;
    *(uint *)(param_1 + 3) = *(uint *)(lVar16 + 0x8c6) & 1;
    iVar22 = *(int *)(lVar16 + 0x81c);
    if ((iVar22 == 6 || iVar22 < 3) || 8 < iVar22) {
      (*__imp_USER32_dll_SetRectEmpty)(&DAT_18024caf4 + uVar13 * 0x260);
    }
    else {
      uVar2 = *(uint *)(&DAT_18024cadc + uVar13 * 0x260);
      uVar3 = *(uint *)(&DAT_18024cae0 + uVar13 * 0x260);
      uVar24 = *(uint *)(lVar16 + 0x8b6);
      uVar11 = *(uint *)(lVar16 + 0x8ba);
      uVar21 = *(uint *)(lVar16 + 0x8b2);
      uVar18 = *(uint *)(lVar16 + 0x8ae);
      uVar23 = uVar11;
      if (uVar24 == 0xffffffff) {
        uVar4 = uVar11 >> 0x10;
        uVar24 = 0;
        uVar23 = 0;
        if ((uVar4 != 0) && (uVar11 = uVar11 & 0xffff, uVar11 != 0)) {
          uVar23 = 0;
          if (uVar4 != 0) {
            uVar23 = (uVar11 * uVar2) / uVar4;
          }
          uVar24 = uVar2;
          if (uVar3 <= uVar23) {
            if (uVar11 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180026518);
              (*pcVar6)();
            }
            uVar24 = 0;
            uVar23 = uVar3;
            if (uVar11 != 0) {
              uVar24 = (uVar4 * uVar3) / uVar11;
            }
          }
        }
      }
      if (uVar18 == 0xffffffff && uVar21 == 0xffffffff) {
        uVar18 = uVar2 - uVar24 >> 1;
        uVar21 = uVar3 - uVar23 >> 1;
      }
      iVar22 = uVar18 + uVar24;
      if ((iVar22 <= (int)uVar18) || (iVar12 = uVar21 + uVar23, iVar12 <= (int)uVar21)) {
        iVar12 = 0;
        uVar21 = 0;
        iVar22 = 0;
        uVar18 = 0;
      }
      (*__imp_USER32_dll_SetRect)(&DAT_18024caf4 + uVar13 * 0x260,uVar18,uVar21,iVar22,iVar12);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    *(undefined1 *)(lVar15 + 0x7e9) = 0;
LAB_180026818:
    FUN_1800272a8();
  }
  else {
    if (param_5 != 0x20) {
      if (param_5 == 0x200) {
        if (*(char *)(param_3 + 0x6d) != '\0') {
          return (ulonglong *)0x0;
        }
        goto LAB_180026098;
      }
      goto LAB_180026120;
    }
    if (*(char *)(param_3 + 0x6d) == '\0') {
      uVar13 = FUN_1800271c0(0);
      if ((uVar13 & 1) == 0) {
        return (ulonglong *)0x1;
      }
      *(undefined1 *)(param_3 + 0x6d) = 1;
      if ((((uint)param_7 & 0xffff) == 1) || (*(char *)((longlong)param_1 + 0x43) != '\0')) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      lVar15 = (**(code **)(*param_1 + 0x70))(param_1);
      lVar16 = FUN_180027168();
      if ((lVar15 == 0) || (local_d8 = (ulonglong *)0x1, !bVar7)) {
        puVar14 = (ulonglong *)0x1;
        if (((ulonglong)param_7 & 0xffff) != 0) {
          puVar14 = (ulonglong *)
                    (*__imp_USER32_dll_CallWindowProcW)
                              (*(undefined8 *)(param_3 + 0x20),param_4,0x20,param_6,param_7);
        }
        local_d8 = puVar14;
        if ((lVar15 == 0) || (!bVar7)) {
          cVar8 = (**(code **)(*param_1 + 0x78))(param_1);
          lVar15 = param_1[5];
          if (cVar8 == '\0') {
            if (lVar15 == -1) {
              lVar15 = (*__imp_USER32_dll_GetCursor)();
            }
            if (lVar15 == lVar16) {
              (**(code **)(*param_1 + 0x90))(param_1);
            }
            else {
              pcVar6 = *(code **)(DAT_180246e30 + 0x78);
              if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
                pcVar6 = __imp_USER32_dll_SetCursor;
              }
              (*pcVar6)(lVar16);
              (**(code **)(*param_1 + 0x80))(param_1,lVar15);
            }
            uVar10 = FUN_1800270c8();
          }
          else {
            uVar10 = 0;
            if (lVar15 != -1) {
              pcVar6 = *(code **)(DAT_180246e30 + 0x78);
              if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
                pcVar6 = __imp_USER32_dll_SetCursor;
              }
              (*pcVar6)();
              param_1[5] = -1;
            }
          }
          (**(code **)(*param_1 + 0x88))(param_1,uVar10);
          goto LAB_180026780;
        }
      }
      lVar17 = (*__imp_USER32_dll_GetCursor)();
      cVar8 = (**(code **)(*param_1 + 0x78))(param_1);
      lVar5 = lVar16;
      if (cVar8 != '\0') {
        (**(code **)(*param_1 + 0x88))(param_1,0);
        lVar5 = lVar15;
      }
      if (lVar17 != lVar16) {
        pcVar6 = *(code **)(DAT_180246e30 + 0x78);
        if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
          pcVar6 = __imp_USER32_dll_SetCursor;
        }
        (*pcVar6)(lVar5);
      }
LAB_180026780:
      *(undefined1 *)(param_3 + 0x6d) = 0;
      FUN_1800272a8();
      return local_d8;
    }
LAB_180026794:
    param_6 = param_6 & 0xffffff00;
    if (param_5 == 0x404) {
      if (param_6 == 0x44454700) {
        uVar13 = FUN_1800271c0(0);
        if ((uVar13 & 1) == 0) {
          return (ulonglong *)0x0;
        }
        (**(code **)(*param_1 + 0x98))(param_1);
        goto LAB_180026818;
      }
    }
    else if (param_5 == 0x405) {
      if (param_6 == 0x44454700) {
        (*__imp_USER32_dll_SetForegroundWindow)(param_4);
        return (ulonglong *)0x0;
      }
    }
    else if (param_5 == 0x400 && param_6 == 0x44454700) {
      uVar13 = FUN_1800271c0(1);
      if ((uVar13 & 1) == 0) {
        uVar20 = 0x400;
LAB_180026824:
        (*__imp_USER32_dll_PostMessageW)(param_4,uVar20,0x44454745,param_7);
        return (ulonglong *)0x0;
      }
      FUN_180026988(param_1,param_7 != (ulonglong *)0x0);
      goto LAB_180026818;
    }
    *local_90 = 1;
  }
  return (ulonglong *)0x0;
}

