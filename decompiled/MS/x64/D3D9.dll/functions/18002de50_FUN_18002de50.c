/*
 * FUN_18002de50 at 18002de50
 * undefined1 * __fastcall FUN_18002de50(undefined1 * param_1)
 * Address ranges: 18002de50-18002debf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18002de50(undefined1 *param_1)

{
  LONG *pLVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  tagMSG local_38;
  
  LOCK();
  pLVar1 = &DAT_1801101a8[1].LockCount;
  iVar2 = *pLVar1;
  *pLVar1 = *pLVar1 + 1;
  UNLOCK();
  if (iVar2 == 0) {
    while (*(int *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) != 0) {
      PeekMessageA(&local_38,(HWND)0x0,0,0,0x400000);
    }
  }
  lpCriticalSection = DAT_1801101a8;
  *param_1 = 1;
  BVar3 = TryEnterCriticalSection(lpCriticalSection);
  if (BVar3 == 0) {
    FUN_1800045fc(0);
  }
  return param_1;
}

