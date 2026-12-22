/*
 * FUN_140013680 at 140013680
 * undefined8 * __fastcall FUN_140013680(undefined8 * param_1, uint param_2)
 * Address ranges: 140013680-1400136db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013680(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028f60;
  FUN_1400139a0((longlong)param_1);
  *param_1 = &PTR_FUN_140028fa8;
  FUN_1400139a0((longlong)param_1);
  FUN_140024c18((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}

