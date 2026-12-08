/*
 * FUN_1004d950 at 1004d950
 * undefined FUN_1004d950(void)
 * Address ranges: 1004d950-1004d997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1004d950(int param_1,uint param_2,undefined1 param_3)

{
  if ((param_2 & 0xf0) == 0x80) {
    param_3 = FUN_1006ee10(param_3,*(uint *)(param_1 + (param_2 & 0xf) * 4 + 0x90) >> 0x12 & 3);
  }
  return param_3;
}

