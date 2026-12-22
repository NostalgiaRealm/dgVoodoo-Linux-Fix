/*
 * FUN_18008c798 at 18008c798
 * undefined __fastcall FUN_18008c798(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18008c798-18008c80c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18008c798(longlong param_1,uint param_2,longlong param_3)

{
  longlong *plVar1;
  undefined1 local_1008 [4088];
  undefined8 uStack_10;
  
  uStack_10 = 0x18008c7a8;
  FUN_1800a9618(param_1,param_3,local_1008);
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  (**(code **)(*plVar1 + 0x180))
            (plVar1,*(undefined8 *)(param_1 + 0x1d108 + (ulonglong)param_2 * 8),0,0,local_1008,0x400
             ,0x400);
  return;
}

