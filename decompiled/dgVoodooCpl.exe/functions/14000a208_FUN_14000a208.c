/*
 * FUN_14000a208 at 14000a208
 * undefined8 * __fastcall FUN_14000a208(void)
 * Address ranges: 14000a208-14000a274
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_14000a208(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)0x0;
  puVar2 = FUN_1400246e0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  uVar1 = FUN_1400247b0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if ((puVar2 != (undefined8 *)0x0) && (uVar1 != 0)) {
    puVar3 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)(uVar1 + 1));
    if (puVar3 != (undefined8 *)0x0) {
      FUN_140024fd0(puVar3,puVar2,(ulonglong)uVar1);
      *(undefined1 *)((ulonglong)uVar1 + (longlong)puVar3) = 0;
      puVar4 = puVar3;
    }
  }
  return puVar4;
}

