/*
 * FUN_180056364 at 180056364
 * undefined __fastcall FUN_180056364(undefined8 * param_1)
 * Address ranges: 180056364-1800563b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056364(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_1801032e8;
  *puVar1 = &PTR_FUN_180102fd0;
  FUN_180041350((longlong)puVar1);
  *puVar1 = &PTR_FUN_180102fd0;
  FUN_1800fc3d0((LPVOID)param_1[8]);
  *param_1 = &PTR_FUN_180102be8;
  return;
}

