/*
 * FUN_180025c70 at 180025c70
 * undefined FUN_180025c70(void)
 * Address ranges: 180025c70-180025ce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180025c70(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180233ad8;
  FUN_180026330();
  FUN_180034218(param_1 + 0x1ef0);
  thunk_FUN_1801033d0(param_1[0x1eea]);
  FUN_180032110(param_1 + 0x1ee5);
  *param_1 = &PTR_FUN_180233cc8;
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x10590);
  }
  return param_1;
}

