/*
 * FUN_1800bc250 at 1800bc250
 * undefined FUN_1800bc250(void)
 * Address ranges: 1800bc250-1800bc33f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800bc250(longlong param_1,uint param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar3 = 0x8876086c;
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
  if (param_2 < *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf0)) {
    lVar4 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0x6808);
    if (lVar4 == 0) {
      *param_3 = 0;
      uVar3 = 0x88760866;
    }
    else {
      uVar3 = FUN_1800c0f28(lVar4 + 0x80,&DAT_1802224f8,param_3);
    }
  }
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar3;
}

