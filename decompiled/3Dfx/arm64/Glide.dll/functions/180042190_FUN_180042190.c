/*
 * FUN_180042190 at 180042190
 * undefined8 * __cdecl FUN_180042190(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180042190-180042193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180042190(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065bb0;
  FUN_180042070((longlong)param_1);
  FUN_180058468(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

