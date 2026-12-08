/*
 * FUN_1800635f0 at 1800635f0
 * undefined8 * __cdecl FUN_1800635f0(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1800635f0-1800636ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800635f0(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  DWORD DVar1;
  HRSRC pHVar2;
  undefined8 *puVar3;
  HGLOBAL hResData;
  undefined8 *puVar4;
  
  pHVar2 = FindResourceW(param_1,param_2,param_3);
  if (pHVar2 != (HRSRC)0x0) {
    DVar1 = SizeofResource(param_1,pHVar2);
    if (DVar1 != 0) {
      puVar3 = (undefined8 *)thunk_FUN_1800637f0((ulonglong)DVar1);
      pHVar2 = FindResourceW(param_1,param_2,param_3);
      if (pHVar2 != (HRSRC)0x0) {
        DVar1 = SizeofResource(param_1,pHVar2);
        if (((DVar1 != 0) && (hResData = LoadResource(param_1,pHVar2), hResData != (HGLOBAL)0x0)) &&
           (puVar4 = LockResource(hResData), puVar4 != (undefined8 *)0x0)) {
          thunk_FUN_1800010d8(puVar3,puVar4,(ulonglong)DVar1);
          return puVar3;
        }
      }
      thunk_FUN_180063830(puVar3);
    }
  }
  return (undefined8 *)0x0;
}

