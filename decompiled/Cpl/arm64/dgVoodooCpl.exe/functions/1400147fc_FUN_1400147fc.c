/*
 * FUN_1400147fc at 1400147fc
 * longlong * __cdecl FUN_1400147fc(longlong * param_1, ulonglong param_2)
 * Address ranges: 1400147fc-140014843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1400147fc(longlong *param_1,ulonglong param_2)

{
  *param_1 = (longlong)&PTR_FUN_140028ee0;
  FUN_1400145b0(param_1);
  FUN_140013fc8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

