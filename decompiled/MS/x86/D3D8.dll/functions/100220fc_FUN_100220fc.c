/*
 * FUN_100220fc at 100220fc
 * undefined1 * __fastcall FUN_100220fc(undefined1 * param_1)
 * Address ranges: 100220fc-10022158
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * __fastcall FUN_100220fc(undefined1 *param_1)

{
  LONG *pLVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  tagMSG local_20;
  
  LOCK();
  pLVar1 = &DAT_100bc2e4[1].RecursionCount;
  iVar2 = *pLVar1;
  *pLVar1 = *pLVar1 + 1;
  UNLOCK();
  if (iVar2 == 0) {
    while (DAT_100bc2e4[1].LockCount != 0) {
      PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
    }
  }
  lpCriticalSection = DAT_100bc2e4;
  *param_1 = 1;
  BVar3 = TryEnterCriticalSection(lpCriticalSection);
  if (BVar3 == 0) {
    FUN_10003861((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  return param_1;
}

