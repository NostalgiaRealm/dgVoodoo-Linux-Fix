/*
 * FUN_1800587e0 at 1800587e0
 * undefined8 __cdecl FUN_1800587e0(longlong param_1)
 * Address ranges: 1800587e0-180058963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800587e0(longlong param_1)

{
  uint uVar1;
  BOOL BVar2;
  HANDLE pvVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  ulonglong uVar7;
  ULONG_PTR local_60 [2];
  
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  FUN_180063db8((undefined1 *)(param_1 + 0x318),0,0x300);
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    local_60[0] = 0;
    local_60[1] = 0;
    iVar6 = 0;
    pvVar3 = GetCurrentProcess();
    BVar2 = GetProcessAffinityMask(pvVar3,local_60,local_60 + 1);
    if (BVar2 != 0) {
      while (local_60[0] != 0) {
        uVar7 = local_60[0] & 1;
        local_60[0] = local_60[0] >> 1;
        if (uVar7 != 0) {
          iVar6 = iVar6 + 1;
        }
      }
    }
    *(bool *)(param_1 + 0x311) = 1 < iVar6;
    if (1 < iVar6) {
      iVar6 = iVar6 + -3;
    }
    if (8 < iVar6) {
      iVar6 = 8;
    }
    if ((iVar6 != 0) && (uVar7 = 0, 0 < iVar6)) {
      do {
        pvVar3 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        lVar4 = param_1 + uVar7 * 0x60;
        *(HANDLE *)(lVar4 + 0x330) = pvVar3;
        if (pvVar3 != (HANDLE)0x0) {
          pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180058658,
                                (undefined1 *)(param_1 + 0x318) + uVar7 * 0x60,0,(LPDWORD)0x0);
          *(HANDLE *)(lVar4 + 0x318) = pvVar3;
          if (pvVar3 == (HANDLE)0x0) {
            lVar4 = *(longlong *)(lVar4 + 0x330);
            pcVar5 = CloseHandle_exref;
          }
          else {
            SetThreadPriority(pvVar3,-2);
            lVar4 = param_1 + 0x338 + uVar7 * 0x60;
            pcVar5 = InitializeCriticalSection_exref;
          }
          (*pcVar5)(lVar4);
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while ((int)uVar1 < iVar6);
    }
  }
  return 1;
}

