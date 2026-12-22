/*
 * FUN_180048400 at 180048400
 * undefined8 __cdecl FUN_180048400(int param_1)
 * Address ranges: 180048400-180048497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180048400(int param_1)

{
  if (0x18 < param_1 - 0x17U) {
    if (param_1 - 9U < 0xe) {
      return 8;
    }
    if (param_1 - 0x30U < 0xc) {
      return 2;
    }
    if (param_1 - 0x3cU < 6) {
      return 1;
    }
    if ((6 < param_1 - 0x57U) || ((0x7bU >> (ulonglong)(param_1 - 0x57U & 0x1f) & 1) == 0)) {
      if (param_1 - 1U < 4) {
        return 0x10;
      }
      if (3 < param_1 - 5U) {
        return 0;
      }
      return 0xc;
    }
  }
  return 4;
}

