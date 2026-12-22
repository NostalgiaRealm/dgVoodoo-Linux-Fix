/*
 * FUN_18003b500 at 18003b500
 * undefined FUN_18003b500(void)
 * Address ranges: 18003b500-18003b523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003b500(undefined8 *param_1)

{
  uint uVar1;
  code *pcVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  *param_1 = &PTR_FUN_180235728;
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = *(uint *)(param_1 + 5);
    lVar5 = param_1[3];
    plVar3 = *(longlong **)(lVar5 + (ulonglong)uVar1 * 0x30 + 0x20);
    if ((plVar3 != (longlong *)0x0) &&
       (uVar4 = (**(code **)(*plVar3 + 0x40))(),
       uVar4 < *(ulonglong *)(lVar5 + (ulonglong)uVar1 * 0x30 + 0x28))) {
      plVar3 = *(longlong **)(param_1[3] + (ulonglong)uVar1 * 0x30 + 0x20);
      (**(code **)(*plVar3 + 0x48))
                (plVar3,*(undefined8 *)(param_1[3] + (ulonglong)uVar1 * 0x30 + 0x28),param_1[8]);
      (*__imp_KERNEL32_dll_WaitForSingleObject)(param_1[8],0xffffffff);
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        (**(code **)(**(longlong **)(param_1[3] + uVar4 * 0x30 + 0x10) + 0x10))();
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 4));
    }
    thunk_FUN_1800ffb38(param_1[3]);
    pcVar2 = __imp_KERNEL32_dll_CloseHandle;
    param_1[3] = 0;
    param_1[4] = 0;
    (*pcVar2)(param_1[8]);
    param_1[8] = 0;
  }
  thunk_FUN_1800ffb38(param_1[3]);
  FUN_1800ffb38(param_1,0x48);
  return param_1;
}

