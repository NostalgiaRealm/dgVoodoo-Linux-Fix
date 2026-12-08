/*
 * FUN_18004aa0c at 18004aa0c
 * undefined __fastcall FUN_18004aa0c(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004aa0c-18004aa51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004aa0c(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x148))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

