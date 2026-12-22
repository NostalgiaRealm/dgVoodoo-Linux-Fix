/*
 * _grLfbWriteMode@4 at 1800024f0
 * undefined __fastcall _grLfbWriteMode@4(int param_1)
 * Address ranges: 1800024f0-18000250b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbWriteMode_4(int param_1)

{
                    /* 0x24f0  63  _grLfbWriteMode@4
                       0x24f0  224  grLfbWriteMode */
  if (DAT_18006b8a4 != param_1) {
    DAT_18006b8a4 = param_1;
    FUN_180005a88();
  }
  return;
}

