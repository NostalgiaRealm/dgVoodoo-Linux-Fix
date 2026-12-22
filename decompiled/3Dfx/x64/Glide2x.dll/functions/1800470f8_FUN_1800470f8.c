/*
 * FUN_1800470f8 at 1800470f8
 * undefined __fastcall FUN_1800470f8(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800470f8-180047137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800470f8(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x68 + uVar1 * 8)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x150))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x68 + uVar1 * 8) = param_3;
  }
  return;
}

