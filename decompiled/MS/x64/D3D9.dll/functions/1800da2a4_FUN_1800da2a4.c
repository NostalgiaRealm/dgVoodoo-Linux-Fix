/*
 * FUN_1800da2a4 at 1800da2a4
 * undefined __fastcall FUN_1800da2a4(longlong param_1, ulonglong param_2, undefined8 param_3, undefined8 param_4, uint * param_5)
 * Address ranges: 1800da2a4-1800da31f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800da2a4(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                  uint *param_5)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (param_2 & 0xffffffff) * 0x18c0;
  lVar3 = FUN_1800dbaf0((longlong *)(lVar4 + param_1 + 0xcd8),param_5);
  lVar1 = lVar4 + param_1;
  if (*(longlong *)(lVar1 + 0x790) != lVar3) {
    FUN_1800dbca0((longlong *)(lVar4 + param_1 + 0xcd8),*(longlong **)(lVar1 + 0x790));
    *(longlong *)(lVar1 + 0x790) = lVar3;
    plVar2 = *(longlong **)(lVar4 + 0x6b8 + param_1);
    (**(code **)(*plVar2 + 0x50))(plVar2,0,1,lVar1 + 0x790);
  }
  return;
}

