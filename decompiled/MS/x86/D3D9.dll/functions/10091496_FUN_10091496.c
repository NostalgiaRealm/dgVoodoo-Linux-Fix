/*
 * FUN_10091496 at 10091496
 * undefined4 __stdcall FUN_10091496(undefined4 param_1, int param_2)
 * Address ranges: 10091496-1009152c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10091496(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_100904a7();
    DeleteCriticalSection(DAT_100e0aa4);
    DAT_100e0aa4 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_100e0a9c = param_1;
    DAT_100e0ed0 = param_1;
    DAT_100e0aa4 = (LPCRITICAL_SECTION)&DAT_100e0ea8;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_100e0ea8);
    _DAT_100e0ec0 = 0;
    _DAT_100e0ec4 = 0;
    DAT_100e0a98 = &DAT_100e0ea8;
    _DAT_100e0ec8 = 0;
    DAT_100dff10 = 1;
    DAT_100dff14 = 1;
    _DAT_100dff18 = 1;
    PTR_DAT_100dff1c = s__dgVoodoo__100d7e68;
    _DAT_100dff20 = 1;
    _DAT_100dff24 = 0;
  }
  return 1;
}

