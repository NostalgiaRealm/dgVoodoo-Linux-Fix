/*
 * FUN_140011160 at 140011160
 * undefined8 * __fastcall FUN_140011160(undefined8 * param_1, uint param_2)
 * Address ranges: 140011160-1400111c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140011160(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028c10;
  if (param_1[0x90] != 0) {
    FUN_140010fd0((longlong)param_1);
    FUN_1400137b0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  FUN_1400124d0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024510(param_1);
  }
  return param_1;
}

