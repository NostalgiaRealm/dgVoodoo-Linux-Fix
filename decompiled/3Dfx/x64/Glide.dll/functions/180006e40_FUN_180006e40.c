/*
 * FUN_180006e40 at 180006e40
 * undefined8 __fastcall FUN_180006e40(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180006e40-180006f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180006e40(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  BOOL BVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  FARPROC pFVar4;
  INT_PTR IVar5;
  undefined8 *puVar6;
  undefined4 extraout_var;
  ulonglong uVar8;
  CHAR local_148 [280];
  longlong lVar7;
  
  *(undefined8 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x20) = 0x287;
  hModule = LoadLibraryA("SampleAddon.dll");
  lVar7 = 0;
  if (hModule != (HMODULE)0x0) {
    GetModuleFileNameA(hModule,local_148,0x104);
    pFVar3 = GetProcAddress(hModule,"AddOnInit");
    pFVar4 = GetProcAddress(hModule,"AddOnExit");
    if ((pFVar3 != (FARPROC)0x0) && (pFVar4 != (FARPROC)0x0)) {
      IVar5 = (*pFVar3)(param_1);
      if ((char)IVar5 != '\0') {
        iVar1 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x10) == iVar1) {
          uVar8 = 0x10;
          if (iVar1 != 0) {
            uVar8 = (ulonglong)(uint)(iVar1 * 2);
          }
          puVar6 = (undefined8 *)thunk_FUN_18005c7c4(uVar8 * 0x18);
          lVar7 = 0;
          if (puVar6 == (undefined8 *)0x0) goto LAB_180006f46;
          FUN_18005e240(puVar6,*(undefined8 **)(param_1 + 8),
                        (ulonglong)*(uint *)(param_1 + 0x14) * 0x18);
          FUN_18005c7e8(*(LPVOID *)(param_1 + 8));
          *(undefined8 **)(param_1 + 8) = puVar6;
          *(int *)(param_1 + 0x14) = (int)uVar8;
        }
        uVar8 = (ulonglong)*(uint *)(param_1 + 0x10);
        lVar7 = *(longlong *)(param_1 + 8);
        *(HMODULE *)(lVar7 + uVar8 * 0x18) = hModule;
        *(FARPROC *)(lVar7 + 8 + uVar8 * 0x18) = pFVar3;
        *(FARPROC *)(lVar7 + 0x10 + uVar8 * 0x18) = pFVar4;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        goto LAB_180006f46;
      }
    }
    BVar2 = FreeLibrary(hModule);
    lVar7 = CONCAT44(extraout_var,BVar2);
  }
LAB_180006f46:
  return CONCAT71((int7)((ulonglong)lVar7 >> 8),1);
}

