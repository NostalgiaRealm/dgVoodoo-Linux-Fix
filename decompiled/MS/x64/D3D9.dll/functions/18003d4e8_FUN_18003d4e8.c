/*
 * FUN_18003d4e8 at 18003d4e8
 * undefined8 * __fastcall FUN_18003d4e8(undefined8 * param_1, uint param_2)
 * Address ranges: 18003d4e8-18003d529
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003d4e8(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_1801000e8;
  FUN_18003d30c(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

