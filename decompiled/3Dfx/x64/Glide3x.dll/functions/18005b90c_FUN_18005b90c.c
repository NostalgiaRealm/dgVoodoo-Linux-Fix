/*
 * FUN_18005b90c at 18005b90c
 * undefined __fastcall FUN_18005b90c(longlong param_1, ulonglong param_2)
 * Address ranges: 18005b90c-18005bad5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b90c(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (param_2 & 0xffffffff) * 0x1b00;
  plVar2 = *(longlong **)(param_1 + 0x23b8 + lVar4);
  if (plVar2 != (longlong *)0x0) {
    FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
    (**(code **)(*plVar2 + 0x10))(plVar2);
    plVar2 = *(longlong **)(param_1 + 0x23b0 + lVar4);
    if (plVar2 != (longlong *)0x0) {
      FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    plVar2 = *(longlong **)(param_1 + 0x23d8 + lVar4);
    if (plVar2 != (longlong *)0x0) {
      FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    plVar2 = *(longlong **)(param_1 + 0x23c8 + lVar4);
    if (plVar2 != (longlong *)0x0) {
      FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    plVar2 = *(longlong **)(param_1 + 0x23d0 + lVar4);
    if (plVar2 != (longlong *)0x0) {
      FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    plVar2 = *(longlong **)(param_1 + 0x23c0 + lVar4);
    if (plVar2 != (longlong *)0x0) {
      FUN_180045714(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    uVar1 = *(uint *)(param_1 + 0x23ac + lVar4);
    *(undefined8 *)(param_1 + 0x23b8 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x23b0 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x23d8 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x23c8 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x23d0 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x23c0 + lVar4) = 0;
    if (uVar1 != 0xffffffff) {
      lVar3 = *(longlong *)(param_1 + 0x2278 + lVar4);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
      FUN_180048bc4(lVar3,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    }
    uVar1 = *(uint *)(param_1 + 0x23a8 + lVar4);
    if (uVar1 != 0xffffffff) {
      lVar3 = *(longlong *)(param_1 + 0x2270 + lVar4);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
      FUN_180048bc4(lVar3,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    }
    *(undefined8 *)(param_1 + 0x23a8 + lVar4) = 0xffffffffffffffff;
  }
  return;
}

