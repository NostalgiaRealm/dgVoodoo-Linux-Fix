/*
 * FUN_1800ba328 at 1800ba328
 * undefined FUN_1800ba328(void)
 * Address ranges: 1800ba328-1800ba37b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800ba328(undefined8 *param_1,ulonglong param_2)

{
  param_1[0x12] = &PTR_FUN_1802302e8;
  *param_1 = &PTR_thunk_EXT_FUN_0023cb3a_18022d0d8;
  FUN_18000d6b8(param_1 + 6);
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0xa8);
  }
  return param_1;
}

