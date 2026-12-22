/*
 * FUN_1800494f8 at 1800494f8
 * undefined __fastcall FUN_1800494f8(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800494f8-18004953d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800494f8(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800485c0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x128))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

