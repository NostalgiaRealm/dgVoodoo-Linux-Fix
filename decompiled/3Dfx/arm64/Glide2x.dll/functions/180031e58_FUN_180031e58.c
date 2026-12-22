/*
 * FUN_180031e58 at 180031e58
 * undefined __cdecl FUN_180031e58(undefined8 * param_1)
 * Address ranges: 180031e58-180031e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031e58(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180064968;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_180064960;
  return;
}

