/*
 * FUN_1800da174 at 1800da174
 * undefined __fastcall FUN_1800da174(longlong param_1, ulonglong param_2, uint * param_3)
 * Address ranges: 1800da174-1800da1da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800da174(longlong param_1,ulonglong param_2,uint *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (param_2 & 0xffffffff) * 0x18c0;
  lVar2 = FUN_1800db818((longlong *)(param_1 + 0xc58 + lVar3),param_3);
  if (lVar2 != *(longlong *)(lVar3 + 0x708 + param_1)) {
    plVar1 = *(longlong **)(lVar3 + 0x6b8 + param_1);
    (**(code **)(*plVar1 + 0x158))(plVar1,lVar2);
    *(longlong *)(lVar3 + 0x708 + param_1) = lVar2;
  }
  return;
}

