/*
 * FUN_1800ca640 at 1800ca640
 * undefined FUN_1800ca640(void)
 * Address ranges: 1800ca640-1800ca71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ca640(longlong param_1,ulonglong param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 8;
  lVar3 = *(longlong *)(param_1 + 0x40);
  iVar2 = FUN_180001590(lVar3 + 0xcc);
  if (*(int *)(lVar3 + 200) + iVar2 == 0) {
    if (((*(uint *)(*(longlong *)(lVar3 + 0x80) + 0xe78) >> 2 & 1) == 0) &&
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
    FUN_1800235d0(lVar3,0,0);
    thunk_FUN_1801033d0(*(undefined8 *)(lVar3 + 0x90));
    *(undefined8 *)(lVar3 + 0x90) = 0;
    FUN_1800c9680(lVar3);
    FUN_1801033d0(lVar3,0xd8);
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
    }
    else {
      *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
    }
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

