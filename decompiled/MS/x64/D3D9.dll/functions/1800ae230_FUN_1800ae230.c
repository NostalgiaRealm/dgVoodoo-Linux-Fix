/*
 * FUN_1800ae230 at 1800ae230
 * undefined8 __fastcall FUN_1800ae230(undefined8 param_1, int param_2)
 * Address ranges: 1800ae230-1800ae2f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800ae230(undefined8 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_1800ac9f4();
    DeleteCriticalSection(DAT_1801101a8);
    DAT_1801101a8 = (LPCRITICAL_SECTION)0x0;
  }
  else if (param_2 == 1) {
    DAT_1801101a8 = (LPCRITICAL_SECTION)&DAT_180110170;
    DAT_1801101b0 = param_1;
    DAT_1801101c0 = param_1;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180110170);
    _DAT_180110198 = 0;
    _DAT_18011019c = 0;
    PTR_DAT_18010f110 = s__dgVoodoo__1801022f0;
    _DAT_1801101a0 = 0;
    DAT_18010fd68 = &DAT_180110170;
    _DAT_18010f100 = 1;
    _DAT_18010f104 = 1;
    _DAT_18010f108 = 1;
    _DAT_18010f118 = 1;
    _DAT_18010f120 = 0;
  }
  return 1;
}

