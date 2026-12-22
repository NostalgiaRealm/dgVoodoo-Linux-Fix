/*
 * FUN_1800354d4 at 1800354d4
 * undefined __fastcall FUN_1800354d4(longlong * param_1, int param_2)
 * Address ranges: 1800354d4-18003550a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800354d4(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(uint *)(param_1 + 0x592) = (uint)(param_2 != 0);
  return;
}

