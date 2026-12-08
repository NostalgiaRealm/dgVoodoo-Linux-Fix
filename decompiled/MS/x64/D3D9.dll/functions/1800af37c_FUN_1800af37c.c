/*
 * FUN_1800af37c at 1800af37c
 * undefined8 __fastcall FUN_1800af37c(undefined8 param_1, int param_2)
 * Address ranges: 1800af37c-1800af441
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800af37c(undefined8 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_1800adabc();
    DeleteCriticalSection(DAT_1801133a8);
    DAT_1801133a8 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_1801133a8 = (LPCRITICAL_SECTION)&DAT_180113370;
    DAT_1801133b0 = param_1;
    DAT_1801133c0 = param_1;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180113370);
    _DAT_180113398 = 0;
    _DAT_18011339c = 0;
    PTR_DAT_180112110 = s__dgVoodoo__180104e88;
    _DAT_1801133a0 = 0;
    DAT_180112f68 = &DAT_180113370;
    _DAT_180112100 = 1;
    _DAT_180112104 = 1;
    _DAT_180112108 = 1;
    _DAT_180112118 = 1;
    _DAT_180112120 = 0;
  }
  return 1;
}

