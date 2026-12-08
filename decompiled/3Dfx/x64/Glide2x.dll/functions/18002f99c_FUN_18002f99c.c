/*
 * FUN_18002f99c at 18002f99c
 * undefined __fastcall FUN_18002f99c(longlong param_1, ulonglong * param_2)
 * Address ranges: 18002f99c-18002facd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f99c(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  FUN_18002f5b4(param_1);
  plVar2 = (longlong *)param_2[2];
  if (plVar2 != (longlong *)0x0) {
    FUN_180043108(*(longlong **)(*(longlong *)(param_1 + 0xc0) + 0x1b900),(ulonglong)plVar2,'\x01');
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = (longlong *)*param_2;
  if (plVar2 != (longlong *)0x0) {
    FUN_180043108(*(longlong **)(*(longlong *)(param_1 + 0xc0) + 0x1b900),(ulonglong)plVar2,'\x01');
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = (longlong *)param_2[1];
  if (plVar2 != (longlong *)0x0) {
    FUN_180043108(*(longlong **)(*(longlong *)(param_1 + 0xc0) + 0x1b900),(ulonglong)plVar2,'\x01');
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  param_2[1] = 0;
  *param_2 = 0;
  uVar1 = *(uint *)((longlong)param_2 + 0x1c);
  if (uVar1 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1978);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_1800465b8(lVar3,uVar1,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
  }
  uVar4 = param_2[3];
  if ((uint)uVar4 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1970);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_1800465b8(lVar3,(uint)uVar4,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
  }
  param_2[3] = 0xffffffffffffffff;
  return;
}

