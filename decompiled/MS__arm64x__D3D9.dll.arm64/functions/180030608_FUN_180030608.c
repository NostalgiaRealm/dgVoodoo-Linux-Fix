/*
 * FUN_180030608 at 180030608
 * undefined FUN_180030608(void)
 * Address ranges: 180030608-180030653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030608(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180233f00;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x10))();
    param_1[4] = 0;
  }
  *param_1 = &PTR_FUN_180233f28;
  return;
}

