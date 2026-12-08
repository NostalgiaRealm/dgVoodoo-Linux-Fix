/*
 * FUN_100213f0 at 100213f0
 * undefined __fastcall FUN_100213f0(int * param_1)
 * Address ranges: 100213f0-10021443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100213f0(int *param_1)

{
  FUN_100163f5(param_1,(LPCVOID)param_1[0x15]);
  (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f]);
  param_1[0x3f] = 0;
  FUN_100212bc((int)param_1);
  FUN_10020f08(param_1);
  FUN_10020c50(param_1);
  FUN_10021163(param_1);
  return;
}

