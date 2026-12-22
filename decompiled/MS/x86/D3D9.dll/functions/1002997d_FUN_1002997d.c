/*
 * FUN_1002997d at 1002997d
 * undefined1 * __fastcall FUN_1002997d(undefined1 * param_1)
 * Address ranges: 1002997d-100299d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * __fastcall FUN_1002997d(undefined1 *param_1)

{
  LONG *pLVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  tagMSG local_20;
  
  LOCK();
  pLVar1 = &DAT_100e0aa4[1].RecursionCount;
  iVar2 = *pLVar1;
  *pLVar1 = *pLVar1 + 1;
  UNLOCK();
  if (iVar2 == 0) {
    while (DAT_100e0aa4[1].LockCount != 0) {
      PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
    }
  }
  lpCriticalSection = DAT_100e0aa4;
  *param_1 = 1;
  BVar3 = TryEnterCriticalSection(lpCriticalSection);
  if (BVar3 == 0) {
    FUN_10003eaf((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  return param_1;
}

