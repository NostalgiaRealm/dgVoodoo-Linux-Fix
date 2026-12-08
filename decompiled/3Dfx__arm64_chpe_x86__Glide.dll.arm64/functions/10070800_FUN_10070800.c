/*
 * FUN_10070800 at 10070800
 * undefined FUN_10070800(void)
 * Address ranges: 10070800-1007083b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10070800(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100953bc;
  if ((param_2 & 1) != 0) {
    FUN_1007a550(param_1,4);
  }
  return param_1;
}

