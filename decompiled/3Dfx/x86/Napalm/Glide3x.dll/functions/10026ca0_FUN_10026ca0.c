/*
 * FUN_10026ca0 at 10026ca0
 * undefined __fastcall FUN_10026ca0(int param_1, uint param_2)
 * Address ranges: 10026ca0-10026cca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026ca0(int param_1,uint param_2)

{
  if (((byte)param_2 & 0xf0) == 0x80) {
    FUN_1004dd67(param_1,*(uint *)(param_1 + 0x90 + (param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x90 + (param_2 & 0xf) * 4) = 0;
  }
  return;
}

