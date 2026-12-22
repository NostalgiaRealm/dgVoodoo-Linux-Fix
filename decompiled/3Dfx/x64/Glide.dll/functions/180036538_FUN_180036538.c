/*
 * FUN_180036538 at 180036538
 * undefined __fastcall FUN_180036538(uint * param_1)
 * Address ranges: 180036538-18003659e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036538(uint *param_1)

{
  FUN_180026edc((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_1800363b0((longlong)param_1);
  FUN_180035f70(param_1);
  FUN_180035c78(param_1);
  FUN_180036214(param_1);
  return;
}

