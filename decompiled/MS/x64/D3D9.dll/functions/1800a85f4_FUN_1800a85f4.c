/*
 * FUN_1800a85f4 at 1800a85f4
 * undefined8 * __fastcall FUN_1800a85f4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800a85f4-1800a861e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a85f4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801020d0;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

