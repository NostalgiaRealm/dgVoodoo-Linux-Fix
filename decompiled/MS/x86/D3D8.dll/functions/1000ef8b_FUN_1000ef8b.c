/*
 * FUN_1000ef8b at 1000ef8b
 * undefined4 __fastcall FUN_1000ef8b(undefined4 param_1)
 * Address ranges: 1000ef8b-1000efee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000ef8b(undefined4 param_1)

{
  LONG *pLVar1;
  int iVar2;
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
  LOCK();
  DAT_100bc2e4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&(DAT_100bc2e4[1].DebugInfo)->Type + 1);
  UNLOCK();
  BVar3 = TryEnterCriticalSection(DAT_100bc2e4);
  if (BVar3 == 0) {
    FUN_10003861((PRTL_CRITICAL_SECTION_DEBUG)0x1);
  }
  return param_1;
}

