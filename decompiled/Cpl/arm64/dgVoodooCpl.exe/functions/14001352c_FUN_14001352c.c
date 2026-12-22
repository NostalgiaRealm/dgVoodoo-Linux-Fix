/*
 * FUN_14001352c at 14001352c
 * longlong * __cdecl FUN_14001352c(longlong * param_1, ulonglong param_2)
 * Address ranges: 14001352c-140013573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_14001352c(longlong *param_1,ulonglong param_2)

{
  *param_1 = (longlong)&PTR_FUN_140029c68;
  FUN_140013088(param_1);
  FUN_1400142f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

