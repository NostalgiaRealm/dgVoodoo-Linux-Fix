/*
 * FUN_18004c928 at 18004c928
 * undefined __cdecl FUN_18004c928(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 18004c928-18004c92f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c928(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x168)) {
    FUN_18004b7b0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x128))
              (*(longlong **)(param_1 + 0x688),param_2 & 0xffffffff,param_3);
    *(longlong *)(lVar1 + 0x168) = param_3;
  }
  return;
}

