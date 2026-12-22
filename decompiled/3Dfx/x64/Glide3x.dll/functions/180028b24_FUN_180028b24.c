/*
 * FUN_180028b24 at 180028b24
 * undefined __fastcall FUN_180028b24(uint * param_1)
 * Address ranges: 180028b24-180028b8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028b24(uint *param_1)

{
  FUN_1800195a8((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_18002899c((longlong)param_1);
  FUN_18002855c(param_1);
  FUN_180028264(param_1);
  FUN_180028800(param_1);
  return;
}

