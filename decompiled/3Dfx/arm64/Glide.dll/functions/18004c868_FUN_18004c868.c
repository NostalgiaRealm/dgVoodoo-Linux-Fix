/*
 * FUN_18004c868 at 18004c868
 * undefined __cdecl FUN_18004c868(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004c868-18004c8c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c868(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_18004b7b0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x140))
              (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

