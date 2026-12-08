/*
 * FUN_180027834 at 180027834
 * undefined8 * __cdecl FUN_180027834(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180027834-180027867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180027834(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180067840;
  if ((param_2 & 1) != 0) {
    FUN_180063830(param_1);
  }
  return param_1;
}

