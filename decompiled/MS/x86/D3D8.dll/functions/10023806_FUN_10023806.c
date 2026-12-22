/*
 * FUN_10023806 at 10023806
 * ULONG __stdcall FUN_10023806(void)
 * Address ranges: 10023806-1002382f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ULONG FUN_10023806(void)

{
  int iVar1;
  ULONG UVar2;
  
  LOCK();
  iVar1 = DAT_100bc2b8 - 1;
  UNLOCK();
  UVar2 = DAT_100bc2b8;
  DAT_100bc2b8 = iVar1;
  if ((iVar1 == 0) && (UVar2 = 0, DAT_100bc2c0 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_100bc2c0);
    UVar2 = RemoveVectoredContinueHandler(DAT_100bc2c4);
  }
  return UVar2;
}

