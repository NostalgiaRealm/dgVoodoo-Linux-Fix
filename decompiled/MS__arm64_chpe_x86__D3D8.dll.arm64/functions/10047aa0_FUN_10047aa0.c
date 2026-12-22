/*
 * FUN_10047aa0 at 10047aa0
 * undefined FUN_10047aa0(void)
 * Address ranges: 10047aa0-10047aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10047aa0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10148728;
  param_1[4] = &PTR_FUN_1014896c;
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0x18);
  }
  return param_1;
}

