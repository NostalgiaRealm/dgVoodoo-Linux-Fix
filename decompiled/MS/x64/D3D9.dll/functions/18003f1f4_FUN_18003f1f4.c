/*
 * FUN_18003f1f4 at 18003f1f4
 * undefined8 * __fastcall FUN_18003f1f4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003f1f4-18003f229
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003f1f4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180102e70;
  param_1[4] = &PTR_FUN_1801039c8;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

