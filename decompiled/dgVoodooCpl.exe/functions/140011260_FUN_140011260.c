/*
 * FUN_140011260 at 140011260
 * undefined8 * __fastcall FUN_140011260(undefined8 * param_1, uint param_2)
 * Address ranges: 140011260-1400112cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140011260(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028c00;
  if (param_1[0x90] != 0) {
    FUN_140011100((longlong)param_1);
    FUN_1400139a0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  FUN_1400126f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}

