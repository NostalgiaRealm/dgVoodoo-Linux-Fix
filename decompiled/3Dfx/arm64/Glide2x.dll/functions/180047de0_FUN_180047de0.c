/*
 * FUN_180047de0 at 180047de0
 * undefined __cdecl FUN_180047de0(undefined8 * param_1)
 * Address ranges: 180047de0-180047ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047de0(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  *param_1 = &PTR_FUN_1800651c0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar4 = (ulonglong)*(uint *)(param_1 + 5);
    lVar5 = param_1[3];
    plVar2 = *(longlong **)(lVar5 + uVar4 * 0x30 + 0x20);
    if ((plVar2 != (longlong *)0x0) &&
       (uVar3 = (**(code **)(*plVar2 + 0x40))(), uVar3 < *(ulonglong *)(lVar5 + uVar4 * 0x30 + 0x28)
       )) {
      plVar2 = *(longlong **)(param_1[3] + uVar4 * 0x30 + 0x20);
      (**(code **)(*plVar2 + 0x48))
                (plVar2,*(undefined8 *)(param_1[3] + uVar4 * 0x30 + 0x28),param_1[8]);
      WaitForSingleObject((HANDLE)param_1[8],0xffffffff);
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        (**(code **)(**(longlong **)(param_1[3] + uVar4 * 0x30 + 0x10) + 0x10))();
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 4));
    }
    thunk_FUN_18005fca0((LPVOID)param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    CloseHandle((HANDLE)param_1[8]);
    param_1[8] = 0;
  }
  thunk_FUN_18005fca0((LPVOID)param_1[3]);
  return;
}

