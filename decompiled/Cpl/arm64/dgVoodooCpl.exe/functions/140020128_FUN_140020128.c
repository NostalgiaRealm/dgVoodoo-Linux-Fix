/*
 * FUN_140020128 at 140020128
 * bool __cdecl FUN_140020128(uint param_1, uint param_2)
 * Address ranges: 140020128-140020173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140020128(uint param_1,uint param_2)

{
  if (param_1 == 0xfffffff9) {
    if (0x400 < param_2) {
      return false;
    }
  }
  else if (param_1 - 1 < 0xfffffff7 || param_1 == 0xfffffff9) {
    if (0x80000000 < param_1 || 0x80000000 < param_2) {
      return false;
    }
    return param_2 != 0;
  }
  return true;
}

