/*
 * FUN_18002202c at 18002202c
 * undefined __fastcall FUN_18002202c(undefined8 * param_1)
 * Address ranges: 18002202c-18002205d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002202c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180063838;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_180063830;
  return;
}

