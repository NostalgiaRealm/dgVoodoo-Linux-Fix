/*
 * FUN_1801fc3f8 at 1801fc3f8
 * undefined FUN_1801fc3f8(void)
 * Address ranges: 1801fc3f8-1801fc443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801fc3f8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180238118;
  FUN_1801fbfc8();
  FUN_1801fb730(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180222cb8(param_1,0x4a0);
  }
  return param_1;
}

