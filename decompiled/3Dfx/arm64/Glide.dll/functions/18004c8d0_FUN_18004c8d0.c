/*
 * FUN_18004c8d0 at 18004c8d0
 * undefined __cdecl FUN_18004c8d0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004c8d0-18004c923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c8d0(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_18004b7b0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x150))
              (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

