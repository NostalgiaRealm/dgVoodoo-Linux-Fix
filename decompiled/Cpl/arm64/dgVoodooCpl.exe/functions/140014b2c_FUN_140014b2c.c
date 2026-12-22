/*
 * FUN_140014b2c at 140014b2c
 * longlong * __cdecl FUN_140014b2c(longlong * param_1, ulonglong param_2)
 * Address ranges: 140014b2c-140014b73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_140014b2c(longlong *param_1,ulonglong param_2)

{
  *param_1 = (longlong)&PTR_FUN_140029ee0;
  FUN_1400148e0(param_1);
  FUN_1400142f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

