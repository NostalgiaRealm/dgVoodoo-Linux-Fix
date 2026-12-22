/*
 * FUN_10029b5e at 10029b5e
 * undefined __fastcall FUN_10029b5e(undefined4 * param_1)
 * Address ranges: 10029b5e-10029b8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10029b5e(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x40];
  *param_1 = &PTR_FUN_100646f4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_1[8] != 0) {
    FUN_1002b33a(param_1[8]);
  }
  *param_1 = &PTR_LAB_10062734;
  return;
}

