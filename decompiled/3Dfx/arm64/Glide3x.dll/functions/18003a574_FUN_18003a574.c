/*
 * FUN_18003a574 at 18003a574
 * undefined8 * __cdecl FUN_18003a574(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003a574-18003a5a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003a574(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180068078;
  if ((param_2 & 1) != 0) {
    FUN_180063830(param_1);
  }
  return param_1;
}

