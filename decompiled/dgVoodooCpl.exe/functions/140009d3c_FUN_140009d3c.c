/*
 * FUN_140009d3c at 140009d3c
 * undefined8 * __fastcall FUN_140009d3c(void)
 * Address ranges: 140009d3c-140009da8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140009d3c(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)0x0;
  puVar2 = FUN_140023ff0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  uVar1 = FUN_1400240c0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if ((puVar2 != (undefined8 *)0x0) && (uVar1 != 0)) {
    puVar3 = (undefined8 *)thunk_FUN_1400244ec((ulonglong)(uVar1 + 1));
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1400248d0(puVar3,puVar2,(ulonglong)uVar1);
      *(undefined1 *)((ulonglong)uVar1 + (longlong)puVar3) = 0;
      puVar4 = puVar3;
    }
  }
  return puVar4;
}

