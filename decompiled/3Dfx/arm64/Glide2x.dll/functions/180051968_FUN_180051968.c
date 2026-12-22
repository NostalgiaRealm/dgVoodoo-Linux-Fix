/*
 * FUN_180051968 at 180051968
 * undefined8 * __cdecl FUN_180051968(longlong * param_1, undefined8 * param_2)
 * Address ranges: 180051968-180052433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180051968(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  DWORD DVar13;
  DWORD DVar14;
  uint uVar15;
  int iVar16;
  BOOL BVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  SIZE_T SVar23;
  longlong *plVar24;
  HWND pHVar25;
  undefined8 *puVar26;
  int iVar27;
  longlong *local_190;
  tagRECT local_188;
  LARGE_INTEGER local_178;
  int local_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 local_160;
  uint uStack_15c;
  int local_158;
  tagRECT local_150;
  ulonglong local_140;
  int local_138;
  tagMONITORINFO local_130;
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
  HMONITOR local_58;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  iVar16 = *(int *)(param_2 + 4);
  local_188.left = *(int *)((longlong)param_2 + 0x24);
  if (iVar16 == 0) {
    iVar16 = 1;
  }
  if (local_188.left == 0) {
    local_188.left = 1;
  }
  iVar5 = *(int *)((longlong)param_2 + 0x1c) * local_188.left;
  iVar6 = *(int *)(param_2 + 3) * iVar16;
  if (((*(int *)(param_2 + 3) == 0 && *(int *)((longlong)param_2 + 0x1c) == 0) &&
      (*(int *)(param_2 + 5) == 0)) && (*(int *)((longlong)param_2 + 0x2c) == 0)) {
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  iVar4 = *(int *)(param_2 + 6);
  if ((iVar4 - 3U & 0xfffffffa) == 0 && iVar4 != 7) {
    iVar27 = 1;
  }
  else if (iVar4 - 5U < 3) {
    iVar27 = 2;
  }
  else {
    iVar27 = *(int *)((longlong)param_2 + 0x34);
  }
  uVar15 = *(uint *)(param_1 + 0xca);
  iVar4 = *(int *)(&DAT_180065990 + (longlong)iVar4 * 4);
  uVar22 = 0;
  if (uVar15 != 0) {
    do {
      plVar24 = *(longlong **)(param_1[0xc9] + uVar22 * 8);
      if ((*plVar24 == param_2[2]) && ((int)plVar24[2] == *(int *)(param_2 + 1)))
      goto LAB_180051dd4;
      uVar2 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar2;
    } while (uVar2 < uVar15);
  }
  if ((uint)uVar22 == uVar15) {
    puVar26 = (undefined8 *)0x0;
    if (!bVar11) {
      pHVar25 = (HWND)param_2[2];
      DVar13 = GetWindowThreadProcessId(pHVar25,(LPDWORD)0x0);
      DVar14 = GetCurrentThreadId();
      if ((DVar14 == DVar13) && (uVar15 = GetWindowLongW(pHVar25,-0x14), (uVar15 >> 3 & 1) != 0)) {
        SetWindowPos(pHVar25,(HWND)0xfffffffffffffffe,0,0,0,0,0x41b);
      }
      puVar26 = (undefined8 *)(**(code **)*param_1)(param_1);
      if (puVar26 != (undefined8 *)0x0) {
        iVar3 = *(int *)((longlong)param_1 + 0x654);
        if ((int)param_1[0xca] == iVar3) {
          uVar15 = iVar3 << 1;
          if (iVar3 == 0) {
            uVar15 = 0x10;
          }
          SVar23 = CONCAT44(0,uVar15) << 3;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = CONCAT44(0,uVar15);
          if (SUB168(auVar8 * ZEXT816(8),8) != 0) {
            SVar23 = 0xffffffffffffffff;
          }
          puVar18 = (undefined8 *)thunk_FUN_18005fc60(SVar23);
          if (puVar18 == (undefined8 *)0x0) goto LAB_180051dc0;
          thunk_FUN_180001270(puVar18,(undefined8 *)param_1[0xc9],
                              (ulonglong)*(uint *)((longlong)param_1 + 0x654) << 3);
          thunk_FUN_18005fca0((LPVOID)param_1[0xc9]);
          param_1[0xc9] = (longlong)puVar18;
          *(uint *)((longlong)param_1 + 0x654) = uVar15;
        }
        *(undefined8 **)(param_1[0xc9] + (ulonglong)*(uint *)(param_1 + 0xca) * 8) = puVar26;
        *(int *)(param_1 + 0xca) = (int)param_1[0xca] + 1;
        *(undefined4 *)(puVar26 + 2) = *(undefined4 *)(param_2 + 1);
        iStack_168 = *(int *)(param_2 + 5);
        iStack_164 = *(int *)((longlong)param_2 + 0x2c);
        local_160 = *(undefined4 *)(&DAT_1800631e8 + (longlong)*(int *)(param_2 + 7) * 4);
        uStack_15c = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
        local_170 = iVar6;
        iStack_16c = iVar5;
        local_158 = iVar4;
        cVar12 = (**(code **)(*param_1 + 0x10))
                           (param_1,puVar26,&local_170,*(undefined4 *)((longlong)param_2 + 0x3c),
                            param_2[2]);
        if (cVar12 != '\0') {
          *(int *)(puVar26 + 3) = iVar6;
          *(int *)((longlong)puVar26 + 0x1c) = iVar5;
          *(int *)(puVar26 + 4) = iVar16;
          *(LONG *)((longlong)puVar26 + 0x24) = local_188.left;
          iVar16 = *(int *)(param_2 + 7);
          *(int *)((longlong)puVar26 + 0x34) = iVar16;
          uVar21 = *(undefined4 *)((longlong)param_2 + 0x3c);
          *(undefined4 *)((longlong)puVar26 + 0x14) = 0;
          *(undefined4 *)(puVar26 + 7) = uVar21;
          *(undefined4 *)((longlong)puVar26 + 0x3c) = 0;
          *(undefined1 *)((longlong)puVar26 + 0xd6b) = 1;
          if (iVar16 == 2) {
            local_190 = (longlong *)0x0;
            iVar16 = (*(code *)**(undefined8 **)puVar26[1])
                               ((undefined8 *)puVar26[1],&DAT_180061490,&local_190);
            if (-1 < iVar16) {
              (**(code **)(*local_190 + 0x130))(local_190,0xc);
              (**(code **)(*local_190 + 0x10))();
            }
          }
          cVar12 = (**(code **)(*param_1 + 0x18))(param_1,puVar26,*(undefined4 *)(param_2 + 9));
          if (cVar12 != '\0') {
            (**(code **)(*(longlong *)param_1[0xd1] + 0x40))((longlong *)param_1[0xd1],param_2[2],1)
            ;
            *puVar26 = param_2[2];
            puVar26[0x1ae] = *param_2;
            iVar16 = *(int *)(param_2 + 6);
            if ((iVar16 == 7) && (*(char *)((longlong)param_1 + 0x67c) == '\0')) {
              iVar16 = 3;
            }
            *(int *)((longlong)puVar26 + 0x2c) = iVar16;
            *(int *)(puVar26 + 6) = iVar27;
            if ((*(char *)((longlong)param_2 + 0x44) == '\0') &&
               (*(char *)((longlong)param_1 + 0x312) != '\0')) {
              uVar20 = 0;
            }
            else {
              uVar20 = 1;
            }
            *(undefined1 *)(puVar26 + 0x1ad) = uVar20;
            iVar16 = 0;
            if (*(int *)((longlong)param_2 + 0x4c) != -1) {
              iVar16 = *(int *)((longlong)param_2 + 0x4c);
            }
            *(int *)(puVar26 + 0x1aa) = iVar16;
            iVar16 = *(int *)(param_2 + 10);
            if (iVar16 == -1) {
              iVar16 = 1;
            }
            *(int *)((longlong)puVar26 + 0xd54) = iVar16;
            if (*(int *)(param_2 + 8) == 1) {
              *(undefined4 *)((longlong)puVar26 + 0x3c) = 1;
              FUN_1800513e8(param_1,puVar26,(longlong *)0x0,'\0');
            }
            uVar15 = *(uint *)((longlong)param_2 + 0x4c);
            uVar2 = *(uint *)(param_2 + 10);
            if (uVar15 != 0xffffffff || uVar2 != 0xffffffff) {
              puVar26[0x1ab] = 0;
              puVar26[0x1ac] = 0;
              if (uVar15 != 0) {
                QueryPerformanceFrequency(&local_178);
                lVar7 = 0;
                if ((ulonglong)uVar15 != 0) {
                  lVar7 = (longlong)((ulonglong)uVar2 * local_178.QuadPart) /
                          (longlong)(ulonglong)uVar15;
                }
                puVar26[0x1ab] = lVar7;
              }
            }
            (**(code **)(*param_1 + 0x68))(param_1,puVar26);
            *(undefined1 *)((longlong)puVar26 + 0xd6b) = 0;
            goto LAB_180051d68;
          }
          *(undefined1 *)((longlong)puVar26 + 0xd6b) = 0;
        }
        if ((int)param_1[0xca] != 0) {
          *(int *)(param_1 + 0xca) = (int)param_1[0xca] + -1;
        }
      }
LAB_180051dc0:
      FUN_18005fca0(puVar26);
      puVar26 = (undefined8 *)0x0;
    }
LAB_180051d68:
    puVar18 = puVar26;
    if (puVar26 == (undefined8 *)0x0) goto LAB_180051d7c;
  }
  else {
LAB_180051dd4:
    puVar26 = *(undefined8 **)(param_1[0xc9] + uVar22 * 8);
    puVar18 = (undefined8 *)0x0;
    if (*(char *)((longlong)puVar26 + 0xd6b) != '\0') goto LAB_180051d7c;
    *(undefined1 *)((longlong)puVar26 + 0xd6b) = 1;
    uStack_f8 = 0;
    local_100 = 0;
    local_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    local_c0 = 0;
    plVar24 = (longlong *)puVar26[1];
    if (plVar24 != (longlong *)0x0) {
      (**(code **)(*plVar24 + 0x60))(plVar24,&local_100);
    }
    puVar26[0x1ae] = *param_2;
    iVar3 = *(int *)((longlong)param_2 + 0x4c);
    if ((*(int *)(puVar26 + 0x1aa) != iVar3 && iVar3 != -1) ||
       (*(int *)((longlong)puVar26 + 0xd54) != *(int *)(param_2 + 10) &&
        *(int *)(param_2 + 10) != -1)) {
      *(int *)(puVar26 + 0x1aa) = iVar3;
      *(undefined4 *)((longlong)puVar26 + 0xd54) = *(undefined4 *)(param_2 + 10);
      uVar15 = *(uint *)((longlong)param_2 + 0x4c);
      local_150._0_8_ = ZEXT48(uVar15);
      local_190 = (longlong *)(ulonglong)*(uint *)(param_2 + 10);
      if (uVar15 != 0xffffffff || *(uint *)(param_2 + 10) != 0xffffffff) {
        puVar26[0x1ab] = 0;
        puVar26[0x1ac] = 0;
        if (uVar15 != 0) {
          QueryPerformanceFrequency(&local_178);
          if (local_150._0_8_ == 0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x180051ea4);
            (*pcVar10)();
          }
          lVar7 = 0;
          if (local_150._0_8_ != 0) {
            lVar7 = ((longlong)local_190 * local_178.QuadPart) / (longlong)local_150._0_8_;
          }
          puVar26[0x1ab] = lVar7;
        }
      }
    }
    if (bVar11) goto LAB_180051d68;
    bVar11 = *(char *)((longlong)param_2 + 0x45) != '\0';
    uVar15 = (uint)bVar11;
    if ((((((*(int *)(puVar26 + 3) == iVar6) && (*(int *)((longlong)puVar26 + 0x1c) == iVar5)) &&
          (*(int *)(puVar26 + 4) == iVar16)) &&
         ((*(int *)((longlong)puVar26 + 0x24) == local_188.left &&
          ((int)uStack_f8 == *(int *)(param_2 + 5))))) &&
        ((uStack_f8._4_4_ == *(int *)((longlong)param_2 + 0x2c) &&
         (((int)local_e8 == iVar4 && (*(int *)(puVar26 + 6) == iVar27)))))) &&
       ((*(int *)((longlong)puVar26 + 0x34) == *(int *)(param_2 + 7) &&
        ((uStack_f0._4_4_ == uVar15 && (puVar26[1] != 0)))))) {
      (**(code **)(*param_1 + 0x28))(param_1,puVar26,*(undefined4 *)(param_2 + 9));
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1,puVar26);
      *(int *)(puVar26 + 3) = iVar6;
      *(int *)((longlong)puVar26 + 0x1c) = iVar5;
      plVar19 = (longlong *)puVar26[1];
      local_190 = (longlong *)((ulonglong)local_190 & 0xffffffff00000000);
      local_178.QuadPart = 0;
      *(int *)(puVar26 + 4) = iVar16;
      *(LONG *)((longlong)puVar26 + 0x24) = local_188.left;
      *(undefined4 *)((longlong)puVar26 + 0x34) = *(undefined4 *)(param_2 + 7);
      plVar24 = (longlong *)0x0;
      iVar16 = 0;
      if (plVar19 != (longlong *)0x0) {
        (**(code **)(*plVar19 + 0x58))(plVar19,&local_190,&local_178);
        plVar24 = (longlong *)puVar26[1];
        iVar16 = (int)local_190;
      }
      piVar1 = (int *)(param_2 + 5);
      iStack_168 = *piVar1;
      iStack_164 = *(int *)((longlong)param_2 + 0x2c);
      uVar9._0_4_ = piVar1[0];
      uVar9._4_4_ = piVar1[1];
      local_160 = *(undefined4 *)(&DAT_1800631e8 + (longlong)*(int *)(param_2 + 7) * 4);
      local_170 = iVar6;
      iStack_16c = iVar5;
      local_158 = iVar4;
      if ((*(int *)((longlong)puVar26 + 0x3c) != 0) && (iVar27 - 1U < 2)) {
        local_158 = 0;
        local_170 = (int)local_100;
        iStack_16c = local_100._4_4_;
      }
      uStack_15c = uVar15;
      if (((int)uStack_f8 == iStack_168) && (uStack_f8._4_4_ == iStack_164)) {
        if (iVar16 == 0) {
          GetWindowRect((HWND)*puVar26,&local_150);
          GetClientRect((HWND)*puVar26,&local_188);
          SetWindowPos((HWND)*puVar26,(HWND)0x0,0,0,
                       ((local_150.right - local_150.left) - local_188.right) + local_188.left +
                       local_170,
                       ((local_150.bottom - local_150.top) - local_188.bottom) + local_188.top +
                       iStack_16c,0x216);
        }
        else {
          local_140 = (ulonglong)CONCAT14(bVar11,local_160);
          local_150._0_8_ = CONCAT44(iStack_16c,local_170);
          local_188._0_8_ = (longlong *)0x0;
          local_150._8_8_ = uVar9;
          local_138 = local_158;
          iVar16 = (**(code **)(*plVar24 + 0x78))(plVar24,&local_188);
          if (-1 < iVar16) {
            iVar16 = (**(code **)(*(longlong *)local_188._0_8_ + 0x38))(local_188._0_8_,auStack_b0);
            if (-1 < iVar16) {
              local_130.rcMonitor.top = 0;
              local_130.rcMonitor.right = 0;
              local_130.rcWork.top = 0;
              local_130.rcWork.right = 0;
              local_130.rcMonitor.bottom = 0;
              local_130.rcWork.left = 0;
              local_130.cbSize = 0x28;
              local_130.rcMonitor.left = 0;
              local_130.rcWork.bottom = 0;
              local_130.dwFlags = 0;
              BVar17 = GetMonitorInfoW(local_58,&local_130);
              if (BVar17 != 0) {
                local_150.top = local_130.rcMonitor.bottom - local_130.rcMonitor.top;
                local_150.left = local_130.rcMonitor.right - local_130.rcMonitor.left;
              }
            }
            (**(code **)(*(longlong *)local_188._0_8_ + 0x10))();
          }
          (**(code **)(*(longlong *)puVar26[1] + 0x70))((longlong *)puVar26[1],&local_150);
        }
        uVar21 = 0x802;
        if (*(char *)((longlong)puVar26 + 0xd6c) == '\0') {
          uVar21 = 2;
        }
        (**(code **)(*(longlong *)puVar26[1] + 0x68))
                  ((longlong *)puVar26[1],2,local_170,iStack_16c,local_160,uVar21);
      }
      else {
        if (plVar24 != (longlong *)0x0) {
          (**(code **)(*plVar24 + 0x50))(plVar24,0,0);
          (**(code **)(*(longlong *)puVar26[1] + 0x10))();
        }
        pHVar25 = (HWND)param_2[2];
        DVar13 = GetWindowThreadProcessId(pHVar25,(LPDWORD)0x0);
        DVar14 = GetCurrentThreadId();
        if ((DVar14 == DVar13) && (uVar15 = GetWindowLongW(pHVar25,-0x14), (uVar15 >> 3 & 1) != 0))
        {
          SetWindowPos(pHVar25,(HWND)0xfffffffffffffffe,0,0,0,0,0x41b);
        }
        cVar12 = (**(code **)(*param_1 + 0x10))
                           (param_1,puVar26,&local_170,*(undefined4 *)((longlong)param_2 + 0x3c),
                            param_2[2]);
        if (cVar12 != '\0') {
          if (*(int *)((longlong)puVar26 + 0x34) == 2) {
            local_188._0_8_ = (longlong *)0x0;
            iVar16 = (*(code *)**(undefined8 **)puVar26[1])
                               ((undefined8 *)puVar26[1],&DAT_180061490,&local_188);
            if (-1 < iVar16) {
              (**(code **)(*(longlong *)local_188._0_8_ + 0x130))(local_188._0_8_,0xc);
              (**(code **)(*(longlong *)local_188._0_8_ + 0x10))();
            }
          }
          (**(code **)(*(longlong *)puVar26[1] + 0x50))
                    ((longlong *)puVar26[1],(ulonglong)local_190 & 0xffffffff,local_178.QuadPart);
        }
        if ((longlong *)local_178.QuadPart != (longlong *)0x0) {
          (**(code **)(*(longlong *)local_178 + 0x10))();
        }
      }
      if (puVar26[1] == 0) {
        (**(code **)(*param_1 + 0x30))(param_1,puVar26);
        (**(code **)(*param_1 + 0x40))(param_1,puVar26);
        uVar15 = *(uint *)(param_1 + 0xca);
        uVar22 = 0;
        if (uVar15 != 0) {
          do {
            if (*(undefined8 **)(param_1[0xc9] + uVar22 * 8) == puVar26) {
              if ((int)uVar22 != -1) {
                while (uVar2 = (int)uVar22 + 1, uVar2 < uVar15) {
                  *(undefined8 *)(param_1[0xc9] + uVar22 * 8) =
                       *(undefined8 *)(param_1[0xc9] + (ulonglong)uVar2 * 8);
                  uVar22 = (ulonglong)uVar2;
                  uVar15 = *(uint *)(param_1 + 0xca);
                }
                *(int *)(param_1 + 0xca) = (int)param_1[0xca] + -1;
              }
              break;
            }
            uVar2 = (int)uVar22 + 1;
            uVar22 = (ulonglong)uVar2;
          } while (uVar2 < uVar15);
        }
        FUN_18005fca0(puVar26);
        *(undefined1 *)((longlong)puVar26 + 0xd6b) = 0;
        puVar18 = (undefined8 *)0x0;
        goto LAB_180051d7c;
      }
      (**(code **)(*(longlong *)param_1[0xd1] + 0x40))((longlong *)param_1[0xd1],param_2[2],1);
      (**(code **)(*param_1 + 0x18))(param_1,puVar26,*(undefined4 *)(param_2 + 9));
      *(int *)(puVar26 + 6) = iVar27;
      if ((*(char *)((longlong)param_2 + 0x44) == '\0') &&
         (*(char *)((longlong)param_1 + 0x312) != '\0')) {
        uVar20 = 0;
      }
      else {
        uVar20 = 1;
      }
      *(undefined1 *)(puVar26 + 0x1ad) = uVar20;
      (**(code **)(*param_1 + 0x70))(param_1,puVar26);
    }
    puVar18 = puVar26;
    if (puVar26 == (undefined8 *)0x0) goto LAB_180051d7c;
    iVar16 = *(int *)(param_2 + 6);
    if ((iVar16 == 7) && (*(char *)((longlong)param_1 + 0x67c) == '\0')) {
      iVar16 = 3;
    }
    *(int *)((longlong)puVar26 + 0x2c) = iVar16;
    if ((*(uint *)((longlong)puVar26 + 0x3c) < 2) &&
       (uVar15 = *(uint *)(param_2 + 8), uVar15 < 2 && uVar15 != *(uint *)((longlong)puVar26 + 0x3c)
       )) {
      *(uint *)((longlong)puVar26 + 0x3c) = uVar15;
      FUN_1800513e8(param_1,puVar26,(longlong *)0x0,'\0');
    }
  }
  *(undefined1 *)((longlong)puVar26 + 0xd6b) = 0;
  *(int *)((longlong)puVar26 + 0x14) = *(int *)((longlong)puVar26 + 0x14) + 1;
  puVar18 = puVar26;
LAB_180051d7c:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  return puVar18;
}

