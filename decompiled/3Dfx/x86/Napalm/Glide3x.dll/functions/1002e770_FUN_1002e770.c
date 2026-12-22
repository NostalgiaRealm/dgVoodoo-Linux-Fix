/*
 * FUN_1002e770 at 1002e770
 * undefined1 __fastcall FUN_1002e770(undefined4 * param_1)
 * Address ranges: 1002e770-1002ec03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1002eb0c) */

undefined1 __fastcall FUN_1002e770(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  HMODULE pHVar4;
  FARPROC pFVar5;
  int iVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  BOOL BVar9;
  uint uVar10;
  byte bVar11;
  code *pcVar12;
  uint uVar13;
  ULONG_PTR *lpProcessAffinityMask;
  ULONG_PTR *lpSystemAffinityMask;
  _GROUP_AFFINITY *GroupAffinity;
  undefined4 uVar14;
  _GROUP_AFFINITY local_24;
  undefined4 *local_18;
  ULONG_PTR local_14;
  ULONG_PTR local_10;
  LPVOID local_c;
  uint local_8;
  
  if (*(char *)((int)param_1 + 0x16b) != '\0') {
    return *(undefined1 *)((int)param_1 + 0x16b);
  }
  param_1[0x56] = 0x4000;
  param_1[0x57] = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 1;
  *(undefined1 *)((int)param_1 + 0x16a) = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  local_18 = param_1;
  pHVar4 = LoadLibraryA("KernelBase.dll");
  param_1[0x20] = pHVar4;
  pHVar4 = LoadLibraryA("Kernel32.dll");
  pcVar12 = GetProcAddress_exref;
  param_1[0x21] = pHVar4;
  if ((HMODULE)param_1[0x20] == (HMODULE)0x0) goto LAB_1002ea4b;
  pFVar5 = GetProcAddress((HMODULE)param_1[0x20],"WakeByAddressAll");
  param_1[0x22] = pFVar5;
  pFVar5 = GetProcAddress((HMODULE)param_1[0x20],"WaitOnAddress");
  param_1[0x23] = pFVar5;
  if ((param_1[0x22] == 0) || (pFVar5 == (FARPROC)0x0)) goto LAB_1002ea4b;
  uVar13 = 0;
  do {
    local_10 = uVar13;
    iVar6 = FUN_10056103(param_1[0x56] + 0x10);
    param_1[uVar13 * 5 + 0x2c] = iVar6;
    if (iVar6 == 0) {
LAB_1002e993:
      puVar1 = param_1 + uVar13 * 5 + 0x29;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      param_1[uVar13 * 5 + 0x2d] = 0;
      uVar13 = local_10;
      goto joined_r0x1002e9b0;
    }
    puVar7 = (undefined8 *)(iVar6 + 0xfU & 0xfffffff0);
    param_1[uVar13 * 5 + 0x2b] = puVar7;
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    param_1[uVar13 * 5 + 0x29] = param_1[uVar13 * 5 + 0x2b];
    param_1[uVar13 * 5 + 0x2a] = param_1[uVar13 * 5 + 0x2b];
    pvVar8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
    param_1[uVar13 * 5 + 0x2d] = pvVar8;
    if (pvVar8 == (HANDLE)0x0) {
      thunk_FUN_100560e6((LPVOID)param_1[uVar13 * 5 + 0x2b]);
      goto LAB_1002e993;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 8);
  if (uVar13 == 8) {
    iVar6 = FUN_10056103(param_1[0x56] + 0x10);
    param_1[0x54] = iVar6;
    if (iVar6 == 0) goto LAB_1002e9b2;
    puVar7 = (undefined8 *)(iVar6 + 0xfU & 0xfffffff0);
    param_1[0x53] = puVar7;
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    pvVar8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    param_1[0x28] = pvVar8;
    if (pvVar8 == (HANDLE)0x0) {
LAB_1002e960:
      thunk_FUN_100560e6((LPVOID)param_1[0x54]);
      param_1[0x51] = 0;
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      goto LAB_1002e9b2;
    }
    pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
    pvVar8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,
                          -(uint)(*(uint *)((int)&pHVar4[0x18].unused + pHVar4[0xf].unused) <
                                 0x40000) & 0x40000,FUN_1002e750,param_1,0,(LPDWORD)0x0);
    param_1[0x27] = pvVar8;
    if (pvVar8 == (HANDLE)0x0) {
      CloseHandle((HANDLE)param_1[0x28]);
      goto LAB_1002e960;
    }
    uVar3 = 1;
  }
  else {
LAB_1002e9b2:
    do {
      uVar10 = uVar13 - 1;
      CloseHandle((HANDLE)param_1[uVar13 * 5 + 0x28]);
      thunk_FUN_100560e6((LPVOID)param_1[uVar13 * 5 + 0x27]);
      puVar1 = param_1 + uVar10 * 5 + 0x29;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      param_1[uVar10 * 5 + 0x2d] = 0;
      uVar13 = uVar10;
joined_r0x1002e9b0:
    } while (uVar13 != 0);
    FreeLibrary((HMODULE)param_1[0x20]);
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    FreeLibrary((HMODULE)param_1[0x21]);
    param_1[0x24] = 0;
    uVar3 = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
  }
  pcVar12 = GetProcAddress_exref;
  *(undefined1 *)((int)param_1 + 0x16b) = uVar3;
LAB_1002ea4b:
  if (param_1[0x21] != 0) {
    iVar6 = (*pcVar12)(param_1[0x21],"GetSystemCpuSetInformation");
    param_1[0x24] = iVar6;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    if (iVar6 != 0) {
      lpSystemAffinityMask = &local_10;
      lpProcessAffinityMask = &local_14;
      local_14 = 0;
      local_10 = 0;
      pvVar8 = GetCurrentProcess();
      BVar9 = GetProcessAffinityMask(pvVar8,lpProcessAffinityMask,lpSystemAffinityMask);
      if (BVar9 != 0) {
        GroupAffinity = &local_24;
        pvVar8 = GetCurrentThread();
        BVar9 = GetThreadGroupAffinity(pvVar8,GroupAffinity);
        if ((BVar9 != 0) && (local_10 != 0)) {
          uVar14 = 0;
          local_8 = 0;
          pvVar8 = GetCurrentProcess();
          (*(code *)param_1[0x24])(0,0,&local_8,pvVar8,uVar14);
          local_8 = local_8 >> 5;
          if (local_8 != 0) {
            local_c = (LPVOID)FUN_10056103(local_8 * 0x20);
            if (local_c != (LPVOID)0x0) {
              uVar14 = 0;
              pvVar8 = GetCurrentProcess();
              iVar6 = (*(code *)param_1[0x24])(local_c,local_8 << 5,&local_8,pvVar8,uVar14);
              if (iVar6 != 0) {
                uVar13 = 0;
                local_8 = local_8 >> 5;
                bVar11 = 0;
                if (local_8 != 0) {
                  do {
                    bVar2 = bVar11;
                    if ((*(WORD *)((int)local_c + uVar13 * 0x20 + 0xc) == local_24.Group) &&
                       (bVar2 = *(byte *)((int)local_c + uVar13 * 0x20 + 0x12), bVar2 < bVar11)) {
                      bVar2 = bVar11;
                    }
                    bVar11 = bVar2;
                    uVar13 = uVar13 + 1;
                    param_1 = local_18;
                  } while (uVar13 < local_8);
                }
                uVar13 = 0;
                if (local_8 != 0) {
                  do {
                    iVar6 = uVar13 * 0x20;
                    if (*(WORD *)((int)local_c + iVar6 + 0xc) == local_24.Group) {
                      uVar10 = 1 << (*(byte *)((int)local_c + iVar6 + 0xe) & 0x1f);
                      param_1[0x25] =
                           param_1[0x25] |
                           -(uint)(*(byte *)((int)local_c + iVar6 + 0x12) < bVar11) & uVar10;
                      param_1[0x26] = param_1[0x26] | uVar10;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < local_8);
                }
              }
            }
            FUN_100560e6(local_c);
          }
        }
      }
    }
  }
  return *(undefined1 *)((int)param_1 + 0x16b);
}

