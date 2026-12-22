/*
 * FUN_1800e1b20 at 1800e1b20
 * undefined __fastcall FUN_1800e1b20(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800e1b20-1800e1b65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e1b20(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x168 + uVar1 * 8)) {
    FUN_1800e09e0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x138))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x168 + uVar1 * 8) = param_3;
  }
  return;
}

