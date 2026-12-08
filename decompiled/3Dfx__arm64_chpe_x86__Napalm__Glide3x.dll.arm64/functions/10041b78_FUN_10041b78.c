/*
 * FUN_10041b78 at 10041b78
 * undefined FUN_10041b78(void)
 * Address ranges: 10041b78-10041bbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10041b78(int param_1,uint param_2,undefined1 param_3)

{
  if ((param_2 & 0xf0) == 0x80) {
    param_3 = FUN_10077cd0(param_3,*(uint *)(param_1 + (param_2 & 0xf) * 4 + 0x90) >> 0x12 & 3);
  }
  return param_3;
}

