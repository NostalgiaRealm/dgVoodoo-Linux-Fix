/*
 * FUN_10029c32 at 10029c32
 * undefined __stdcall FUN_10029c32(void)
 * Address ranges: 10029c32-10029c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029c32(void)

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
     (DAT_1006c28c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_10029d07
                                  ,(LPVOID)0x0,0,(LPDWORD)0x0), DAT_1006c28c == (HANDLE)0x0)) {
    CloseHandle(DAT_1006c288);
  }
  return;
}

