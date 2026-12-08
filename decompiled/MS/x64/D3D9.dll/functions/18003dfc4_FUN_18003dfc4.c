/*
 * FUN_18003dfc4 at 18003dfc4
 * undefined8 * __fastcall FUN_18003dfc4(undefined8 * param_1, uint param_2)
 * Address ranges: 18003dfc4-18003e005
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003dfc4(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180102cc8;
  FUN_18003d8a8(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

