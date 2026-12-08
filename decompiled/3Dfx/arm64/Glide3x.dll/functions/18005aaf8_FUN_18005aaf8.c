/*
 * FUN_18005aaf8 at 18005aaf8
 * undefined8 * __cdecl FUN_18005aaf8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005aaf8-18005aafb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005aaf8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_18006a1a8;
  if ((param_2 & 1) != 0) {
    FUN_180063830(param_1);
  }
  return param_1;
}

