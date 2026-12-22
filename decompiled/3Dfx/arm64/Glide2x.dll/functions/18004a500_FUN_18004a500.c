/*
 * FUN_18004a500 at 18004a500
 * undefined __cdecl FUN_18004a500(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004a500-18004a55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a500(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_180049468(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x140))
              (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

