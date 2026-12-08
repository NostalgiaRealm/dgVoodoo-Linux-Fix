/*
 * FUN_10012dcb at 10012dcb
 * undefined4 __fastcall FUN_10012dcb(undefined4 param_1)
 * Address ranges: 10012dcb-10012e31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10012dcb(undefined4 param_1)

{
  int iVar1;
  BOOL BVar2;
  LONG *pLVar3;
  tagMSG local_20;
  
  pLVar3 = &DAT_100dfaa4[1].RecursionCount;
  LOCK();
  iVar1 = *pLVar3;
  *pLVar3 = *pLVar3 + 1;
  UNLOCK();
  if (iVar1 == 0) {
    while (DAT_100dfaa4[1].LockCount != 0) {
      PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
    }
  }
  LOCK();
  DAT_100dfaa4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&(DAT_100dfaa4[1].DebugInfo)->Type + 1);
  UNLOCK();
  BVar2 = TryEnterCriticalSection(DAT_100dfaa4);
  if (BVar2 == 0) {
    FUN_10003ef4((PRTL_CRITICAL_SECTION_DEBUG)0x1);
  }
  return param_1;
}

