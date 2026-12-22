/*
 * FUN_18004c158 at 18004c158
 * undefined __fastcall FUN_18004c158(longlong param_1, ulonglong param_2, uint * param_3)
 * Address ranges: 18004c158-18004c1be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c158(longlong param_1,ulonglong param_2,uint *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (param_2 & 0xffffffff) * 0x18c0;
  lVar2 = FUN_180052a84((longlong *)(param_1 + 0xc58 + lVar3),param_3);
  if (lVar2 != *(longlong *)(lVar3 + 0x708 + param_1)) {
    plVar1 = *(longlong **)(lVar3 + 0x6b8 + param_1);
    (**(code **)(*plVar1 + 0x158))(plVar1,lVar2);
    *(longlong *)(lVar3 + 0x708 + param_1) = lVar2;
  }
  return;
}

