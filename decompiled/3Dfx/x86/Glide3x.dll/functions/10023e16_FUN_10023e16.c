/*
 * FUN_10023e16 at 10023e16
 * undefined __fastcall FUN_10023e16(int param_1, uint param_2)
 * Address ranges: 10023e16-10023e40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023e16(int param_1,uint param_2)

{
  if (((byte)param_2 & 0xf0) == 0x80) {
    FUN_1004a94e(param_1,*(uint *)(param_1 + 0x90 + (param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x90 + (param_2 & 0xf) * 4) = 0;
  }
  return;
}

