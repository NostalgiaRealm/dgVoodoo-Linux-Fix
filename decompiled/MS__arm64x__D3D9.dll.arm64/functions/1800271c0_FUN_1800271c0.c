/*
 * FUN_1800271c0 at 1800271c0
 * undefined FUN_1800271c0(void)
 * Address ranges: 1800271c0-1800272a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800271c0(uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (DAT_180246e60 == 0) {
    iVar1 = FUN_180001330(DAT_1802472f0 + 0x30);
    if ((iVar1 == 1) && (*(int *)(DAT_1802472f0 + 0x2c) != 0)) {
      FUN_180001320(DAT_1802472f0 + 0x30);
    }
    else {
      uVar2 = 0;
      iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_180246e58);
      while (bVar3 = iVar1 != 0, iVar1 == 0) {
        if (param_1 <= uVar2) {
          return false;
        }
        (*__imp_KERNEL32_dll_Sleep)(1);
        uVar2 = uVar2 + 1;
        iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_180246e58);
      }
      DAT_180246e60 = DAT_180246e60 + 1;
    }
  }
  return bVar3;
}

