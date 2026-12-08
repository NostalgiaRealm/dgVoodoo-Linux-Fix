/*
 * FUN_1002b0d8 at 1002b0d8
 * undefined __stdcall FUN_1002b0d8(void)
 * Address ranges: 1002b0d8-1002b107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b0d8(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_100dfa78 + -1;
  UNLOCK();
  bVar2 = DAT_100dfa78 == 1;
  DAT_100dfa78 = iVar1;
  if ((bVar2) && (DAT_100dfa80 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_100dfa80);
    RemoveVectoredContinueHandler(DAT_100dfa84);
  }
  return;
}

