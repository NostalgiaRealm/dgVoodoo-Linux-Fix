/*
 * FUN_1800326d8 at 1800326d8
 * undefined __cdecl FUN_1800326d8(undefined8 * param_1)
 * Address ranges: 1800326d8-18003271f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800326d8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180065968;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_180065960;
  return;
}

