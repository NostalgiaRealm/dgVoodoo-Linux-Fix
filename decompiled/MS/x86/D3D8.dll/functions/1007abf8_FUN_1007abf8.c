/*
 * FUN_1007abf8 at 1007abf8
 * undefined4 __stdcall FUN_1007abf8(undefined4 param_1, int param_2)
 * Address ranges: 1007abf8-1007ac8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1007abf8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_1007a25c();
    DeleteCriticalSection(DAT_100bc2e4);
    DAT_100bc2e4 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_100bc2dc = param_1;
    DAT_100bc710 = param_1;
    DAT_100bc2e4 = (LPCRITICAL_SECTION)&DAT_100bc6e8;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_100bc6e8);
    _DAT_100bc700 = 0;
    _DAT_100bc704 = 0;
    DAT_100bc2d8 = &DAT_100bc6e8;
    _DAT_100bc708 = 0;
    DAT_100bb820 = 1;
    DAT_100bb824 = 1;
    _DAT_100bb828 = 1;
    PTR_DAT_100bb82c = s__dgVoodoo__100b46b8;
    _DAT_100bb830 = 1;
    _DAT_100bb834 = 0;
  }
  return 1;
}

