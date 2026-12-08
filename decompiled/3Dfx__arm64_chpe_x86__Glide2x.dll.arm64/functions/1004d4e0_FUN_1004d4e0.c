/*
 * FUN_1004d4e0 at 1004d4e0
 * undefined FUN_1004d4e0(void)
 * Address ranges: 1004d4e0-1004d527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1004d4e0(int param_1,uint param_2,undefined1 param_3)

{
  if ((param_2 & 0xf0) == 0x80) {
    param_3 = FUN_1006e9a0(param_3,*(uint *)(param_1 + (param_2 & 0xf) * 4 + 0x90) >> 0x12 & 3);
  }
  return param_3;
}

