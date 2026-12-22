/*
 * FUN_10003105 at 10003105
 * ULONG __stdcall FUN_10003105(void)
 * Address ranges: 10003105-1000312e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ULONG FUN_10003105(void)

{
  int iVar1;
  ULONG UVar2;
  
  LOCK();
  iVar1 = DAT_1006c200 - 1;
  UNLOCK();
  UVar2 = DAT_1006c200;
  DAT_1006c200 = iVar1;
  if ((iVar1 == 0) && (UVar2 = 0, DAT_1006c208 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_1006c208);
    UVar2 = RemoveVectoredContinueHandler(DAT_1006c20c);
  }
  return UVar2;
}

