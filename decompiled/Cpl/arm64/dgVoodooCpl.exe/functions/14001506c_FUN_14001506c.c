/*
 * FUN_14001506c at 14001506c
 * undefined8 * __cdecl FUN_14001506c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 14001506c-1400150b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_14001506c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_14002a010;
  FUN_1400150b8((ulonglong)param_1);
  thunk_FUN_1400257c0((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

