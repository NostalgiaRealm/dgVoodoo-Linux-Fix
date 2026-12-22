/*
 * FUN_100297f7 at 100297f7
 * BOOL __fastcall FUN_100297f7(char param_1)
 * Address ranges: 100297f7-10029867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

BOOL __fastcall FUN_100297f7(char param_1)

{
  int iVar1;
  BOOL BVar2;
  
  if (param_1 != '\0') {
    TerminateThread(DAT_1006c28c,0);
    BVar2 = DeleteTimerQueueTimer((HANDLE)0x0,DAT_1006c284,(HANDLE)0xffffffff);
    return BVar2;
  }
  LOCK();
  iVar1 = DAT_1006c290 + -1;
  UNLOCK();
  BVar2 = DAT_1006c290;
  DAT_1006c290 = iVar1;
  if (iVar1 == 0) {
    BVar2 = 0;
    if (DAT_1006c28c != (HANDLE)0x0) {
      DAT_1006c216 = 1;
      WaitForSingleObject(DAT_1006c28c,0xffffffff);
      BVar2 = CloseHandle(DAT_1006c28c);
    }
    DAT_1006c288 = 0;
    DAT_1006c28c = (HANDLE)0x0;
    DAT_1006c216 = 0;
  }
  return BVar2;
}

