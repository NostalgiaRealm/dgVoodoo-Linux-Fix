/*
 * FUN_1001da4d at 1001da4d
 * undefined __fastcall FUN_1001da4d(undefined4 * param_1)
 * Address ranges: 1001da4d-1001da6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001da4d(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x16];
  *param_1 = &PTR_FUN_10059228;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_10059224;
  return;
}

