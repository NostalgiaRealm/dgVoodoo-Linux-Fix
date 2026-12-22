/*
 * FUN_18000ed38 at 18000ed38
 * undefined FUN_18000ed38(void)
 * Address ranges: 18000ed38-18000ee37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000ed38(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = DAT_180246e40;
  *(undefined1 *)(param_1 + 0x131) = 0;
  if (*(char *)(lVar4 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar2 == 0) {
        FUN_180003740();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0x50);
    uVar3 = (**(code **)(**(longlong **)(lVar4 + 0x28) + 0x28))();
    if (*(char *)(lVar4 + 0xe83) != '\0') {
      *(undefined2 *)(lVar4 + 0x6819) = 1;
      uVar5 = (ulonglong)*(uint *)(lVar4 + 0xea8);
      FUN_180024fb0(uVar3,uVar5,(&DAT_18024c950)[uVar5 * 0x98]);
      (&DAT_18024c424)[uVar5 * 0x28] = 0;
    }
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return;
}

