/*
 * FUN_180004670 at 180004670
 * undefined __fastcall FUN_180004670(uint param_1)
 * Address ranges: 180004670-1800046be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180004670(uint param_1)

{
  BOOL BVar1;
  tagMSG local_38;
  
  if (*(uint *)&DAT_1801133a8[1].DebugInfo <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x000180004687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection(DAT_1801133a8);
    return;
  }
  while( true ) {
    BVar1 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar1 != 0) break;
    PeekMessageA(&local_38,(HWND)0x0,0,0,0x400000);
  }
  return;
}

