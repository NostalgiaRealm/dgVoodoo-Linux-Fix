/*
 * FUN_10027ffe at 10027ffe
 * undefined __fastcall FUN_10027ffe(undefined4 * param_1)
 * Address ranges: 10027ffe-1002801b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027ffe(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[9];
  *param_1 = &PTR_FUN_10053d7c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_10053d78;
  return;
}

