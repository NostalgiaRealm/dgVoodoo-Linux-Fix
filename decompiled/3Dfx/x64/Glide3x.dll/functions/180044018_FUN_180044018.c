/*
 * FUN_180044018 at 180044018
 * bool __fastcall FUN_180044018(uint param_1, uint param_2, byte param_3)
 * Address ranges: 180044018-180044049
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180044018(uint param_1,uint param_2,byte param_3)

{
  if (param_1 == param_2) {
    return false;
  }
  if (param_1 == 0) {
    if (((-(uint)((param_3 & 5) != 0) & 0x330f) + 0xcc0 & param_2) == param_2) {
      param_2 = 0;
    }
    return param_2 != 0;
  }
  return true;
}

