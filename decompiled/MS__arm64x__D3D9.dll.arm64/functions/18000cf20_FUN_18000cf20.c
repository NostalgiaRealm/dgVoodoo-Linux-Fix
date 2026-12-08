/*
 * FUN_18000cf20 at 18000cf20
 * undefined FUN_18000cf20(void)
 * Address ranges: 18000cf20-18000d01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000cf20(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = DAT_18024de80;
  *(undefined1 *)(param_1 + 0x121) = 0;
  if (*(char *)(lVar4 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_18024e330 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
      if (iVar2 == 0) {
        FUN_180003318();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0x50);
    uVar3 = (**(code **)(**(longlong **)(lVar4 + 0x28) + 0x28))();
    if (*(char *)(lVar4 + 0xe83) != '\0') {
      *(undefined2 *)(lVar4 + 0x6819) = 1;
      uVar5 = (ulonglong)*(uint *)(lVar4 + 0xea8);
      FUN_1800206f0(uVar3,uVar5,(&DAT_180253890)[uVar5 * 0x96]);
      (&DAT_180253364)[uVar5 * 0x28] = 0;
    }
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
    }
    else {
      *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
    }
  }
  return;
}

