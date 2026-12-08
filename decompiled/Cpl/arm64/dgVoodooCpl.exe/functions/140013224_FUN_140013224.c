/*
 * FUN_140013224 at 140013224
 * longlong * __cdecl FUN_140013224(longlong * param_1, ulonglong param_2)
 * Address ranges: 140013224-14001326b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_140013224(longlong *param_1,ulonglong param_2)

{
  *param_1 = (longlong)&PTR_FUN_140028c68;
  FUN_140012d58(param_1);
  FUN_140013fc8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

