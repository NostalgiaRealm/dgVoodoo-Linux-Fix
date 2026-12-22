/*
 * FUN_1800c2818 at 1800c2818
 * undefined FUN_1800c2818(void)
 * Address ranges: 1800c2818-1800c2907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c2818(longlong param_1,uint param_2,int param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 2 & 1) == 0) &&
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
  *param_4 = 0;
  uVar3 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0xd4)) && (param_3 == 0)) {
    uVar3 = FUN_1800c0f28(*(longlong *)(param_1 + (ulonglong)(param_2 + 1) * 8 + 0x60) + 0x80,
                          &DAT_1802224f8,param_4);
  }
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar3;
}

