/*
 * FUN_1001c238 at 1001c238
 * undefined __fastcall FUN_1001c238(int * param_1)
 * Address ranges: 1001c238-1001c277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c238(int *param_1)

{
  RemoveVectoredExceptionHandler((PVOID)param_1[0x4c]);
  DAT_10059758 = 0;
  FUN_100441ad(*(void **)(param_1[1] + 0x295c),(int)param_1);
  (**(code **)(*param_1 + 0x10))();
  FUN_1001b974(param_1,(int)param_1);
  param_1[2] = 0;
  return;
}

