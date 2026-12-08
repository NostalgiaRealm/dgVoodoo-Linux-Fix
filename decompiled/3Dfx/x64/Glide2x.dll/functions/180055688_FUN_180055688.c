/*
 * FUN_180055688 at 180055688
 * undefined8 * __fastcall FUN_180055688(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180055688-1800556b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180055688(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064f08;
  if ((param_2 & 1) != 0) {
    FUN_18005d7d0(param_1);
  }
  return param_1;
}

