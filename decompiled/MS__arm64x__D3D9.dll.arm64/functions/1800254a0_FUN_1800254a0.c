/*
 * FUN_1800254a0 at 1800254a0
 * undefined FUN_1800254a0(void)
 * Address ranges: 1800254a0-1800254f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800254a0(void)

{
  int iVar1;
  
  iVar1 = FUN_180001320(&DAT_180246e14);
  if ((iVar1 == 0) && (DAT_180246e18 != 0)) {
    (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
    (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_180246e28);
  }
  return;
}

