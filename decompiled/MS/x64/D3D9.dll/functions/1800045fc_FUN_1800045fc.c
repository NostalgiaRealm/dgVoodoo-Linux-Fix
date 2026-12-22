/*
 * FUN_1800045fc at 1800045fc
 * undefined __fastcall FUN_1800045fc(uint param_1)
 * Address ranges: 1800045fc-18000464a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800045fc(uint param_1)

{
  BOOL BVar1;
  tagMSG local_38;
  
  if (*(uint *)&DAT_1801101a8[1].DebugInfo <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x000180004613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection(DAT_1801101a8);
    return;
  }
  while( true ) {
    BVar1 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar1 != 0) break;
    PeekMessageA(&local_38,(HWND)0x0,0,0,0x400000);
  }
  return;
}

