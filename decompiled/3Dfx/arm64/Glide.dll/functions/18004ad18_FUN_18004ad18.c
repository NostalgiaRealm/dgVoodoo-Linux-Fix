/*
 * FUN_18004ad18 at 18004ad18
 * undefined __cdecl FUN_18004ad18(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004ad18-18004ad7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ad18(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_180049ce8(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x100))
              (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

