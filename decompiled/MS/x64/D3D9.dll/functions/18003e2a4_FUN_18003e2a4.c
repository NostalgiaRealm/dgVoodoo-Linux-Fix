/*
 * FUN_18003e2a4 at 18003e2a4
 * undefined8 * __fastcall FUN_18003e2a4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003e2a4-18003e2ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003e2a4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180102e58;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

