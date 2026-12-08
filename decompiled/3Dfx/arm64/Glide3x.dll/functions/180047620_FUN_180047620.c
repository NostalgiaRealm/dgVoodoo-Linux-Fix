/*
 * FUN_180047620 at 180047620
 * undefined8 * __cdecl FUN_180047620(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180047620-18004766b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180047620(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180068fb8;
  FUN_1800470d0((longlong)param_1);
  FUN_18005b4e8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063830(param_1);
  }
  return param_1;
}

