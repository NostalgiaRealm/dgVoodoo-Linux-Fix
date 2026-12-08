/*
 * FUN_10036310 at 10036310
 * undefined1 __fastcall FUN_10036310(undefined4 * param_1)
 * Address ranges: 10036310-100367ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100366b5) */

undefined1 __fastcall FUN_10036310(undefined4 *param_1)

{
  byte bVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  int iVar4;
  undefined8 *puVar5;
  HANDLE pvVar6;
  undefined4 *puVar7;
  BOOL BVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  ULONG_PTR *lpProcessAffinityMask;
  undefined4 **lpSystemAffinityMask;
  _GROUP_AFFINITY *GroupAffinity;
  undefined4 uVar13;
  _GROUP_AFFINITY local_24;
  ULONG_PTR local_18;
  undefined4 *local_14;
  undefined4 *local_10;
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
  local_14 = param_1;
  pHVar2 = LoadLibraryA("KernelBase.dll");
  param_1[0x20] = pHVar2;
  pHVar2 = LoadLibraryA("Kernel32.dll");
  pcVar12 = GetProcAddress_exref;
  param_1[0x21] = pHVar2;
  if ((HMODULE)param_1[0x20] == (HMODULE)0x0) goto LAB_100365f4;
  pFVar3 = GetProcAddress((HMODULE)param_1[0x20],"WakeByAddressAll");
  param_1[0x22] = pFVar3;
  pFVar3 = GetProcAddress((HMODULE)param_1[0x20],"WaitOnAddress");
  param_1[0x23] = pFVar3;
  if ((param_1[0x22] == 0) || (pFVar3 == (FARPROC)0x0)) goto LAB_100365f4;
  uVar10 = 0;
  do {
    iVar4 = FUN_1004f913(param_1[0x56] + 0x10);
    param_1[uVar10 * 5 + 0x2c] = iVar4;
    if (iVar4 == 0) {
      puVar7 = param_1 + uVar10 * 5 + 0x29;
LAB_1003647f:
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      break;
    }
    puVar5 = (undefined8 *)(iVar4 + 0xfU & 0xfffffff0);
    param_1[uVar10 * 5 + 0x2b] = puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    local_10 = param_1 + uVar10 * 5 + 0x29;
    param_1[uVar10 * 5 + 0x29] = param_1[uVar10 * 5 + 0x2b];
    param_1[uVar10 * 5 + 0x2a] = param_1[uVar10 * 5 + 0x2b];
    pvVar6 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
    param_1[uVar10 * 5 + 0x2d] = pvVar6;
    if (pvVar6 == (HANDLE)0x0) {
      thunk_FUN_1004f8f6((LPVOID)param_1[uVar10 * 5 + 0x2b]);
      puVar7 = local_10;
      goto LAB_1003647f;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 8);
  if (uVar10 == 8) {
    iVar4 = FUN_1004f913(param_1[0x56] + 0x10);
    param_1[0x54] = iVar4;
    if (iVar4 == 0) {
LAB_10036556:
      uVar11 = uVar10;
      iVar4 = uVar10 * 0x14;
      do {
        CloseHandle(*(HANDLE *)(iVar4 + 0xa0 + (int)param_1));
        thunk_FUN_1004f8f6(*(LPVOID *)(iVar4 + 0x9c + (int)param_1));
        puVar7 = (undefined4 *)(iVar4 + 0x90 + (int)param_1);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        *(undefined4 *)(iVar4 + 0xa0 + (int)param_1) = 0;
        uVar11 = uVar11 - 1;
        uVar10 = 0;
        iVar4 = iVar4 + -0x14;
      } while (uVar11 != 0);
      goto LAB_1003659a;
    }
    puVar5 = (undefined8 *)(iVar4 + 0xfU & 0xfffffff0);
    param_1[0x53] = puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    pvVar6 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    param_1[0x28] = pvVar6;
    if (pvVar6 == (HANDLE)0x0) {
LAB_1003652e:
      thunk_FUN_1004f8f6((LPVOID)param_1[0x54]);
      param_1[0x51] = 0;
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      goto LAB_10036556;
    }
    pHVar2 = GetModuleHandleW((LPCWSTR)0x0);
    pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,
                          -(uint)(*(uint *)((int)&pHVar2[0x18].unused + pHVar2[0xf].unused) <
                                 0x40000) & 0x40000,FUN_100362f0,param_1,0,(LPDWORD)0x0);
    param_1[0x27] = pvVar6;
    if (pvVar6 == (HANDLE)0x0) {
      CloseHandle((HANDLE)param_1[0x28]);
      goto LAB_1003652e;
    }
  }
  else {
    if (uVar10 != 0) goto LAB_10036556;
LAB_1003659a:
    FreeLibrary((HMODULE)param_1[0x20]);
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    FreeLibrary((HMODULE)param_1[0x21]);
    param_1[0x24] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
  }
  pcVar12 = GetProcAddress_exref;
  *(bool *)((int)param_1 + 0x16b) = uVar10 == 8;
LAB_100365f4:
  if (param_1[0x21] != 0) {
    iVar4 = (*pcVar12)(param_1[0x21],"GetSystemCpuSetInformation");
    param_1[0x24] = iVar4;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    if (iVar4 != 0) {
      lpSystemAffinityMask = &local_10;
      lpProcessAffinityMask = &local_18;
      local_18 = 0;
      local_10 = (undefined4 *)0x0;
      pvVar6 = GetCurrentProcess();
      BVar8 = GetProcessAffinityMask(pvVar6,lpProcessAffinityMask,(PDWORD_PTR)lpSystemAffinityMask);
      if (BVar8 != 0) {
        GroupAffinity = &local_24;
        pvVar6 = GetCurrentThread();
        BVar8 = GetThreadGroupAffinity(pvVar6,GroupAffinity);
        if ((BVar8 != 0) && (local_10 != (undefined4 *)0x0)) {
          pcVar12 = (code *)param_1[0x24];
          uVar13 = 0;
          local_8 = 0;
          pvVar6 = GetCurrentProcess();
          (*pcVar12)(0,0,&local_8,pvVar6,uVar13);
          local_8 = local_8 >> 5;
          if (local_8 != 0) {
            local_c = (LPVOID)FUN_1004f913(local_8 * 0x20);
            if (local_c != (LPVOID)0x0) {
              pcVar12 = (code *)param_1[0x24];
              uVar13 = 0;
              iVar4 = local_8 << 5;
              pvVar6 = GetCurrentProcess();
              iVar4 = (*pcVar12)(local_c,iVar4,&local_8,pvVar6,uVar13);
              if (iVar4 != 0) {
                bVar9 = 0;
                local_8 = local_8 >> 5;
                uVar10 = 0;
                if (local_8 != 0) {
                  do {
                    bVar1 = bVar9;
                    if ((*(WORD *)((int)local_c + uVar10 * 0x20 + 0xc) == local_24.Group) &&
                       (bVar1 = *(byte *)((int)local_c + uVar10 * 0x20 + 0x12), bVar1 < bVar9)) {
                      bVar1 = bVar9;
                    }
                    bVar9 = bVar1;
                    uVar10 = uVar10 + 1;
                    param_1 = local_14;
                  } while (uVar10 < local_8);
                }
                uVar10 = 0;
                if (local_8 != 0) {
                  do {
                    iVar4 = uVar10 * 0x20;
                    if (*(WORD *)((int)local_c + iVar4 + 0xc) == local_24.Group) {
                      uVar11 = 1 << (*(byte *)((int)local_c + iVar4 + 0xe) & 0x1f);
                      local_14[0x25] =
                           local_14[0x25] |
                           -(uint)(*(byte *)((int)local_c + iVar4 + 0x12) < bVar9) & uVar11;
                      local_14[0x26] = local_14[0x26] | uVar11;
                    }
                    uVar10 = uVar10 + 1;
                    param_1 = local_14;
                  } while (uVar10 < local_8);
                }
              }
            }
            FUN_1004f8f6(local_c);
          }
        }
      }
    }
  }
  return *(undefined1 *)((int)param_1 + 0x16b);
}

