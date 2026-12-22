/*
 * FUN_180059158 at 180059158
 * undefined __fastcall FUN_180059158(longlong param_1, longlong param_2)
 * Address ranges: 180059158-180059238
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180059158(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  lVar5 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      plVar1 = *(longlong **)(param_2 + 0xda0 + uVar4 * 8);
      if (plVar1 != (longlong *)0x0) {
        FUN_1800422d4(*(longlong **)(param_1 + 0x1b900),(ulonglong)plVar1,'\x01');
        (**(code **)(*plVar1 + 0x10))(plVar1);
        *(undefined8 *)(param_2 + 0xda0 + uVar4 * 8) = 0;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 0x28));
  }
  uVar3 = *(uint *)(param_2 + 0xdb0);
  if (uVar3 != 0xffffffff) {
    lVar2 = *(longlong *)(lVar5 + 0x2270 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
    FUN_1800458dc(lVar2,uVar3,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
  }
  uVar3 = *(uint *)(param_2 + 0xdb4);
  if (uVar3 != 0xffffffff) {
    lVar5 = *(longlong *)(lVar5 + 0x2278 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
    FUN_1800458dc(lVar5,uVar3,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}

