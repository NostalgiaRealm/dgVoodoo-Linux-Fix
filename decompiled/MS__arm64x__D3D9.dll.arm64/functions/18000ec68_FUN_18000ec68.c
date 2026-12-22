/*
 * FUN_18000ec68 at 18000ec68
 * undefined FUN_18000ec68(void)
 * Address ranges: 18000ec68-18000ed33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000ec68(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = DAT_180246e40;
  *(undefined1 *)(param_1 + 0x131) = 1;
  lVar4 = DAT_1802472f0;
  if (*(char *)(lVar2 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      lVar4 = DAT_1802472f0;
      if (iVar3 == 0) {
        FUN_180003740();
        lVar4 = DAT_1802472f0;
      }
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x50) + 0x681a) = 1;
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)();
    }
    else {
      *(undefined4 *)(lVar4 + 0x2c) = 0;
    }
  }
  (*__imp_USER32_dll_ShowWindowAsync)(param_2,1);
  return;
}

