/*
 * FUN_10021276 at 10021276
 * undefined __fastcall FUN_10021276(int * param_1)
 * Address ranges: 10021276-100212c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10021276(int *param_1)

{
  FUN_10014d66(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_10021142((int)param_1);
  FUN_10020d91(param_1);
  FUN_10020ad9(param_1);
  FUN_10020fec(param_1);
  return;
}

