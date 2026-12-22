/*
 * FUN_1002e188 at 1002e188
 * undefined __fastcall FUN_1002e188(int * param_1)
 * Address ranges: 1002e188-1002e1db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002e188(int *param_1)

{
  FUN_10022238(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_1002e054((int)param_1);
  FUN_1002dcac(param_1);
  FUN_1002d9f4(param_1);
  FUN_1002defe(param_1);
  return;
}

