/*
 * FUN_10023076 at 10023076
 * undefined __fastcall FUN_10023076(undefined4 * param_1)
 * Address ranges: 10023076-1002309d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023076(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_100642dc;
  DeleteObject((HGDIOBJ)param_1[0x14]);
  FUN_1002309e((int)param_1);
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}

