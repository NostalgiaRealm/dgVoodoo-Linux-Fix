/*
 * FUN_180011fe0 at 180011fe0
 * undefined __fastcall FUN_180011fe0(longlong * param_1, int param_2)
 * Address ranges: 180011fe0-180012016
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011fe0(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(uint *)(param_1 + 0x5a6) = (uint)(param_2 != 0);
  return;
}

