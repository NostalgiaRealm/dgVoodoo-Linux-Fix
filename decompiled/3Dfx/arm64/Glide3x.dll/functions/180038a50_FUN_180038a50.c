/*
 * FUN_180038a50 at 180038a50
 * undefined1 __cdecl FUN_180038a50(undefined4 * param_1)
 * Address ranges: 180038a50-180038d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180038a50(undefined4 *param_1)

{
  uint uVar1;
  SIZE_T dwStackSize;
  HMODULE pHVar2;
  FARPROC pFVar3;
  longlong lVar4;
  HANDLE pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_180038d28;
  *(undefined8 *)(param_1 + 0x8c) = 0x4000;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  pHVar2 = LoadLibraryA("KernelBase.dll");
  *(HMODULE *)(param_1 + 0x20) = pHVar2;
  pHVar2 = LoadLibraryA("Kernel32.dll");
  *(HMODULE *)(param_1 + 0x22) = pHVar2;
  if (*(HMODULE *)(param_1 + 0x20) != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WakeByAddressAll");
    *(FARPROC *)(param_1 + 0x24) = pFVar3;
    pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WaitOnAddress");
    *(FARPROC *)(param_1 + 0x26) = pFVar3;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (pFVar3 != (FARPROC)0x0)) {
      uVar8 = 0;
      do {
        lVar4 = thunk_FUN_1800637f0((ulonglong)(param_1[0x8c] + 0x10));
        *(longlong *)(param_1 + uVar8 * 10 + 0x38) = lVar4;
        if (lVar4 == 0) {
LAB_180038b8c:
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x3a) = 0;
          break;
        }
        puVar6 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar8 * 10 + 0x36) = puVar6;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[2] = 0;
        *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
        pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
        *(HANDLE *)(param_1 + uVar8 * 10 + 0x3a) = pvVar5;
        if (pvVar5 == (HANDLE)0x0) {
          thunk_FUN_180063830(*(LPVOID *)(param_1 + uVar8 * 10 + 0x36));
          goto LAB_180038b8c;
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < 8);
      uVar7 = (uint)uVar8;
      uVar1 = uVar7;
      if (uVar7 != 8) goto joined_r0x000180038c74;
      lVar4 = thunk_FUN_1800637f0((ulonglong)(param_1[0x8c] + 0x10));
      *(longlong *)(param_1 + 0x88) = lVar4;
      if (lVar4 == 0) {
LAB_180038c80:
        do {
          uVar1 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar1;
          CloseHandle(*(HANDLE *)(param_1 + uVar8 * 10 + 0x3a));
          thunk_FUN_180063830(*(LPVOID *)(param_1 + uVar8 * 10 + 0x38));
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x3a) = 0;
          uVar7 = 0;
joined_r0x000180038c74:
        } while (uVar1 != 0);
        FreeLibrary(*(HMODULE *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        FreeLibrary(*(HMODULE *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      else {
        puVar6 = (undefined8 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar6;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[2] = 0;
        pvVar5 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        *(HANDLE *)(param_1 + 0x30) = pvVar5;
        if (pvVar5 == (HANDLE)0x0) {
LAB_180038c58:
          thunk_FUN_180063830(*(LPVOID *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_180038c80;
        }
        pHVar2 = GetModuleHandleW((LPCWSTR)0x0);
        dwStackSize = 0x40000;
        if (0x3ffff < *(ulonglong *)((longlong)&pHVar2[0x18].unused + (longlong)pHVar2[0xf].unused))
        {
          dwStackSize = 0;
        }
        pvVar5 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,dwStackSize,FUN_1800385d0,param_1,0,
                              (LPDWORD)0x0);
        *(HANDLE *)(param_1 + 0x2e) = pvVar5;
        if (pvVar5 == (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(param_1 + 0x30));
          goto LAB_180038c58;
        }
      }
      *(bool *)((longlong)param_1 + 0x243) = uVar7 == 8;
    }
  }
  if (*(HMODULE *)(param_1 + 0x22) != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0x22),"GetSystemCpuSetInformation");
    *(FARPROC *)(param_1 + 0x28) = pFVar3;
    FUN_180038290((longlong)param_1);
  }
LAB_180038d28:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

