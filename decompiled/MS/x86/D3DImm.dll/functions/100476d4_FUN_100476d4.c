/*
 * FUN_100476d4 at 100476d4
 * undefined __fastcall FUN_100476d4(int param_1)
 * Address ranges: 100476d4-100476fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100476d4(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x2b0);
  if (3 < *(uint *)(param_1 + 0x2b0)) {
    uVar1 = 3;
  }
  *(undefined4 *)(param_1 + 0x1578) = *(undefined4 *)(&DAT_100604a4 + uVar1 * 4);
  *(uint *)(param_1 + 0x157c) = (uint)(byte)(&DAT_100604a0)[uVar1];
  return;
}

