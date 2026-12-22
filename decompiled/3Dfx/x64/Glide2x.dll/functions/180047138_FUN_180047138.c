/*
 * FUN_180047138 at 180047138
 * undefined __fastcall FUN_180047138(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 180047138-18004717d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047138(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x128))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

