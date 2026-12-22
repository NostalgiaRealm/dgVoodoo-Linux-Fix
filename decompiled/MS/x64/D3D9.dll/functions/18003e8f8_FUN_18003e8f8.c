/*
 * FUN_18003e8f8 at 18003e8f8
 * undefined __fastcall FUN_18003e8f8(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 18003e8f8-18003e9dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003e8f8(longlong param_1,longlong param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_2 + 0x620);
    do {
      lVar4 = *(longlong *)(param_1 + 8);
      plVar1 = *(longlong **)(((ulonglong)uVar2 << 5 | 0x10) + *(longlong *)(param_1 + 8));
      if (plVar1 != (longlong *)0x0) {
        lVar3 = (ulonglong)param_3 * 0x18c0;
        EnterCriticalSection(lpCriticalSection);
        if (plVar1 == *(longlong **)(param_2 + 0xba8 + lVar3)) {
          *(undefined8 *)(param_2 + 0xba8 + lVar3) = 0;
        }
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LeaveCriticalSection(lpCriticalSection);
      }
      plVar1 = *(longlong **)(((ulonglong)uVar2 << 5 | 0x18) + lVar4);
      if (plVar1 != (longlong *)0x0) {
        lVar4 = (ulonglong)param_3 * 0x18c0;
        EnterCriticalSection(lpCriticalSection);
        if (plVar1 == *(longlong **)(param_2 + 3000 + lVar4)) {
          *(undefined8 *)(param_2 + 3000 + lVar4) = 0;
        }
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LeaveCriticalSection(lpCriticalSection);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x10));
  }
  return;
}

