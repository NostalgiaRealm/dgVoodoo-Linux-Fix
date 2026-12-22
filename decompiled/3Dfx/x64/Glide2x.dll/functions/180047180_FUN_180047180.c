/*
 * FUN_180047180 at 180047180
 * undefined __fastcall FUN_180047180(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 180047180-1800471c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047180(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf8))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

