/*
 * FUN_18002a480 at 18002a480
 * undefined FUN_18002a480(void)
 * Address ranges: 18002a480-18002a4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18002a480(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18022d1c8;
  FUN_18002ab50();
  FUN_1800375c8(param_1 + 0x1ef0);
  thunk_FUN_1800ffb38(param_1[0x1eea]);
  FUN_180035620(param_1 + 0x1ee5);
  *param_1 = &PTR_FUN_18022d3b8;
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x10590);
  }
  return param_1;
}

