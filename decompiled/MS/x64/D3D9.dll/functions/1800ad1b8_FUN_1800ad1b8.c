/*
 * FUN_1800ad1b8 at 1800ad1b8
 * undefined __fastcall FUN_1800ad1b8(void)
 * Address ranges: 1800ad1b8-1800ad1fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800ad1b8(void)

{
  WNDPROC pWVar1;
  
  pWVar1 = FUN_1800f86b0();
  if (pWVar1 != (WNDPROC)0x0) {
    _DAT_180112100 = *(undefined8 *)(pWVar1 + 0xd0);
    _DAT_180112108 = *(undefined8 *)(pWVar1 + 0xd8);
    PTR_DAT_180112110 = *(undefined **)(pWVar1 + 0xe0);
    _DAT_180112118 = *(undefined8 *)(pWVar1 + 0xe8);
    _DAT_180112120 = *(undefined8 *)(pWVar1 + 0xf0);
    FUN_1800f8758((undefined8 *)pWVar1);
  }
  return;
}

