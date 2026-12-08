/*
 * FUN_140014d28 at 140014d28
 * undefined8 * __cdecl FUN_140014d28(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140014d28-140014d2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140014d28(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029010;
  FUN_140014d78((ulonglong)param_1);
  thunk_FUN_140024c28((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

