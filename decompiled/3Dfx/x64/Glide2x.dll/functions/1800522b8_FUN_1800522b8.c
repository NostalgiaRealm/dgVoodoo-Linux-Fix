/*
 * FUN_1800522b8 at 1800522b8
 * undefined8 __fastcall FUN_1800522b8(longlong param_1)
 * Address ranges: 1800522b8-18005242f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800522b8(longlong param_1)

{
  undefined8 *lpParameter;
  BOOL BVar1;
  uint uVar2;
  undefined1 *puVar3;
  HANDLE pvVar4;
  undefined1 *extraout_RAX;
  undefined4 extraout_var;
  int iVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ULONG_PTR local_res8 [2];
  
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  puVar3 = FUN_18005c884((undefined1 *)(param_1 + 0x318),0,0x300);
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    puVar6 = (undefined1 *)0x0;
    local_res8[0] = 0;
    local_res8[1] = 0;
    pvVar4 = GetCurrentProcess();
    BVar1 = GetProcessAffinityMask(pvVar4,local_res8,local_res8 + 1);
    if ((BVar1 != 0) && (local_res8[0] != 0)) {
      do {
        uVar2 = (uint)puVar6 + 1;
        if ((local_res8[0] & 1) == 0) {
          uVar2 = (uint)puVar6;
        }
        local_res8[0] = local_res8[0] >> 1;
        puVar6 = (undefined1 *)(ulonglong)uVar2;
      } while (local_res8[0] != 0);
      local_res8[0] = 0;
    }
    iVar5 = (int)puVar6;
    *(bool *)(param_1 + 0x311) = 1 < iVar5;
    puVar3 = (undefined1 *)(ulonglong)(iVar5 - 3);
    if (iVar5 < 2) {
      puVar3 = puVar6;
    }
    iVar5 = 8;
    if ((int)puVar3 < 9) {
      iVar5 = (int)puVar3;
    }
    if (iVar5 != 0) {
      for (uVar7 = 0; (int)uVar7 < iVar5; uVar7 = (ulonglong)((int)uVar7 + 1)) {
        pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        lVar8 = uVar7 * 0x60;
        *(HANDLE *)(lVar8 + 0x330 + param_1) = pvVar4;
        puVar3 = (undefined1 *)0x0;
        if (pvVar4 != (HANDLE)0x0) {
          lpParameter = (undefined8 *)((undefined1 *)(param_1 + 0x318) + lVar8);
          pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180052190,lpParameter,0,
                                (LPDWORD)0x0);
          *lpParameter = pvVar4;
          if (pvVar4 == (HANDLE)0x0) {
            BVar1 = CloseHandle(*(HANDLE *)(lVar8 + 0x330 + param_1));
            puVar3 = (undefined1 *)CONCAT44(extraout_var,BVar1);
          }
          else {
            SetThreadPriority(pvVar4,-2);
            InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x338 + lVar8));
            puVar3 = extraout_RAX;
          }
        }
      }
    }
  }
  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
}

