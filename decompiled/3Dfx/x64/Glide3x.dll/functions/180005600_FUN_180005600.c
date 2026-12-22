/*
 * FUN_180005600 at 180005600
 * undefined1 __fastcall FUN_180005600(ulonglong param_1)
 * Address ranges: 180005600-180005769
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_180005600(ulonglong param_1)

{
  DWORD DVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  HANDLE pvVar3;
  INT_PTR IVar4;
  LPVOID pvVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong local_res8 [2];
  CHAR local_128 [272];
  
  if (DAT_18006ca79 == '\0') {
    local_res8[0] = param_1;
    hModule = LoadLibraryA("psapi.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar2 = GetProcAddress(hModule,"EnumProcessModulesEx");
      if (pFVar2 != (FARPROC)0x0) {
        local_res8[1] = 0;
        local_res8[0] = local_res8[0] & 0xffffffff00000000;
        pvVar3 = GetCurrentProcess();
        IVar4 = (*pFVar2)(pvVar3,local_res8 + 1,1,local_res8,3);
        if ((int)IVar4 != 0) {
          uVar8 = (uint)local_res8[0] >> 3;
          pvVar5 = (LPVOID)thunk_FUN_18005f4e4((ulonglong)uVar8 * 8);
          pvVar3 = GetCurrentProcess();
          IVar4 = (*pFVar2)(pvVar3,pvVar5,local_res8[0] & 0xffffffff,local_res8,3);
          if (((int)IVar4 != 0) && (pvVar5 != (LPVOID)0x0)) {
            for (uVar7 = 0; (uint)uVar7 < uVar8; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
              DVar1 = GetModuleFileNameA(*(HMODULE *)((longlong)pvVar5 + uVar7 * 8),local_128,0x104)
              ;
              if (DVar1 != 0) {
                CharLowerA(local_128);
                pcVar6 = FUN_18005f5bc(local_128,"3dfxvgl.dll");
                if (pcVar6 != (char *)0x0) {
                  DAT_18006ca78 = 1;
                  break;
                }
              }
            }
            FUN_18005f508(pvVar5);
          }
        }
      }
      FreeLibrary(hModule);
    }
    DAT_18006ca79 = '\x01';
  }
  return DAT_18006ca78;
}

