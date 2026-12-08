/*
 * FUN_1801fc098 at 1801fc098
 * undefined FUN_1801fc098(void)
 * Address ranges: 1801fc098-1801fc0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801fc098(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180238058;
  FUN_1801fbfc8();
  FUN_1801fb730(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180222cb8(param_1,0x490);
  }
  return param_1;
}

