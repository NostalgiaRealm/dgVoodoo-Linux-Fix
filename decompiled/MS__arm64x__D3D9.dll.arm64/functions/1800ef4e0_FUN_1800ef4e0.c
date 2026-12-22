/*
 * FUN_1800ef4e0 at 1800ef4e0
 * undefined FUN_1800ef4e0(void)
 * Address ranges: 1800ef4e0-1800ef5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ef4e0(longlong param_1)

{
  uint uVar1;
  code *pcVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x20);
    lVar6 = *(longlong *)(param_1 + 0x10);
    plVar3 = *(longlong **)(lVar6 + uVar5 * 0x30 + 0x20);
    if ((plVar3 != (longlong *)0x0) &&
       (uVar4 = (**(code **)(*plVar3 + 0x40))(), uVar4 < *(ulonglong *)(lVar6 + uVar5 * 0x30 + 0x28)
       )) {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x10) + uVar5 * 0x30 + 0x20);
      (**(code **)(*plVar3 + 0x48))
                (plVar3,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + uVar5 * 0x30 + 0x28),
                 *(undefined8 *)(param_1 + 0x30));
      (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(param_1 + 0x30),0xffffffff);
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        (**(code **)(**(longlong **)(uVar5 * 0x30 + *(longlong *)(param_1 + 0x10) + 8) + 0x10))();
        (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x10) + uVar5 * 0x30) + 0x10))();
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x18));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x10));
    pcVar2 = __imp_KERNEL32_dll_CloseHandle;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    (*pcVar2)(*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x10));
  return;
}

