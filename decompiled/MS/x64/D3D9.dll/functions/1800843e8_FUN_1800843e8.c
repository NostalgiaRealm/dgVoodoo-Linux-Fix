/*
 * FUN_1800843e8 at 1800843e8
 * undefined __fastcall FUN_1800843e8(undefined8 param_1, longlong param_2, longlong * param_3, undefined8 param_4, uint param_5)
 * Address ranges: 1800843e8-18008450b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800843e8(undefined8 param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                  uint param_5)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_2 + 0x20);
  FUN_1800ee1f0(puVar1,param_3,0x10,(ulonglong)param_5);
  FUN_1800ee1f0(puVar1,param_3,0x10,(ulonglong)param_5);
  FUN_1800ee1f0(puVar1,param_3,0x10,(ulonglong)param_5);
  return;
}

