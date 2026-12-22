/*
 * FUN_10029276 at 10029276
 * undefined __fastcall FUN_10029276(undefined4 * param_1)
 * Address ranges: 10029276-10029289
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10029276(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10064b7c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}

