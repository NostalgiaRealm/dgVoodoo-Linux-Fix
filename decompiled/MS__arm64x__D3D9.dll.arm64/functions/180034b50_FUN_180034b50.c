/*
 * FUN_180034b50 at 180034b50
 * undefined FUN_180034b50(void)
 * Address ranges: 180034b50-180034b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034b50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18022d5f0;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x10))();
    param_1[4] = 0;
  }
  *param_1 = &PTR_FUN_18022d618;
  return;
}

