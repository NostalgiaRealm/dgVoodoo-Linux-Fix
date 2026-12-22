/*
 * FUN_10028550 at 10028550
 * undefined __fastcall FUN_10028550(undefined4 * param_1)
 * Address ranges: 10028550-1002856d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10028550(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[9];
  *param_1 = &PTR_FUN_10053d48;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_10053d44;
  return;
}

