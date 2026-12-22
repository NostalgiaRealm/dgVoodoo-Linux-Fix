/*
 * FUN_10022a6e at 10022a6e
 * undefined __fastcall FUN_10022a6e(undefined4 * param_1)
 * Address ranges: 10022a6e-10022a95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022a6e(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_100647b4;
  DeleteObject((HGDIOBJ)param_1[0x14]);
  FUN_10022a96((int)param_1);
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}

