/*
 * FUN_10065360 at 10065360
 * undefined FUN_10065360(void)
 * Address ranges: 10065360-100653a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10065360(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1014887c;
  FUN_10064c50(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0x80);
  }
  return param_1;
}

