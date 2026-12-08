/*
 * FUN_1800376e8 at 1800376e8
 * undefined __fastcall FUN_1800376e8(uint * param_1)
 * Address ranges: 1800376e8-18003774e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800376e8(uint *param_1)

{
  FUN_180027e38((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_180037560((longlong)param_1);
  FUN_180037114(param_1);
  FUN_180036e1c(param_1);
  FUN_1800373c4(param_1);
  return;
}

