/*
 * FUN_1800262f0 at 1800262f0
 * undefined __cdecl FUN_1800262f0(undefined8 * param_1)
 * Address ranges: 1800262f0-180026337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800262f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800667a8;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_1800667a0;
  return;
}

