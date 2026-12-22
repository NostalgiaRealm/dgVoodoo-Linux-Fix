/*
 * FUN_180055084 at 180055084
 * undefined __fastcall FUN_180055084(undefined8 * param_1)
 * Address ranges: 180055084-1800550d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055084(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_1801006b0;
  *puVar1 = &PTR_FUN_1801003f0;
  FUN_180040980((longlong)puVar1);
  *puVar1 = &PTR_FUN_1801003f0;
  FUN_1800f9cf0((LPVOID)param_1[8]);
  *param_1 = &PTR_FUN_180100008;
  return;
}

