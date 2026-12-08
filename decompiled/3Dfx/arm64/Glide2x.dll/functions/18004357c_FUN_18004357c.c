/*
 * FUN_18004357c at 18004357c
 * undefined8 * __cdecl FUN_18004357c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18004357c-1800435c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18004357c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064c60;
  FUN_180043450((longlong)param_1);
  FUN_180057bf8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

