/*
 * FUN_100211f7 at 100211f7
 * undefined __fastcall FUN_100211f7(int * param_1)
 * Address ranges: 100211f7-1002124a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100211f7(int *param_1)

{
  FUN_10014ca4(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_100210c3((int)param_1);
  FUN_10020d1b(param_1);
  FUN_10020a63(param_1);
  FUN_10020f6d(param_1);
  return;
}

