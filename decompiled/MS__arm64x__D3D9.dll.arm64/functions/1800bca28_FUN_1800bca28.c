/*
 * FUN_1800bca28 at 1800bca28
 * undefined FUN_1800bca28(void)
 * Address ranges: 1800bca28-1800bcb23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800bca28(longlong param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  lVar4 = DAT_1802472f0;
  uVar2 = (ulonglong)param_2;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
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
  uVar5 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    uVar5 = 0;
    *param_3 = *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6420);
    param_3[1] = *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x641c);
    param_3[2] = *(undefined4 *)(param_1 + (uVar2 + 0x42) * 0x10 + -0x6838);
    param_3[3] = *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6414);
  }
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)();
  }
  else {
    *(undefined4 *)(lVar4 + 0x2c) = 0;
  }
  return uVar5;
}

