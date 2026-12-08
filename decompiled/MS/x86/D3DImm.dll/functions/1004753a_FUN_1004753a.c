/*
 * FUN_1004753a at 1004753a
 * undefined __fastcall FUN_1004753a(int param_1)
 * Address ranges: 1004753a-10047562
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004753a(int param_1)

{
  uint uVar1;
  
  uVar1 = 3;
  if (*(uint *)(param_1 + 0x2b0) < 4) {
    uVar1 = *(uint *)(param_1 + 0x2b0);
  }
  *(undefined4 *)(param_1 + 0x1578) = *(undefined4 *)(&DAT_100604ac + uVar1 * 4);
  *(uint *)(param_1 + 0x157c) = (uint)(byte)(&DAT_100604a8)[uVar1];
  return;
}

