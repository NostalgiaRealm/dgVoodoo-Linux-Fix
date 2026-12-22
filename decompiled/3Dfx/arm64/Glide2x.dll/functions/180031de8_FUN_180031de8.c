/*
 * FUN_180031de8 at 180031de8
 * undefined8 * __cdecl FUN_180031de8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180031de8-180031deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180031de8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064960;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

