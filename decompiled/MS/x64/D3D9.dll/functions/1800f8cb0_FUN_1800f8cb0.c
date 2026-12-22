/*
 * FUN_1800f8cb0 at 1800f8cb0
 * undefined1 __fastcall FUN_1800f8cb0(undefined4 * param_1, int param_2, int param_3)
 * Address ranges: 1800f8cb0-1800f9188
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800f8cb0(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  HMODULE pHVar6;
  FARPROC pFVar7;
  longlong lVar8;
  undefined8 *puVar9;
  HANDLE pvVar10;
  LPVOID pvVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  byte bVar15;
  ulonglong uVar16;
  uint local_res8 [2];
  ULONG_PTR local_res20;
  ULONG_PTR local_38;
  _GROUP_AFFINITY local_30;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') {
    return *(undefined1 *)((longlong)param_1 + 0x243);
  }
  uVar16 = 0;
  param_1[0x8d] = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  param_1[0x91] = 0;
  param_1[0x8c] = param_2 << 10;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  pHVar6 = LoadLibraryA("KernelBase.dll");
  *(HMODULE *)(param_1 + 0x20) = pHVar6;
  pHVar6 = LoadLibraryA("Kernel32.dll");
  *(HMODULE *)(param_1 + 0x22) = pHVar6;
  if (*(HMODULE *)(param_1 + 0x20) == (HMODULE)0x0) goto LAB_1800f8fa7;
  pFVar7 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WakeByAddressAll");
  *(FARPROC *)(param_1 + 0x24) = pFVar7;
  pFVar7 = GetProcAddress(*(HMODULE *)(param_1 + 0x20),"WaitOnAddress");
  *(FARPROC *)(param_1 + 0x26) = pFVar7;
  if ((*(longlong *)(param_1 + 0x24) == 0) || (uVar13 = uVar16, pFVar7 == (FARPROC)0x0))
  goto LAB_1800f8fa7;
  do {
    lVar8 = thunk_FUN_1800f9ccc((ulonglong)(param_1[0x8c] + 0x10));
    uVar4 = (uint)uVar13;
    *(longlong *)(param_1 + uVar13 * 10 + 0x38) = lVar8;
    if (lVar8 == 0) {
LAB_1800f8ef5:
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x32) = 0;
      *(undefined8 *)((longlong)(param_1 + uVar13 * 10 + 0x32) + 8) = 0;
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x36) = 0;
      *(undefined8 *)((longlong)(param_1 + uVar13 * 10 + 0x36) + 8) = 0;
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x3a) = 0;
      goto joined_r0x0001800f8f14;
    }
    puVar9 = (undefined8 *)(lVar8 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + uVar13 * 10 + 0x36) = puVar9;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *(undefined8 *)(param_1 + uVar13 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar13 * 10 + 0x36);
    *(undefined8 *)(param_1 + uVar13 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar13 * 10 + 0x36);
    pvVar10 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
    *(HANDLE *)(param_1 + uVar13 * 10 + 0x3a) = pvVar10;
    if (pvVar10 == (HANDLE)0x0) {
      FUN_1800f9cf0(*(LPVOID *)(param_1 + uVar13 * 10 + 0x36));
      goto LAB_1800f8ef5;
    }
    uVar13 = (ulonglong)(uVar4 + 1);
  } while (uVar4 + 1 < 8);
  if (uVar4 == 7) {
    lVar8 = thunk_FUN_1800f9ccc((ulonglong)(param_1[0x8c] + 0x10));
    *(longlong *)(param_1 + 0x88) = lVar8;
    if (lVar8 == 0) goto LAB_1800f8f20;
    puVar9 = (undefined8 *)(lVar8 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + 0x86) = puVar9;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    pvVar10 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)(param_1 + 0x30) = pvVar10;
    if (pvVar10 == (HANDLE)0x0) {
LAB_1800f8ede:
      FUN_1800f8c70((longlong)param_1);
      goto LAB_1800f8f20;
    }
    pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
    uVar12 = (ulonglong)(uint)(param_3 << 10);
    if ((ulonglong)(uint)(param_3 << 10) <=
        *(ulonglong *)((longlong)&pHVar6[0x18].unused + (longlong)pHVar6[0xf].unused)) {
      uVar12 = uVar16;
    }
    pvVar10 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,uVar12,FUN_1800f95d0,param_1,0,(LPDWORD)0x0);
    *(HANDLE *)(param_1 + 0x2e) = pvVar10;
    if (pvVar10 == (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x30));
      goto LAB_1800f8ede;
    }
    uVar2 = 1;
  }
  else {
LAB_1800f8f20:
    do {
      uVar4 = (int)uVar13 - 1;
      uVar13 = (ulonglong)uVar4;
      CloseHandle(*(HANDLE *)(param_1 + uVar13 * 10 + 0x3a));
      FUN_1800f9cf0(*(LPVOID *)(param_1 + uVar13 * 10 + 0x38));
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x32) = 0;
      *(undefined8 *)((longlong)(param_1 + uVar13 * 10 + 0x32) + 8) = 0;
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x36) = 0;
      *(undefined8 *)((longlong)(param_1 + uVar13 * 10 + 0x36) + 8) = 0;
      *(undefined8 *)(param_1 + uVar13 * 10 + 0x3a) = 0;
joined_r0x0001800f8f14:
    } while (uVar4 != 0);
    FreeLibrary(*(HMODULE *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x22));
    uVar2 = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x243) = uVar2;
LAB_1800f8fa7:
  if (*(HMODULE *)(param_1 + 0x22) != (HMODULE)0x0) {
    pFVar7 = GetProcAddress(*(HMODULE *)(param_1 + 0x22),"GetSystemCpuSetInformation");
    *(FARPROC *)(param_1 + 0x28) = pFVar7;
    *(undefined8 *)(param_1 + 0x2a) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    if (pFVar7 != (FARPROC)0x0) {
      local_38 = 0;
      local_res20 = 0;
      pvVar10 = GetCurrentProcess();
      BVar3 = GetProcessAffinityMask(pvVar10,&local_38,&local_res20);
      if (BVar3 != 0) {
        pvVar10 = GetCurrentThread();
        BVar3 = GetThreadGroupAffinity(pvVar10,&local_30);
        if ((BVar3 != 0) && (local_res20 != 0)) {
          local_res8[0] = 0;
          pvVar10 = GetCurrentProcess();
          (**(code **)(param_1 + 0x28))(0,0,local_res8,pvVar10,0);
          uVar4 = local_res8[0] >> 5;
          if (local_res8[0] >> 5 != 0) {
            local_res8[0] = uVar4;
            pvVar11 = (LPVOID)thunk_FUN_1800f9ccc((ulonglong)uVar4 * 0x20);
            if (pvVar11 != (LPVOID)0x0) {
              pvVar10 = GetCurrentProcess();
              iVar5 = (**(code **)(param_1 + 0x28))(pvVar11,local_res8[0] << 5,local_res8,pvVar10,0)
              ;
              if (iVar5 != 0) {
                bVar15 = 0;
                local_res8[0] = local_res8[0] >> 5;
                uVar13 = uVar16;
                if (local_res8[0] != 0) {
                  do {
                    bVar1 = bVar15;
                    if ((*(WORD *)((longlong)pvVar11 + uVar13 * 0x20 + 0xc) == local_30.Group) &&
                       (bVar1 = *(byte *)((longlong)pvVar11 + uVar13 * 0x20 + 0x12), bVar1 < bVar15)
                       ) {
                      bVar1 = bVar15;
                    }
                    bVar15 = bVar1;
                    uVar4 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar4;
                  } while (uVar4 < local_res8[0]);
                }
                uVar13 = uVar16;
                if (local_res8[0] != 0) {
                  do {
                    lVar8 = uVar13 * 0x20;
                    if (*(WORD *)((longlong)pvVar11 + lVar8 + 0xc) == local_30.Group) {
                      uVar14 = 1L << (*(byte *)((longlong)pvVar11 + lVar8 + 0xe) & 0x3f);
                      uVar12 = uVar16;
                      if (*(byte *)((longlong)pvVar11 + lVar8 + 0x12) < bVar15) {
                        uVar12 = uVar14;
                      }
                      *(ulonglong *)(param_1 + 0x2a) = *(ulonglong *)(param_1 + 0x2a) | uVar12;
                      *(ulonglong *)(param_1 + 0x2c) = *(ulonglong *)(param_1 + 0x2c) | uVar14;
                    }
                    uVar4 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar4;
                  } while (uVar4 < local_res8[0]);
                }
              }
            }
            FUN_1800f9cf0(pvVar11);
          }
        }
      }
    }
  }
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

