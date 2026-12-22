/*
 * FUN_14000aa68 at 14000aa68
 * undefined8 * __cdecl FUN_14000aa68(void)
 * Address ranges: 14000aa68-14000abc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_14000aa68(void)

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
      puVar3 = (undefined8 *)thunk_FUN_140025780((ulonglong)DVar1);
      pHVar2 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
      if (pHVar2 != (HRSRC)0x0) {
        DVar1 = SizeofResource((HMODULE)0x0,pHVar2);
        if (DVar1 != 0) {
          hResData = LoadResource((HMODULE)0x0,pHVar2);
          if (hResData != (HGLOBAL)0x0) {
            puVar4 = LockResource(hResData);
            if (puVar4 != (undefined8 *)0x0) {
              thunk_FUN_140001000(puVar3,puVar4,(ulonglong)DVar1);
              goto LAB_14000ab48;
            }
          }
        }
      }
      thunk_FUN_1400257c0(puVar3);
    }
  }
  puVar3 = (undefined8 *)0x0;
LAB_14000ab48:
  pHVar2 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if (pHVar2 == (HRSRC)0x0) {
    uVar5 = 0;
  }
  else {
    DVar1 = SizeofResource((HMODULE)0x0,pHVar2);
    uVar5 = (ulonglong)DVar1;
  }
  if (((puVar3 != (undefined8 *)0x0) && ((int)uVar5 != 0)) &&
     (puVar4 = (undefined8 *)thunk_FUN_140025780((ulonglong)((int)uVar5 + 1)),
     puVar4 != (undefined8 *)0x0)) {
    thunk_FUN_140001000(puVar4,puVar3,uVar5);
    *(undefined1 *)((longlong)puVar4 + uVar5) = 0;
    puVar6 = puVar4;
  }
  return puVar6;
}

