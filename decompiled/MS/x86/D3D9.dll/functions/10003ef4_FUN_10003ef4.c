/*
 * FUN_10003ef4 at 10003ef4
 * undefined __fastcall FUN_10003ef4(PRTL_CRITICAL_SECTION_DEBUG param_1)
 * Address ranges: 10003ef4-10003f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003ef4(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  if (DAT_100dfaa4[1].DebugInfo <= param_1) {
    EnterCriticalSection(DAT_100dfaa4);
    return;
  }
  while( true ) {
    BVar1 = TryEnterCriticalSection(DAT_100dfaa4);
    if (BVar1 != 0) break;
    PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
  }
  return;
}

