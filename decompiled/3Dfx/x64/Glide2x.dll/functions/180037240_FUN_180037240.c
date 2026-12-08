/*
 * FUN_180037240 at 180037240
 * undefined __fastcall FUN_180037240(uint * param_1)
 * Address ranges: 180037240-1800372a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037240(uint *param_1)

{
  FUN_180027990((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_1800370b8((longlong)param_1);
  FUN_180036c6c(param_1);
  FUN_180036974(param_1);
  FUN_180036f1c(param_1);
  return;
}

