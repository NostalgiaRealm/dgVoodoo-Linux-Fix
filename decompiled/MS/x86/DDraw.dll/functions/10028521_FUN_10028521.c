/*
 * FUN_10028521 at 10028521
 * undefined4 __stdcall FUN_10028521(undefined4 param_1, int param_2)
 * Address ranges: 10028521-100285ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10028521(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_10023778();
    DeleteCriticalSection(DAT_1006c254);
    DAT_1006c254 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_1006c250 = param_1;
    DAT_1006c29c = param_1;
    DAT_1006c254 = (LPCRITICAL_SECTION)&DAT_1006c258;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1006c258);
    DAT_1006c230 = &DAT_1006c258;
    _DAT_1006c270 = 0;
    DAT_1006bfd8 = 1;
    DAT_1006bfdc = 1;
    _DAT_1006bfe0 = 1;
    PTR_DAT_1006bfe4 = s__dgVoodoo__1006475c;
    _DAT_1006bfe8 = 1;
    _DAT_1006bfec = 0;
  }
  return 1;
}

