/*
 * FUN_180051a30 at 180051a30
 * undefined __cdecl FUN_180051a30(longlong param_1, longlong param_2)
 * Address ranges: 180051a30-180051a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051a30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  uVar5 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      lVar1 = param_2 + uVar5 * 8;
      plVar6 = *(longlong **)(lVar1 + 0xd98);
      if (plVar6 != (longlong *)0x0) {
        uVar3 = *(uint *)(param_2 + 0x10);
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
        lVar2 = param_1 + (ulonglong)uVar3 * 0x18c0 + 0xbc0;
        lVar4 = 0;
        do {
          if (plVar6 == *(longlong **)(lVar2 + lVar4 * 8)) {
            *(undefined8 *)(lVar2 + lVar4 * 8) = 0;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 4);
        (**(code **)(*plVar6 + 0x10))(plVar6);
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
        *(undefined8 *)(lVar1 + 0xd98) = 0;
      }
      if (*(longlong **)(lVar1 + 0xda8) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0xda8) + 0x10))();
        *(undefined8 *)(lVar1 + 0xda8) = 0;
      }
      if (*(longlong **)(lVar1 + 0xd88) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0xd88) + 0x10))();
        *(undefined8 *)(lVar1 + 0xd88) = 0;
      }
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}

