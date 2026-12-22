/*
 * FUN_1002135c at 1002135c
 * undefined __fastcall FUN_1002135c(int * param_1)
 * Address ranges: 1002135c-100213af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002135c(int *param_1)

{
  FUN_100162ce(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_10021228((int)param_1);
  FUN_10020e7d(param_1);
  FUN_10020bc5(param_1);
  FUN_100210cf(param_1);
  return;
}

