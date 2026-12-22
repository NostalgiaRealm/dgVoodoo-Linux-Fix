/*
 * FUN_180100638 at 180100638
 * undefined FUN_180100638(void)
 * Address ranges: 180100638-180100693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180100638(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  puVar1 = &DAT_180251530;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_1800ffb38(puVar1[-2]);
    thunk_FUN_1800ffb38(puVar1[-4]);
    thunk_FUN_1800ffb38(puVar1[-6]);
    puVar1 = puVar1 + -0x4c;
  } while (lVar2 != 0);
  return;
}

