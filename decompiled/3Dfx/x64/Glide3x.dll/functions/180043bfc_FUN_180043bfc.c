/*
 * FUN_180043bfc at 180043bfc
 * undefined8 * __fastcall FUN_180043bfc(void)
 * Address ranges: 180043bfc-180043c6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180043bfc(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (DAT_18006ca68 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_18005f4e4(0x58);
    if (puVar1 == (undefined8 *)0x0) {
      DAT_18006ca68 = (undefined8 *)0x0;
    }
    else {
      uVar2 = thunk_FUN_18005f4e4(0xc00);
      *puVar1 = uVar2;
      puVar1[1] = 0x80;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 10) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 5));
      DAT_18006ca68 = puVar1;
    }
  }
  return DAT_18006ca68;
}

