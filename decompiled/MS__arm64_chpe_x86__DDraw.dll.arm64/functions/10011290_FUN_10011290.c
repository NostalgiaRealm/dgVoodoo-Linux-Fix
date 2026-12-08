/*
 * FUN_10011290 at 10011290
 * undefined FUN_10011290(void)
 * Address ranges: 10011290-100112cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10011290(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100b1cc8;
  if ((param_2 & 1) != 0) {
    FUN_100915b0(param_1,4);
  }
  return param_1;
}

