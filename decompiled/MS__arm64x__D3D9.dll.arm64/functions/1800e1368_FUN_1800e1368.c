/*
 * FUN_1800e1368 at 1800e1368
 * undefined FUN_1800e1368(void)
 * Address ranges: 1800e1368-1800e1e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800e1368(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  int iVar22;
  longlong *local_190;
  undefined8 local_188;
  int local_180;
  int iStack_17c;
  longlong *local_178;
  int local_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 local_160;
  uint uStack_15c;
  int local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ulonglong local_140;
  int local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_b0 [88];
  undefined8 local_58;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0xc4);
  iVar11 = *(int *)(param_2 + 4);
  iVar12 = *(int *)((longlong)param_2 + 0x24);
  if (iVar11 == 0) {
    iVar11 = 1;
  }
  if (iVar12 == 0) {
    iVar12 = 1;
  }
  local_188 = (longlong *)CONCAT44(local_188._4_4_,iVar12);
  iVar12 = *(int *)((longlong)param_2 + 0x1c) * iVar12;
  iVar3 = *(int *)(param_2 + 3) * iVar11;
  if (((*(int *)(param_2 + 3) == 0 && *(int *)((longlong)param_2 + 0x1c) == 0) &&
      (*(int *)(param_2 + 5) == 0)) && (*(int *)((longlong)param_2 + 0x2c) == 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  iVar2 = *(int *)(param_2 + 6);
  if ((iVar2 - 3U & 0xfffffffa) == 0 && iVar2 != 7) {
    iVar22 = 1;
  }
  else if (iVar2 - 5U < 3) {
    iVar22 = 2;
  }
  else {
    iVar22 = *(int *)((longlong)param_2 + 0x34);
  }
  uVar10 = *(uint *)(param_1 + 0xca);
  iVar2 = *(int *)(&DAT_180232008 + (longlong)iVar2 * 4);
  uVar16 = 0;
  if (uVar10 != 0) {
    do {
      plVar18 = *(longlong **)(param_1[0xc9] + uVar16 * 8);
      if ((*plVar18 == param_2[2]) && ((int)plVar18[2] == *(int *)(param_2 + 1)))
      goto LAB_1800e17d4;
      uVar1 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar1;
    } while (uVar1 < uVar10);
  }
  if ((uint)uVar16 == uVar10) {
    puVar20 = (undefined8 *)0x0;
    if (!bVar6) {
      uVar19 = param_2[2];
      iVar8 = (*__imp_USER32_dll_GetWindowThreadProcessId)(uVar19,0);
      iVar9 = (*__imp_KERNEL32_dll_GetCurrentThreadId)();
      if ((iVar9 == iVar8) &&
         (uVar10 = (*__imp_USER32_dll_GetWindowLongW)(uVar19,0xffffffec), (uVar10 >> 3 & 1) != 0)) {
        (*__imp_USER32_dll_SetWindowPos)(uVar19,0xfffffffffffffffe,0,0,0,0,0x41b);
      }
      puVar20 = (undefined8 *)(**(code **)*param_1)(param_1);
      if (puVar20 != (undefined8 *)0x0) {
        iVar8 = *(int *)((longlong)param_1 + 0x654);
        if ((int)param_1[0xca] == iVar8) {
          uVar10 = iVar8 << 1;
          if (iVar8 == 0) {
            uVar10 = 0x10;
          }
          lVar17 = CONCAT44(0,uVar10) << 3;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = CONCAT44(0,uVar10);
          if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
            lVar17 = -1;
          }
          lVar17 = thunk_FUN_1800ffaf8(lVar17);
          if (lVar17 == 0) goto LAB_1800e17c0;
          thunk_FUN_1800013f0(lVar17,param_1[0xc9],
                              (ulonglong)*(uint *)((longlong)param_1 + 0x654) << 3);
          thunk_FUN_1800ffb38(param_1[0xc9]);
          param_1[0xc9] = lVar17;
          *(uint *)((longlong)param_1 + 0x654) = uVar10;
        }
        *(undefined8 **)(param_1[0xc9] + (ulonglong)*(uint *)(param_1 + 0xca) * 8) = puVar20;
        *(int *)(param_1 + 0xca) = (int)param_1[0xca] + 1;
        *(undefined4 *)(puVar20 + 2) = *(undefined4 *)(param_2 + 1);
        iStack_168 = *(int *)(param_2 + 5);
        iStack_164 = *(int *)((longlong)param_2 + 0x2c);
        local_160 = *(undefined4 *)(&DAT_18022b1c8 + (longlong)*(int *)(param_2 + 7) * 4);
        uStack_15c = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
        local_170 = iVar3;
        iStack_16c = iVar12;
        local_158 = iVar2;
        cVar7 = (**(code **)(*param_1 + 0x10))
                          (param_1,puVar20,&local_170,*(undefined4 *)((longlong)param_2 + 0x3c),
                           param_2[2]);
        if (cVar7 != '\0') {
          *(int *)(puVar20 + 3) = iVar3;
          *(int *)((longlong)puVar20 + 0x1c) = iVar12;
          *(int *)(puVar20 + 4) = iVar11;
          *(int *)((longlong)puVar20 + 0x24) = (int)local_188;
          iVar11 = *(int *)(param_2 + 7);
          *(int *)((longlong)puVar20 + 0x34) = iVar11;
          uVar15 = *(undefined4 *)((longlong)param_2 + 0x3c);
          *(undefined4 *)((longlong)puVar20 + 0x14) = 0;
          *(undefined4 *)(puVar20 + 7) = uVar15;
          *(undefined4 *)((longlong)puVar20 + 0x3c) = 0;
          *(undefined1 *)((longlong)puVar20 + 0xd6b) = 1;
          if (iVar11 == 2) {
            local_190 = (longlong *)0x0;
            iVar11 = (*(code *)**(undefined8 **)puVar20[1])
                               ((undefined8 *)puVar20[1],&DAT_1802225b8,&local_190);
            if (-1 < iVar11) {
              (**(code **)(*local_190 + 0x130))(local_190,0xc);
              (**(code **)(*local_190 + 0x10))();
            }
          }
          cVar7 = (**(code **)(*param_1 + 0x18))(param_1,puVar20,*(undefined4 *)(param_2 + 9));
          if (cVar7 != '\0') {
            (**(code **)(*(longlong *)param_1[0xd1] + 0x40))((longlong *)param_1[0xd1],param_2[2],1)
            ;
            *puVar20 = param_2[2];
            puVar20[0x1ae] = *param_2;
            iVar11 = *(int *)(param_2 + 6);
            if ((iVar11 == 7) && (*(char *)((longlong)param_1 + 0x67c) == '\0')) {
              iVar11 = 3;
            }
            *(int *)((longlong)puVar20 + 0x2c) = iVar11;
            *(int *)(puVar20 + 6) = iVar22;
            if ((*(char *)((longlong)param_2 + 0x44) == '\0') &&
               (*(char *)((longlong)param_1 + 0x312) != '\0')) {
              uVar14 = 0;
            }
            else {
              uVar14 = 1;
            }
            *(undefined1 *)(puVar20 + 0x1ad) = uVar14;
            iVar11 = 0;
            if (*(int *)((longlong)param_2 + 0x4c) != -1) {
              iVar11 = *(int *)((longlong)param_2 + 0x4c);
            }
            *(int *)(puVar20 + 0x1aa) = iVar11;
            iVar11 = *(int *)(param_2 + 10);
            if (iVar11 == -1) {
              iVar11 = 1;
            }
            *(int *)((longlong)puVar20 + 0xd54) = iVar11;
            if (*(int *)(param_2 + 8) == 1) {
              *(undefined4 *)((longlong)puVar20 + 0x3c) = 1;
              FUN_1800e0e78(param_1,puVar20,0,0);
            }
            uVar10 = *(uint *)((longlong)param_2 + 0x4c);
            uVar1 = *(uint *)(param_2 + 10);
            if (uVar10 != 0xffffffff || uVar1 != 0xffffffff) {
              puVar20[0x1ab] = 0;
              puVar20[0x1ac] = 0;
              if (uVar10 != 0) {
                (*__imp_KERNEL32_dll_QueryPerformanceFrequency)(&local_178);
                lVar17 = 0;
                if ((ulonglong)uVar10 != 0) {
                  lVar17 = (longlong)((ulonglong)uVar1 * (longlong)local_178) /
                           (longlong)(ulonglong)uVar10;
                }
                puVar20[0x1ab] = lVar17;
              }
            }
            (**(code **)(*param_1 + 0x68))(param_1,puVar20);
            *(undefined1 *)((longlong)puVar20 + 0xd6b) = 0;
            goto LAB_1800e1768;
          }
          *(undefined1 *)((longlong)puVar20 + 0xd6b) = 0;
        }
        if ((int)param_1[0xca] != 0) {
          *(int *)(param_1 + 0xca) = (int)param_1[0xca] + -1;
        }
      }
LAB_1800e17c0:
      FUN_1800ffb38(puVar20,0xd78);
      puVar20 = (undefined8 *)0x0;
    }
LAB_1800e1768:
    puVar21 = puVar20;
    if (puVar20 == (undefined8 *)0x0) goto LAB_1800e177c;
  }
  else {
LAB_1800e17d4:
    puVar20 = *(undefined8 **)(param_1[0xc9] + uVar16 * 8);
    puVar21 = (undefined8 *)0x0;
    if (*(char *)((longlong)puVar20 + 0xd6b) != '\0') goto LAB_1800e177c;
    *(undefined1 *)((longlong)puVar20 + 0xd6b) = 1;
    uStack_f8 = 0;
    local_100 = 0;
    local_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    local_c0 = 0;
    plVar18 = (longlong *)puVar20[1];
    if (plVar18 != (longlong *)0x0) {
      (**(code **)(*plVar18 + 0x60))(plVar18,&local_100);
    }
    puVar20[0x1ae] = *param_2;
    iVar8 = *(int *)((longlong)param_2 + 0x4c);
    if ((*(int *)(puVar20 + 0x1aa) != iVar8 && iVar8 != -1) ||
       (*(int *)((longlong)puVar20 + 0xd54) != *(int *)(param_2 + 10) &&
        *(int *)(param_2 + 10) != -1)) {
      *(int *)(puVar20 + 0x1aa) = iVar8;
      *(undefined4 *)((longlong)puVar20 + 0xd54) = *(undefined4 *)(param_2 + 10);
      uVar10 = *(uint *)((longlong)param_2 + 0x4c);
      local_150 = (ulonglong)uVar10;
      local_190 = (longlong *)(ulonglong)*(uint *)(param_2 + 10);
      if (uVar10 != 0xffffffff || *(uint *)(param_2 + 10) != 0xffffffff) {
        puVar20[0x1ab] = 0;
        puVar20[0x1ac] = 0;
        if (uVar10 != 0) {
          (*__imp_KERNEL32_dll_QueryPerformanceFrequency)(&local_178);
          if (local_150 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800e18a4);
            (*pcVar5)();
          }
          lVar17 = 0;
          if (local_150 != 0) {
            lVar17 = ((longlong)local_190 * (longlong)local_178) / (longlong)local_150;
          }
          puVar20[0x1ab] = lVar17;
        }
      }
    }
    if (bVar6) goto LAB_1800e1768;
    bVar6 = *(char *)((longlong)param_2 + 0x45) != '\0';
    uVar10 = (uint)bVar6;
    if ((((((*(int *)(puVar20 + 3) == iVar3) && (*(int *)((longlong)puVar20 + 0x1c) == iVar12)) &&
          (*(int *)(puVar20 + 4) == iVar11)) &&
         ((*(int *)((longlong)puVar20 + 0x24) == (int)local_188 &&
          ((int)uStack_f8 == *(int *)(param_2 + 5))))) &&
        ((uStack_f8._4_4_ == *(int *)((longlong)param_2 + 0x2c) &&
         (((int)local_e8 == iVar2 && (*(int *)(puVar20 + 6) == iVar22)))))) &&
       ((*(int *)((longlong)puVar20 + 0x34) == *(int *)(param_2 + 7) &&
        ((uStack_f0._4_4_ == uVar10 && (puVar20[1] != 0)))))) {
      (**(code **)(*param_1 + 0x28))(param_1,puVar20,*(undefined4 *)(param_2 + 9));
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1,puVar20);
      *(int *)(puVar20 + 3) = iVar3;
      *(int *)((longlong)puVar20 + 0x1c) = iVar12;
      plVar13 = (longlong *)puVar20[1];
      local_190 = (longlong *)((ulonglong)local_190 & 0xffffffff00000000);
      local_178 = (longlong *)0x0;
      *(int *)(puVar20 + 4) = iVar11;
      *(int *)((longlong)puVar20 + 0x24) = (int)local_188;
      *(undefined4 *)((longlong)puVar20 + 0x34) = *(undefined4 *)(param_2 + 7);
      plVar18 = (longlong *)0x0;
      iVar11 = 0;
      if (plVar13 != (longlong *)0x0) {
        (**(code **)(*plVar13 + 0x58))(plVar13,&local_190,&local_178);
        plVar18 = (longlong *)puVar20[1];
        iVar11 = (int)local_190;
      }
      iStack_168 = *(int *)(param_2 + 5);
      iStack_164 = *(int *)((longlong)param_2 + 0x2c);
      local_160 = *(undefined4 *)(&DAT_18022b1c8 + (longlong)*(int *)(param_2 + 7) * 4);
      local_170 = iVar3;
      iStack_16c = iVar12;
      local_158 = iVar2;
      if ((*(int *)((longlong)puVar20 + 0x3c) != 0) && (iVar22 - 1U < 2)) {
        local_158 = 0;
        local_170 = (int)local_100;
        iStack_16c = local_100._4_4_;
      }
      uStack_15c = uVar10;
      if (((int)uStack_f8 == iStack_168) && (uStack_f8._4_4_ == iStack_164)) {
        if (iVar11 == 0) {
          (*__imp_USER32_dll_GetWindowRect)(*puVar20,&local_150);
          (*__imp_USER32_dll_GetClientRect)(*puVar20,&local_188);
          (*__imp_USER32_dll_SetWindowPos)
                    (*puVar20,0,0,0,
                     (((int)uStack_148 - (int)local_150) - local_180) + (int)local_188 + local_170,
                     ((uStack_148._4_4_ - local_150._4_4_) - iStack_17c) + local_188._4_4_ +
                     iStack_16c,0x216);
        }
        else {
          local_140 = (ulonglong)CONCAT14(bVar6,local_160);
          local_150 = CONCAT44(iStack_16c,local_170);
          local_188 = (longlong *)0x0;
          uStack_148 = param_2[5];
          local_138 = local_158;
          iVar11 = (**(code **)(*plVar18 + 0x78))(plVar18,&local_188);
          if (-1 < iVar11) {
            iVar11 = (**(code **)(*local_188 + 0x38))(local_188,auStack_b0);
            if (-1 < iVar11) {
              uStack_128 = 0;
              uStack_118 = 0;
              uStack_120 = 0;
              local_130 = 0x28;
              local_110 = 0;
              iVar11 = (*__imp_USER32_dll_GetMonitorInfoW)(local_58,&local_130);
              if (iVar11 != 0) {
                local_150 = CONCAT44((int)uStack_120 - (int)uStack_128,
                                     uStack_128._4_4_ - local_130._4_4_);
              }
            }
            (**(code **)(*local_188 + 0x10))();
          }
          (**(code **)(*(longlong *)puVar20[1] + 0x70))((longlong *)puVar20[1],&local_150);
        }
        uVar15 = 0x802;
        if (*(char *)((longlong)puVar20 + 0xd6c) == '\0') {
          uVar15 = 2;
        }
        (**(code **)(*(longlong *)puVar20[1] + 0x68))
                  ((longlong *)puVar20[1],2,local_170,iStack_16c,local_160,uVar15);
      }
      else {
        if (plVar18 != (longlong *)0x0) {
          (**(code **)(*plVar18 + 0x50))(plVar18,0,0);
          (**(code **)(*(longlong *)puVar20[1] + 0x10))();
        }
        uVar19 = param_2[2];
        iVar11 = (*__imp_USER32_dll_GetWindowThreadProcessId)(uVar19,0);
        iVar12 = (*__imp_KERNEL32_dll_GetCurrentThreadId)();
        if ((iVar12 == iVar11) &&
           (uVar10 = (*__imp_USER32_dll_GetWindowLongW)(uVar19,0xffffffec), (uVar10 >> 3 & 1) != 0))
        {
          (*__imp_USER32_dll_SetWindowPos)(uVar19,0xfffffffffffffffe,0,0,0,0,0x41b);
        }
        cVar7 = (**(code **)(*param_1 + 0x10))
                          (param_1,puVar20,&local_170,*(undefined4 *)((longlong)param_2 + 0x3c),
                           param_2[2]);
        if (cVar7 != '\0') {
          if (*(int *)((longlong)puVar20 + 0x34) == 2) {
            local_188 = (longlong *)0x0;
            iVar11 = (*(code *)**(undefined8 **)puVar20[1])
                               ((undefined8 *)puVar20[1],&DAT_1802225b8,&local_188);
            if (-1 < iVar11) {
              (**(code **)(*local_188 + 0x130))(local_188,0xc);
              (**(code **)(*local_188 + 0x10))();
            }
          }
          (**(code **)(*(longlong *)puVar20[1] + 0x50))
                    ((longlong *)puVar20[1],(ulonglong)local_190 & 0xffffffff,local_178);
        }
        if (local_178 != (longlong *)0x0) {
          (**(code **)(*local_178 + 0x10))();
        }
      }
      if (puVar20[1] == 0) {
        (**(code **)(*param_1 + 0x30))(param_1,puVar20);
        (**(code **)(*param_1 + 0x40))(param_1,puVar20);
        uVar10 = *(uint *)(param_1 + 0xca);
        uVar16 = 0;
        if (uVar10 != 0) {
          do {
            if (*(undefined8 **)(param_1[0xc9] + uVar16 * 8) == puVar20) {
              if ((int)uVar16 != -1) {
                while (uVar1 = (int)uVar16 + 1, uVar1 < uVar10) {
                  *(undefined8 *)(param_1[0xc9] + uVar16 * 8) =
                       *(undefined8 *)(param_1[0xc9] + (ulonglong)uVar1 * 8);
                  uVar16 = (ulonglong)uVar1;
                  uVar10 = *(uint *)(param_1 + 0xca);
                }
                *(int *)(param_1 + 0xca) = (int)param_1[0xca] + -1;
              }
              break;
            }
            uVar1 = (int)uVar16 + 1;
            uVar16 = (ulonglong)uVar1;
          } while (uVar1 < uVar10);
        }
        FUN_1800ffb38(puVar20,0xd78);
        *(undefined1 *)((longlong)puVar20 + 0xd6b) = 0;
        puVar21 = (undefined8 *)0x0;
        goto LAB_1800e177c;
      }
      (**(code **)(*(longlong *)param_1[0xd1] + 0x40))((longlong *)param_1[0xd1],param_2[2],1);
      (**(code **)(*param_1 + 0x18))(param_1,puVar20,*(undefined4 *)(param_2 + 9));
      *(int *)(puVar20 + 6) = iVar22;
      if ((*(char *)((longlong)param_2 + 0x44) == '\0') &&
         (*(char *)((longlong)param_1 + 0x312) != '\0')) {
        uVar14 = 0;
      }
      else {
        uVar14 = 1;
      }
      *(undefined1 *)(puVar20 + 0x1ad) = uVar14;
      (**(code **)(*param_1 + 0x70))(param_1,puVar20);
    }
    puVar21 = puVar20;
    if (puVar20 == (undefined8 *)0x0) goto LAB_1800e177c;
    iVar11 = *(int *)(param_2 + 6);
    if ((iVar11 == 7) && (*(char *)((longlong)param_1 + 0x67c) == '\0')) {
      iVar11 = 3;
    }
    *(int *)((longlong)puVar20 + 0x2c) = iVar11;
    if ((*(uint *)((longlong)puVar20 + 0x3c) < 2) &&
       (uVar10 = *(uint *)(param_2 + 8), uVar10 < 2 && uVar10 != *(uint *)((longlong)puVar20 + 0x3c)
       )) {
      *(uint *)((longlong)puVar20 + 0x3c) = uVar10;
      FUN_1800e0e78(param_1,puVar20,0,0);
    }
  }
  *(undefined1 *)((longlong)puVar20 + 0xd6b) = 0;
  *(int *)((longlong)puVar20 + 0x14) = *(int *)((longlong)puVar20 + 0x14) + 1;
  puVar21 = puVar20;
LAB_1800e177c:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0xc4);
  return puVar21;
}

