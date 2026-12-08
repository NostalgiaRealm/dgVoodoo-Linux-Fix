/*
 * FUN_18000a860 at 18000a860
 * undefined __fastcall FUN_18000a860(longlong * param_1, undefined4 param_2)
 * Address ranges: 18000a860-18000a895
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a860(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)((longlong)param_1 + 0x32c4) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(undefined4 *)(param_1 + 0x546) = param_2;
  return;
}

