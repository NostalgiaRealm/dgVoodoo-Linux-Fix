/*
 * FUN_140013e00 at 140013e00
 * undefined8 * __fastcall FUN_140013e00(undefined8 * param_1, uint param_2)
 * Address ranges: 140013e00-140013e66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013e00(undefined8 *param_1,uint param_2)

{
  param_1[0xa6] = 0;
  *param_1 = &PTR_FUN_140029040;
  FUN_1400137b0((longlong)param_1);
  *param_1 = &PTR_FUN_140028fb8;
  FUN_1400137b0((longlong)param_1);
  FUN_140024510((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024510(param_1);
  }
  return param_1;
}

