/*
 * FUN_1002d929 at 1002d929
 * undefined __fastcall FUN_1002d929(int * param_1)
 * Address ranges: 1002d929-1002d97c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d929(int *param_1)

{
  FUN_10021959(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_1002d7f5((int)param_1);
  FUN_1002d444(param_1);
  FUN_1002d18c(param_1);
  FUN_1002d69f(param_1);
  return;
}

