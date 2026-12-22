/*
 * FUN_1002ddef at 1002ddef
 * undefined __fastcall FUN_1002ddef(int * param_1)
 * Address ranges: 1002ddef-1002de42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ddef(int *param_1)

{
  FUN_10021e9f(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_1002dcbb((int)param_1);
  FUN_1002d913(param_1);
  FUN_1002d65b(param_1);
  FUN_1002db65(param_1);
  return;
}

