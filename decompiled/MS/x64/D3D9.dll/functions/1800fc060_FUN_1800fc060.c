/*
 * FUN_1800fc060 at 1800fc060
 * undefined8 * __fastcall FUN_1800fc060(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1800fc060-1800fc10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800fc060(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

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
      puVar3 = (undefined8 *)thunk_FUN_1800fc3ac((ulonglong)DVar1);
      pHVar2 = FindResourceW(param_1,param_2,param_3);
      if (pHVar2 != (HRSRC)0x0) {
        DVar1 = SizeofResource(param_1,pHVar2);
        if (DVar1 != 0) {
          hResData = LoadResource(param_1,pHVar2);
          if (hResData != (HGLOBAL)0x0) {
            puVar4 = LockResource(hResData);
            if (puVar4 != (undefined8 *)0x0) {
              FUN_1800fc5a0(puVar3,puVar4,(ulonglong)DVar1);
              return puVar3;
            }
          }
        }
      }
      FUN_1800fc3d0(puVar3);
    }
  }
  return (undefined8 *)0x0;
}

