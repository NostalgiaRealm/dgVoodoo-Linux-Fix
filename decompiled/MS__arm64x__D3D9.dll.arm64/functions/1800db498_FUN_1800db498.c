/*
 * FUN_1800db498 at 1800db498
 * undefined FUN_1800db498(void)
 * Address ranges: 1800db498-1800db9db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800db498(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  code *pcVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined2 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong local_c0;
  longlong *local_b8;
  undefined2 *local_b0;
  longlong *plStack_a8;
  undefined8 local_a0;
  longlong *plStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar6 = FUN_1800ffaf8(0x192f8);
  lVar14 = 0x10;
  plVar11 = (longlong *)(lVar6 + 0x47U & 0xffffffffffffffc0);
  plVar11[-1] = lVar6;
  *(undefined4 *)(plVar11 + 1) = 0;
  uVar12 = (ulonglong)plVar11 | 0x18;
  *(undefined2 *)((longlong)plVar11 + 0xc) = 0;
  plVar11[2] = 0;
  *plVar11 = (longlong)&PTR_D3DPERF_GetStatus_180234f70;
  do {
    lVar14 = lVar14 + -1;
    FUN_1800dfaa0(uVar12);
    uVar12 = uVar12 + 0x28;
  } while (lVar14 != 0);
  plVar11[0x61] = 0;
  plVar11[0x53] = param_1;
  plVar11[0x54] = 0;
  plVar2 = plVar11 + 99;
  plVar11[0x55] = 0;
  plVar11[0x56] = 0;
  puVar13 = (undefined2 *)((longlong)plVar11 + 0x313);
  plVar11[0x57] = 0;
  plVar11[0x58] = 0;
  plVar11[0x59] = 0;
  plVar11[0x5a] = 0;
  plVar11[0x5b] = 0;
  plVar11[0x5c] = 0;
  plVar11[0x5d] = 0;
  plVar11[0x5e] = 0;
  plVar11[0x5f] = 0;
  plVar11[0x60] = 0;
  lVar6 = 8;
  *(undefined2 *)(plVar11 + 0x62) = 0;
  *(undefined1 *)((longlong)plVar11 + 0x312) = 1;
  *puVar13 = 0;
  plVar8 = plVar2;
  do {
    plVar8[1] = 0;
    plVar8[2] = 0;
    lVar6 = lVar6 + -1;
    plVar8 = plVar8 + 0xc;
  } while (lVar6 != 0);
  plVar11[0xc3] = 0;
  plVar11[0xc9] = 0;
  plVar11[0xca] = 0;
  plVar11[0xcb] = 0;
  plVar11[0xcc] = 0;
  plVar8 = plVar11 + 0xc4;
  plVar11[0xd0] = (longlong)&PTR_s_DGD3D11ROOT_180244150;
  plVar11[0xd1] = 0;
  *(undefined4 *)(plVar11 + 0xcf) = 0;
  plVar15 = plVar11 + 0xd6;
  *(undefined1 *)((longlong)plVar11 + 0x67c) = 0;
  lVar6 = 0x10;
  plVar11[0xd2] = 0;
  plVar11[0xd3] = 0;
  plVar11[0xd4] = 0;
  plVar11[0xc5] = 0;
  *plVar8 = 0;
  plVar11[199] = 0;
  plVar11[0xc6] = 0;
  plVar11[200] = 0;
  plVar11[0xce] = 0;
  plVar11[0xcd] = 0;
  *plVar11 = (longlong)&PTR_FUN_180234e68;
  do {
    lVar6 = lVar6 + -1;
    FUN_1800db228(plVar15);
    plVar15 = plVar15 + 0x318;
  } while (lVar6 != 0);
  if ((plVar11[0x54] == 0) && (plVar11[0x5b] == 0)) {
    lVar6 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_DXGI_DLL_180234f08);
    plVar11[0x54] = lVar6;
    if (lVar6 == 0) goto LAB_1800db9a0;
    lVar6 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar6,s_CreateDXGIFactory1_180234f28);
    plVar11[0x57] = lVar6;
    if (lVar6 != 0) {
      lVar6 = (*__imp_KERNEL32_dll_LoadLibraryA)(*(undefined8 *)(plVar11[0xd0] + 0x10));
      plVar11[0x5b] = lVar6;
      if (lVar6 != 0) {
        lVar6 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar6,*(undefined8 *)(plVar11[0xd0] + 0x18));
        plVar11[0x5c] = lVar6;
        if (lVar6 != 0) {
          plVar11[0x56] = 0;
          plVar11[0x58] = 0;
          plVar11[0x59] = 0;
          plVar11[0x5a] = 0;
          func_0x00018021cd00(plVar2,0,0x300);
          if (plVar11[0x56] != 0) {
            local_c0 = 0;
            local_b8 = (longlong *)0x0;
            iVar5 = 0;
            uVar7 = (*__imp_KERNEL32_dll_GetCurrentProcess)();
            iVar4 = (*__imp_KERNEL32_dll_GetProcessAffinityMask)(uVar7,&local_c0,&local_b8);
            if (iVar4 != 0) {
              while (local_c0 != 0) {
                uVar12 = local_c0 & 1;
                local_c0 = local_c0 >> 1;
                if (uVar12 != 0) {
                  iVar5 = iVar5 + 1;
                }
              }
            }
            *(bool *)((longlong)plVar11 + 0x311) = 1 < iVar5;
            if (1 < iVar5) {
              iVar5 = iVar5 + -3;
            }
            if (8 < iVar5) {
              iVar5 = 8;
            }
            if ((iVar5 != 0) && (uVar12 = 0, 0 < iVar5)) {
              do {
                plStack_a8 = plVar8;
                local_b0 = puVar13;
                lVar6 = (*__imp_KERNEL32_dll_CreateEventW)(0,0,0,0);
                plVar11[uVar12 * 0xc + 0x66] = lVar6;
                if (lVar6 != 0) {
                  lVar6 = (*__imp_KERNEL32_dll_CreateThread)
                                    (0,0,FUN_1800efce8,plVar2 + uVar12 * 0xc,0,0);
                  plVar11[uVar12 * 0xc + 99] = lVar6;
                  if (lVar6 == 0) {
                    plVar8 = (longlong *)plVar11[uVar12 * 0xc + 0x66];
                    pcVar10 = __imp_KERNEL32_dll_CloseHandle;
                  }
                  else {
                    (*__imp_KERNEL32_dll_SetThreadPriority)(lVar6,0xfffffffe);
                    plVar8 = plVar11 + uVar12 * 0xc + 0x67;
                    pcVar10 = __imp_KERNEL32_dll_InitializeCriticalSection;
                  }
                  (*pcVar10)(plVar8);
                }
                uVar1 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar1;
                puVar13 = local_b0;
                plVar8 = plStack_a8;
              } while ((int)uVar1 < iVar5);
            }
          }
          lVar6 = (*__imp_KERNEL32_dll_LoadLibraryA)(s_winmm_dll_180234f18);
          plVar11[0x5f] = lVar6;
          if (lVar6 != 0) {
            lVar6 = (*__imp_KERNEL32_dll_GetProcAddress)(lVar6,s_timeBeginPeriod_180234f50);
            pcVar10 = __imp_KERNEL32_dll_GetProcAddress;
            plVar11[0x60] = lVar6;
            lVar6 = (*pcVar10)(plVar11[0x5f],s_timeEndPeriod_180234f40);
            plVar11[0x61] = lVar6;
            if ((plVar11[0x60] == 0) || (lVar6 == 0)) {
              plVar11[0x60] = 0;
              plVar11[0x61] = 0;
            }
          }
          goto LAB_1800db7f8;
        }
        (*__imp_KERNEL32_dll_FreeLibrary)(plVar11[0x5b]);
        plVar11[0x5b] = 0;
      }
    }
    (*__imp_KERNEL32_dll_FreeLibrary)(plVar11[0x54]);
    plVar11[0x54] = 0;
  }
  else {
LAB_1800db7f8:
    local_90 = 0;
    uVar7 = *(undefined8 *)plVar11[0xd0];
    local_a0 = 0x50;
    plStack_98 = plVar11;
    local_88 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
    local_78 = 0;
    uStack_70 = 0;
    uStack_80 = 0;
    local_68 = 0;
    local_58 = 0;
    uStack_60 = uVar7;
    sVar3 = (*__imp_USER32_dll_RegisterClassExA)(&local_a0);
    plVar11[2] = 0;
    *(short *)((longlong)plVar11 + 0xc) = sVar3;
    if (sVar3 != 0) {
      iVar5 = (*(code *)plVar11[0x57])(&DAT_180234f60,plVar11 + 0x5d);
      if ((-1 < iVar5) && (uVar12 = FUN_1800e2a48(plVar11), (uVar12 & 1) != 0)) {
        (*__imp_KERNEL32_dll_InitializeCriticalSection)(plVar8);
        puVar9 = (undefined8 *)plVar11[0x5d];
        plVar11[0xc3] = 0;
        *(undefined1 *)puVar13 = 0;
        local_b8 = (longlong *)0x0;
        iVar5 = (**(code **)*puVar9)(puVar9,&DAT_1802225e8,&local_b8);
        if (-1 < iVar5) {
          local_c0 = local_c0 & 0xffffffff00000000;
          iVar5 = (**(code **)(*local_b8 + 0xe0))(local_b8,0,&local_c0,4);
          if (-1 < iVar5) {
            *(bool *)puVar13 = (int)local_c0 == 1;
          }
          (**(code **)(*local_b8 + 0x10))();
        }
        (*__imp_KERNEL32_dll_QueryPerformanceFrequency)(plVar11 + 0xd4);
        *(undefined1 *)((longlong)plVar11 + 0x314) = 0;
        *(undefined1 *)(plVar11 + 0x62) = 1;
        plVar11[0xd4] = plVar11[0xd4] / 1000;
        return plVar11;
      }
      if (*(short *)((longlong)plVar11 + 0xc) != 0) {
        uVar7 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
        (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)((longlong)plVar11 + 0xc),uVar7);
        if (plVar11[2] != 0) {
          (*__imp_KERNEL32_dll_FreeLibrary)();
          plVar11[2] = 0;
        }
      }
    }
    FUN_1800dfb88(plVar11);
  }
LAB_1800db9a0:
  (**(code **)(*plVar11 + 0x80))(plVar11,0);
  FUN_1800ffc90(plVar11[-1]);
  return (longlong *)0x0;
}

