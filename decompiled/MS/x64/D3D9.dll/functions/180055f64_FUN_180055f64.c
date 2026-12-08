/*
 * FUN_180055f64 at 180055f64
 * undefined __fastcall FUN_180055f64(undefined8 * param_1)
 * Address ranges: 180055f64-180055fb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055f64(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_180103290;
  *puVar1 = &PTR_FUN_180102fd0;
  FUN_180041350((longlong)puVar1);
  *puVar1 = &PTR_FUN_180102fd0;
  FUN_1800fc3d0((LPVOID)param_1[8]);
  *param_1 = &PTR_FUN_180102be8;
  return;
}

