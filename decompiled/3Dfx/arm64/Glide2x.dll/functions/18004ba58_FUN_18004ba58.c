/*
 * FUN_18004ba58 at 18004ba58
 * undefined __cdecl FUN_18004ba58(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004ba58-18004ba5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ba58(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_18004a940(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x150))
              (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

