/*
 * FUN_140009330 at 140009330
 * undefined8 * __cdecl FUN_140009330(void)
 * Address ranges: 140009330-14000948f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140009330(void)

{
  DWORD DVar1;
  HRSRC pHVar2;
  undefined8 *puVar3;
  HGLOBAL hResData;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)0x0;
  pHVar2 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if (pHVar2 != (HRSRC)0x0) {
    DVar1 = SizeofResource((HMODULE)0x0,pHVar2);
    if (DVar1 != 0) {
      puVar3 = (undefined8 *)thunk_FUN_140024be8((ulonglong)DVar1);
      pHVar2 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
      if (pHVar2 != (HRSRC)0x0) {
        DVar1 = SizeofResource((HMODULE)0x0,pHVar2);
        if (DVar1 != 0) {
          hResData = LoadResource((HMODULE)0x0,pHVar2);
          if (hResData != (HGLOBAL)0x0) {
            puVar4 = LockResource(hResData);
            if (puVar4 != (undefined8 *)0x0) {
              thunk_FUN_140001000(puVar3,puVar4,(ulonglong)DVar1);
              goto LAB_140009410;
            }
          }
        }
      }
      thunk_FUN_140024c28(puVar3);
    }
  }
  puVar3 = (undefined8 *)0x0;
LAB_140009410:
  pHVar2 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if (pHVar2 == (HRSRC)0x0) {
    uVar5 = 0;
  }
  else {
    DVar1 = SizeofResource((HMODULE)0x0,pHVar2);
    uVar5 = (ulonglong)DVar1;
  }
  if (((puVar3 != (undefined8 *)0x0) && ((int)uVar5 != 0)) &&
     (puVar4 = (undefined8 *)thunk_FUN_140024be8((ulonglong)((int)uVar5 + 1)),
     puVar4 != (undefined8 *)0x0)) {
    thunk_FUN_140001000(puVar4,puVar3,uVar5);
    *(undefined1 *)((longlong)puVar4 + uVar5) = 0;
    puVar6 = puVar4;
  }
  return puVar6;
}

