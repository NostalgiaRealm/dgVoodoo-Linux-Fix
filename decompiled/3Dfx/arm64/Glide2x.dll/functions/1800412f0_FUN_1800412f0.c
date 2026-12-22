/*
 * FUN_1800412f0 at 1800412f0
 * undefined1 __cdecl FUN_1800412f0(undefined4 * param_1)
 * Address ranges: 1800412f0-1800415eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800412f0(undefined4 *param_1)

{
  SIZE_T dwStackSize;
  HMODULE pHVar1;
  FARPROC pFVar2;
  longlong lVar3;
  HANDLE pvVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_1800415e4;
  *(undefined8 *)(param_1 + 0x8c) = 0x4000;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  pHVar1 = LoadLibraryA("KernelBase.dll");
  *(HMODULE *)(param_1 + 0x20) = pHVar1;
  pHVar1 = LoadLibraryA("Kernel32.dll");
  *(HMODULE *)(param_1 + 0x22) = pHVar1;
  if (*(HMODULE *)(param_1 + 0x20) != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WakeByAddressAll");
    *(FARPROC *)(param_1 + 0x24) = pFVar2;
    pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WaitOnAddress");
    *(FARPROC *)(param_1 + 0x26) = pFVar2;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (pFVar2 != (FARPROC)0x0)) {
      uVar8 = 0;
      do {
        lVar3 = thunk_FUN_18005fc60((ulonglong)(param_1[0x8c] + 0x10));
        *(longlong *)(param_1 + uVar8 * 10 + 0x38) = lVar3;
        uVar7 = (uint)uVar8;
        if (lVar3 == 0) {
LAB_180041518:
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar8 * 10 + 0x3a) = 0;
          goto joined_r0x00018004152c;
        }
        puVar6 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar8 * 10 + 0x36) = puVar6;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[2] = 0;
        *(undefined8 *)(param_1 + uVar8 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar8 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar8 * 10 + 0x36);
        pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
        *(HANDLE *)(param_1 + uVar8 * 10 + 0x3a) = pvVar4;
        if (pvVar4 == (HANDLE)0x0) {
          thunk_FUN_18005fca0(*(LPVOID *)(param_1 + uVar8 * 10 + 0x36));
          goto LAB_180041518;
        }
        uVar8 = (ulonglong)(uVar7 + 1);
      } while (uVar7 + 1 < 8);
      if (uVar7 == 7) {
        lVar3 = thunk_FUN_18005fc60((ulonglong)(param_1[0x8c] + 0x10));
        *(longlong *)(param_1 + 0x88) = lVar3;
        if (lVar3 == 0) goto LAB_18004153c;
        puVar6 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar6;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[2] = 0;
        pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        *(HANDLE *)(param_1 + 0x30) = pvVar4;
        if (pvVar4 == (HANDLE)0x0) {
LAB_1800414f4:
          thunk_FUN_18005fca0(*(LPVOID *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_18004153c;
        }
        pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
        dwStackSize = 0x40000;
        if (0x3ffff < *(ulonglong *)((longlong)&pHVar1[0x18].unused + (longlong)pHVar1[0xf].unused))
        {
          dwStackSize = 0;
        }
        pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,dwStackSize,FUN_180040e70,param_1,0,
                              (LPDWORD)0x0);
        *(HANDLE *)(param_1 + 0x2e) = pvVar4;
        if (pvVar4 == (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(param_1 + 0x30));
          goto LAB_1800414f4;
        }
        uVar5 = 1;
      }
      else {
LAB_18004153c:
        do {
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
          CloseHandle(*(HANDLE *)(param_1 + uVar8 * 10 + 0x3a));
          thunk_FUN_18005fca0(*(LPVOID *)(param_1 + uVar8 * 10 + 0x38));
          puVar6 = (undefined8 *)(param_1 + uVar8 * 10 + 0x32);
          puVar6[1] = 0;
          *puVar6 = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          puVar6[4] = 0;
joined_r0x00018004152c:
        } while (uVar7 != 0);
        FreeLibrary(*(HMODULE *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        FreeLibrary(*(HMODULE *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        uVar5 = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      *(undefined1 *)((longlong)param_1 + 0x243) = uVar5;
    }
  }
  if (*(HMODULE *)(param_1 + 0x22) != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 0x22),"GetSystemCpuSetInformation");
    *(FARPROC *)(param_1 + 0x28) = pFVar2;
    FUN_180040b20((longlong)param_1);
  }
LAB_1800415e4:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

