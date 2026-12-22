/*
 * FUN_1800bcf70 at 1800bcf70
 * undefined FUN_1800bcf70(void)
 * Address ranges: 1800bcf70-1800bd083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800bcf70(longlong param_1,uint param_2,longlong *param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_2 < 0x10) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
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
    lVar3 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0x170);
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = lVar3 + 0x90;
      if (lVar3 != 0) {
        FUN_1800c3b20(lVar3);
      }
    }
    *param_3 = lVar3;
    *param_5 = *(undefined4 *)(param_1 + (ulonglong)param_2 * 4 + -0xf0);
    *param_4 = *(undefined4 *)(param_1 + (ulonglong)param_2 * 4 + -0xb0);
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  else {
    *param_3 = 0;
    *param_5 = 0;
    *param_4 = 0;
  }
  return 0;
}

