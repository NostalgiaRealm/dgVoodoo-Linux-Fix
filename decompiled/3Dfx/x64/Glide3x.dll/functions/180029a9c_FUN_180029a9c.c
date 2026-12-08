/*
 * FUN_180029a9c at 180029a9c
 * undefined __fastcall FUN_180029a9c(uint * param_1)
 * Address ranges: 180029a9c-180029b02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029a9c(uint *param_1)

{
  FUN_18001a1a8((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_180029914((longlong)param_1);
  FUN_1800294c8(param_1);
  FUN_1800291d0(param_1);
  FUN_180029778(param_1);
  return;
}

