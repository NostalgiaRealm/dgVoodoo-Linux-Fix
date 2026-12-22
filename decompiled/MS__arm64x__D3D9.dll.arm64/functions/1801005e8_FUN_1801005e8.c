/*
 * FUN_1801005e8 at 1801005e8
 * undefined FUN_1801005e8(void)
 * Address ranges: 1801005e8-180100633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801005e8(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  puVar1 = &DAT_18024c920;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_1800ffb38(puVar1[-2]);
    thunk_FUN_1800ffb38(puVar1[-4]);
    puVar1 = puVar1 + -5;
  } while (lVar2 != 0);
  return;
}

