/*
 * FUN_140012e40 at 140012e40
 * undefined8 * __fastcall FUN_140012e40(undefined8 * param_1, uint param_2)
 * Address ranges: 140012e40-140012eba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140012e40(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  
  *param_1 = &PTR_FUN_140028e78;
  if (param_1[0x90] != 0) {
    FUN_140012d20((longlong)param_1);
    lVar1 = param_1[0x90];
    *(undefined8 *)(lVar1 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  FUN_1400126f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}

