/*
 * FUN_100305e6 at 100305e6
 * undefined __fastcall FUN_100305e6(int param_1, uint param_2)
 * Address ranges: 100305e6-10030610
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100305e6(int param_1,uint param_2)

{
  if (((byte)param_2 & 0xf0) == 0x80) {
    FUN_100481e6(param_1,*(uint *)(param_1 + 0x90 + (param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x90 + (param_2 & 0xf) * 4) = 0;
  }
  return;
}

