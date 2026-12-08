/*
 * FUN_18000cc58 at 18000cc58
 * undefined FUN_18000cc58(void)
 * Address ranges: 18000cc58-18000cd0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18000cc58(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((*(uint *)(*(longlong *)(param_1 + 8) + 0x100) >> 0xb & 1) != 0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x28) + 0xe78) >> 2 & 1) == 0) &&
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
    uVar3 = FUN_18000ca00(param_1,0);
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
    }
    else {
      *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
    }
  }
  return uVar3;
}

