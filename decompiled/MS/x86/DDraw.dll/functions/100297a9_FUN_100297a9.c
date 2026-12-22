/*
 * FUN_100297a9 at 100297a9
 * undefined __stdcall FUN_100297a9(void)
 * Address ranges: 100297a9-100297f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100297a9(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  iVar1 = DAT_1006c290 + 1;
  UNLOCK();
  bVar2 = DAT_1006c290 == 0;
  DAT_1006c290 = iVar1;
  if (((bVar2) &&
      (DAT_1006c288 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0),
      DAT_1006c288 != (HANDLE)0x0)) &&
     (DAT_1006c28c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_10029877
                                  ,(LPVOID)0x0,0,(LPDWORD)0x0), DAT_1006c28c == (HANDLE)0x0)) {
    CloseHandle(DAT_1006c288);
  }
  return;
}

