/*
 * FUN_100111c1 at 100111c1
 * undefined __fastcall FUN_100111c1(int * param_1)
 * Address ranges: 100111c1-10011200
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100111c1(int *param_1)

{
  RemoveVectoredExceptionHandler((PVOID)param_1[0x4c]);
  DAT_1005fa0c = 0;
  FUN_10049a22(*(void **)(param_1[1] + 0x2b14),(int)param_1);
  (**(code **)(*param_1 + 0x10))();
  FUN_1001086d(param_1,(int)param_1);
  param_1[2] = 0;
  return;
}

