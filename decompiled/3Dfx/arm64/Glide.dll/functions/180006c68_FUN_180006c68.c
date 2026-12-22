/*
 * FUN_180006c68 at 180006c68
 * WNDPROC __cdecl FUN_180006c68(void)
 * Address ranges: 180006c68-1800070db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

WNDPROC FUN_180006c68(void)

{
  uint uVar1;
  undefined1 auVar2 [16];
  ATOM AVar3;
  BOOL BVar4;
  int iVar5;
  HMODULE pHVar6;
  WNDPROC pWVar7;
  FARPROC pFVar8;
  LPVOID pvVar9;
  FARPROC pFVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  SIZE_T SVar13;
  WNDCLASSEXA local_4d0;
  tagWNDCLASSEXA tStack_480;
  CHAR aCStack_430 [1024];
  
  pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
  BVar4 = GetClassInfoExA(pHVar6,"DGDRIVERROOT",&tStack_480);
  pWVar7 = (WNDPROC)0x0;
  if (BVar4 != 0) {
    pWVar7 = tStack_480.lpfnWndProc;
  }
  if (pWVar7 != (WNDPROC)0x0) {
    iVar5 = (*(code *)**(undefined8 **)pWVar7)(pWVar7);
    if (iVar5 != 0x287) {
      pWVar7 = (WNDPROC)0x0;
    }
    goto LAB_1800070b4;
  }
  pWVar7 = (WNDPROC)FUN_1800604e0(0xa10);
  if (pWVar7 != (WNDPROC)0x0) {
    *(undefined2 *)(pWVar7 + 0x6c) = 0;
    *(undefined4 *)(pWVar7 + 0xd8) = 1;
    *(undefined **)(pWVar7 + 0xe0) = &DAT_1800625a5;
    *(undefined8 *)(pWVar7 + 0x70) = 0;
    *(undefined8 *)(pWVar7 + 0x78) = 0;
    *(undefined ***)pWVar7 = &PTR_LAB_180062638;
    *(undefined8 *)(pWVar7 + 8) = 0;
    *(undefined8 *)(pWVar7 + 0x80) = 0;
    *(undefined8 *)(pWVar7 + 0x88) = 0;
    *(undefined4 *)(pWVar7 + 0x68) = 0;
    *(undefined8 *)(pWVar7 + 0x90) = 0;
    *(undefined8 *)(pWVar7 + 0x98) = 0;
    *(undefined8 *)(pWVar7 + 0xa0) = 0;
    *(undefined8 *)(pWVar7 + 0xd0) = 0;
    *(undefined4 *)(pWVar7 + 0xe8) = 0;
    *(undefined8 *)(pWVar7 + 0x10) = 0;
    *(undefined8 *)(pWVar7 + 0x18) = 0;
    *(undefined4 *)(pWVar7 + 0x20) = 0;
    *(undefined8 *)(pWVar7 + 0x28) = 0;
    *(undefined8 *)(pWVar7 + 0x30) = 0;
    *(undefined8 *)(pWVar7 + 0x38) = 0;
    *(undefined8 *)(pWVar7 + 0x40) = 0;
    *(undefined8 *)(pWVar7 + 0x48) = 0;
    *(undefined8 *)(pWVar7 + 0x50) = 0;
    *(undefined8 *)(pWVar7 + 0x58) = 0;
    *(undefined8 *)(pWVar7 + 0x60) = 0;
    *(undefined8 *)(pWVar7 + 0xf0) = 0;
    *(undefined8 *)(pWVar7 + 0xf8) = 0;
    *(undefined8 *)(pWVar7 + 0x100) = 0;
    *(undefined8 *)(pWVar7 + 0x108) = 0;
    *(undefined8 *)(pWVar7 + 0x110) = 0;
    *(undefined4 *)(pWVar7 + 0x118) = 0x287;
    *(undefined8 *)(pWVar7 + 0x120) = 0;
    *(undefined4 *)(pWVar7 + 0x128) = 0;
    *(undefined8 *)(pWVar7 + 0x130) = 0;
    *(undefined8 *)(pWVar7 + 0x138) = 0;
    *(undefined8 *)(pWVar7 + 0x140) = 0;
    *(undefined8 *)(pWVar7 + 0x148) = 0;
    *(undefined8 *)(pWVar7 + 0x150) = 0;
    *(undefined8 *)(pWVar7 + 0x158) = 0;
    *(undefined4 *)(pWVar7 + 0x160) = 0;
    FUN_1800066f0((undefined8 *)(pWVar7 + 0x3d0));
    FUN_1800066f0((undefined8 *)(pWVar7 + 0x5dc));
    FUN_1800066f0((undefined8 *)(pWVar7 + 0x800));
    *(undefined2 *)(pWVar7 + 0xa0c) = 0x101;
    FUN_1800610b8(pWVar7 + 0x164,0,0x20c);
    pHVar6 = DAT_18006c868;
    local_4d0.lpfnWndProc = pWVar7;
    if (pWVar7 + 0x68 == (code *)0x0) {
      local_4d0.lpfnWndProc = (WNDPROC)0x0;
    }
    local_4d0.cbClsExtra = 0;
    local_4d0.cbWndExtra = 0;
    *(undefined8 *)(pWVar7 + 0x7f8) = 0;
    *(undefined8 *)(pWVar7 + 0x7f0) = 0;
    local_4d0.cbSize = 0x50;
    local_4d0.style = 0;
    local_4d0.hInstance = GetModuleHandleW((LPCWSTR)0x0);
    local_4d0.hCursor = (HCURSOR)0x0;
    local_4d0.hbrBackground = (HBRUSH)0x0;
    local_4d0.hIcon = (HICON)0x0;
    local_4d0.lpszMenuName = (LPCSTR)0x0;
    local_4d0.lpszClassName = "DGDRIVERROOT";
    local_4d0.hIconSm = (HICON)0x0;
    AVar3 = RegisterClassExA(&local_4d0);
    *(ATOM *)(pWVar7 + 0x6c) = AVar3;
    if (AVar3 == 0) {
      pHVar6 = (HMODULE)0x0;
    }
    *(HMODULE *)(pWVar7 + 0x70) = pHVar6;
    if (pHVar6 != (HMODULE)0x0) {
      GetModuleFileNameA(pHVar6,aCStack_430,0x400);
      pHVar6 = LoadLibraryA(aCStack_430);
      if (pHVar6 == (HMODULE)0x0) {
        *(undefined8 *)(pWVar7 + 0x70) = 0;
      }
    }
    if (*(short *)(pWVar7 + 0x6c) != 0) {
      *(undefined8 *)(pWVar7 + 0x120) = 0;
      FUN_1800610b8(pWVar7 + 0x370,0,0x480);
      FUN_180006858((longlong)pWVar7);
      pHVar6 = LoadLibraryA("USER32.DLL");
      if (pHVar6 != (HMODULE)0x0) {
        pFVar8 = GetProcAddress(pHVar6,"CallWindowProcA");
        *(FARPROC *)(pWVar7 + 0xf8) = pFVar8;
        if (pFVar8 != (FARPROC)0x0) {
          pFVar8 = GetProcAddress(pHVar6,"CallWindowProcW");
          *(FARPROC *)(pWVar7 + 0x100) = pFVar8;
          if (pFVar8 != (FARPROC)0x0) {
            pvVar9 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
            *(LPVOID *)(pWVar7 + 0x108) = pvVar9;
            if (pvVar9 != (LPVOID)0x0) {
              pvVar9 = VirtualAlloc((LPVOID)0x0,0x2000,0x1000,0x40);
              *(LPVOID *)(pWVar7 + 0x110) = pvVar9;
              if (pvVar9 != (LPVOID)0x0) {
                pvVar9 = VirtualAlloc((LPVOID)0x0,0x2700,0x1000,0x40);
                *(LPVOID *)(pWVar7 + 0xa8) = pvVar9;
                if (pvVar9 != (LPVOID)0x0) {
                  *(WNDPROC *)(pWVar7 + 0x18) = pWVar7 + 0xd0;
                  *(undefined4 *)(pWVar7 + 0x20) = 0x287;
                  pHVar6 = LoadLibraryA("SampleAddon.dll");
                  if (pHVar6 != (HMODULE)0x0) {
                    GetModuleFileNameA(pHVar6,aCStack_430,0x104);
                    pFVar8 = GetProcAddress(pHVar6,"AddOnInit");
                    pFVar10 = GetProcAddress(pHVar6,"AddOnExit");
                    if (((pFVar8 == (FARPROC)0x0) || (pFVar10 == (FARPROC)0x0)) ||
                       (uVar11 = (*pFVar8)(), (uVar11 & 0xff) == 0)) {
                      FreeLibrary(pHVar6);
                    }
                    else {
                      iVar5 = *(int *)(pWVar7 + 0x14);
                      if (*(int *)(pWVar7 + 0x10) == iVar5) {
                        uVar1 = iVar5 << 1;
                        if (iVar5 == 0) {
                          uVar1 = 0x10;
                        }
                        SVar13 = CONCAT44(0,uVar1) * 0x18;
                        auVar2._8_8_ = 0;
                        auVar2._0_8_ = CONCAT44(0,uVar1);
                        if (SUB168(auVar2 * ZEXT816(0x18),8) != 0) {
                          SVar13 = 0xffffffffffffffff;
                        }
                        puVar12 = (undefined8 *)thunk_FUN_1800604e0(SVar13);
                        if (puVar12 == (undefined8 *)0x0) goto LAB_180007024;
                        thunk_FUN_180001270(puVar12,*(undefined8 **)(pWVar7 + 8),
                                            (ulonglong)*(uint *)(pWVar7 + 0x14) * 0x18);
                        thunk_FUN_180060520(*(LPVOID *)(pWVar7 + 8));
                        *(undefined8 **)(pWVar7 + 8) = puVar12;
                        *(uint *)(pWVar7 + 0x14) = uVar1;
                      }
                      puVar12 = (undefined8 *)
                                (*(longlong *)(pWVar7 + 8) +
                                (ulonglong)*(uint *)(pWVar7 + 0x10) * 0x18);
                      *puVar12 = pHVar6;
                      puVar12[1] = pFVar8;
                      puVar12[2] = pFVar10;
                      *(int *)(pWVar7 + 0x10) = *(int *)(pWVar7 + 0x10) + 1;
                    }
                  }
LAB_180007024:
                  *(undefined8 *)(pWVar7 + 0xb8) = 0;
                  *(undefined8 *)(pWVar7 + 0xb0) = 0;
                  *(undefined8 *)(pWVar7 + 200) = 0;
                  *(undefined8 *)(pWVar7 + 0xc0) = 0;
                  thunk_FUN_180060520(*(LPVOID *)(pWVar7 + 0x88));
                  *(undefined8 *)(pWVar7 + 0x88) = 0;
                  *(undefined8 *)(pWVar7 + 0x90) = 0;
                  goto LAB_1800070b4;
                }
              }
            }
          }
        }
      }
      if (*(short *)(pWVar7 + 0x6c) != 0) {
        pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)(pWVar7 + 0x6c),pHVar6);
        if (*(HMODULE *)(pWVar7 + 0x70) != (HMODULE)0x0) {
          FreeLibrary(*(HMODULE *)(pWVar7 + 0x70));
          *(undefined8 *)(pWVar7 + 0x70) = 0;
        }
      }
    }
    FUN_180006c00((undefined8 *)pWVar7);
    FUN_180060520(pWVar7);
  }
  pWVar7 = (WNDPROC)0x0;
LAB_1800070b4:
  if (pWVar7 != (WNDPROC)0x0) {
    FUN_1800611f0((uint *)(pWVar7 + 0x68));
  }
  return pWVar7;
}

