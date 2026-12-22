/*
 * FUN_10012e7c at 10012e7c
 * undefined4 __fastcall FUN_10012e7c(undefined4 param_1)
 * Address ranges: 10012e7c-10012edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10012e7c(undefined4 param_1)

{
  LONG *pLVar1;
  int iVar2;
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
  LOCK();
  DAT_100e0aa4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&(DAT_100e0aa4[1].DebugInfo)->Type + 1);
  UNLOCK();
  BVar3 = TryEnterCriticalSection(DAT_100e0aa4);
  if (BVar3 == 0) {
    FUN_10003eaf((PRTL_CRITICAL_SECTION_DEBUG)0x1);
  }
  return param_1;
}

