/*
 * FUN_18002fb14 at 18002fb14
 * undefined __fastcall FUN_18002fb14(void)
 * Address ranges: 18002fb14-18002fb4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002fb14(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_180112f30 + -1;
  UNLOCK();
  bVar2 = DAT_180112f30 == 1;
  DAT_180112f30 = iVar1;
  if ((bVar2) && (DAT_180112f28 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_180112f28);
    RemoveVectoredContinueHandler(DAT_180112f40);
  }
  return;
}

