/*
 * FUN_1800475ec at 1800475ec
 * undefined __fastcall FUN_1800475ec(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800475ec-180047631
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800475ec(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800466b4(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x128))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

