/*
 * FUN_140015068 at 140015068
 * undefined8 * __cdecl FUN_140015068(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140015068-14001506b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140015068(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_14002a010;
  FUN_1400150b8((ulonglong)param_1);
  thunk_FUN_1400257c0((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

