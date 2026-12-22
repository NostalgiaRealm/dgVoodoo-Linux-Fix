/*
 * FUN_18002f824 at 18002f824
 * undefined __fastcall FUN_18002f824(undefined8 * param_1)
 * Address ranges: 18002f824-18002f855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f824(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180062990;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_180062988;
  return;
}

