/*
 * FUN_1800229ac at 1800229ac
 * undefined __fastcall FUN_1800229ac(longlong * param_1, undefined4 param_2)
 * Address ranges: 1800229ac-1800229e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800229ac(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x57f) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x299c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

