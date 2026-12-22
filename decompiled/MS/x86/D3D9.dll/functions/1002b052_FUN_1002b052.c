/*
 * FUN_1002b052 at 1002b052
 * ULONG __stdcall FUN_1002b052(void)
 * Address ranges: 1002b052-1002b07b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ULONG FUN_1002b052(void)

{
  int iVar1;
  ULONG UVar2;
  
  LOCK();
  iVar1 = DAT_100e0a78 - 1;
  UNLOCK();
  UVar2 = DAT_100e0a78;
  DAT_100e0a78 = iVar1;
  if ((iVar1 == 0) && (UVar2 = 0, DAT_100e0a80 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_100e0a80);
    UVar2 = RemoveVectoredContinueHandler(DAT_100e0a84);
  }
  return UVar2;
}

