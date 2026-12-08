/*
 * FUN_180048750 at 180048750
 * undefined __fastcall FUN_180048750(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 180048750-18004878f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048750(longlong param_1,uint param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if (param_3 != *(longlong *)(param_1 + 0x68 + uVar1 * 8)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x140))
              (*(longlong **)(param_1 + 0x688),uVar1,param_3);
    *(longlong *)(param_1 + 0x68 + uVar1 * 8) = param_3;
  }
  return;
}

