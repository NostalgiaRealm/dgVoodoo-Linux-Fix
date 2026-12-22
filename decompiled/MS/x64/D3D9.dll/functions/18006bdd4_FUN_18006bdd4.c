/*
 * FUN_18006bdd4 at 18006bdd4
 * undefined __fastcall FUN_18006bdd4(undefined8 param_1, longlong param_2, uint param_3)
 * Address ranges: 18006bdd4-18006be0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006bdd4(undefined8 param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x230 + (ulonglong)param_3 * 4) == 0) {
    uVar1 = FUN_1800eaac0(param_2,4,'\x01');
    *(uint *)(param_2 + 0x230 + (ulonglong)param_3 * 4) = uVar1;
  }
  return;
}

