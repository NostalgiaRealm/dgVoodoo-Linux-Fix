/*
 * FUN_180020be8 at 180020be8
 * undefined FUN_180020be8(void)
 * Address ranges: 180020be8-180020c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020be8(void)

{
  int iVar1;
  
  iVar1 = FUN_180001590(&DAT_18024de54);
  if ((iVar1 == 0) && (DAT_18024de58 != 0)) {
    (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
    (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_18024de68);
  }
  return;
}

