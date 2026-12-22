/*
 * FUN_100288e9 at 100288e9
 * undefined __fastcall FUN_100288e9(undefined4 * param_1)
 * Address ranges: 100288e9-10028906
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100288e9(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[9];
  *param_1 = &PTR_FUN_10054d48;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_10054d44;
  return;
}

