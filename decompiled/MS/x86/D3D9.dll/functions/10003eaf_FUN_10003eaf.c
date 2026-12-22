/*
 * FUN_10003eaf at 10003eaf
 * undefined __fastcall FUN_10003eaf(PRTL_CRITICAL_SECTION_DEBUG param_1)
 * Address ranges: 10003eaf-10003eee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003eaf(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  if (DAT_100e0aa4[1].DebugInfo <= param_1) {
    EnterCriticalSection(DAT_100e0aa4);
    return;
  }
  while( true ) {
    BVar1 = TryEnterCriticalSection(DAT_100e0aa4);
    if (BVar1 != 0) break;
    PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
  }
  return;
}

