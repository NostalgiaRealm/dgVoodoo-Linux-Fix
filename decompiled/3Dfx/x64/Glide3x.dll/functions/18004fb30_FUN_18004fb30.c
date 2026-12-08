/*
 * FUN_18004fb30 at 18004fb30
 * undefined __fastcall FUN_18004fb30(undefined8 * param_1)
 * Address ranges: 18004fb30-18004fb88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fb30(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180066bd8;
  FUN_1800506c0((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_18004d4ac((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_1800501f8(param_1);
  return;
}

