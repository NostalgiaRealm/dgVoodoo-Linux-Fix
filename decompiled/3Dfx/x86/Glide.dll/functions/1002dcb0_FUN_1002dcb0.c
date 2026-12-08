/*
 * FUN_1002dcb0 at 1002dcb0
 * undefined __fastcall FUN_1002dcb0(int * param_1)
 * Address ranges: 1002dcb0-1002dd03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002dcb0(int *param_1)

{
  FUN_10021ce2(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_1002db7c((int)param_1);
  FUN_1002d7cb(param_1);
  FUN_1002d513(param_1);
  FUN_1002da26(param_1);
  return;
}

