/*
 * _grDisable@4 at 180002130
 * undefined __fastcall _grDisable@4(int param_1)
 * Address ranges: 180002130-180002190
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisable_4(int param_1)

{
  bool bVar1;
  uint uVar2;
  WNDPROC pWVar3;
  
                    /* 0x2130  25  _grDisable@4
                       0x2130  125  grDisable */
  pWVar3 = (WNDPROC)FUN_1800069e8();
  bVar1 = FUN_180006aa0((longlong)pWVar3);
  if (bVar1) {
    if (param_1 == 4) {
      pWVar3[0x98] = (code)0x0;
    }
    else if (param_1 == 6) {
      uVar2 = FUN_180007a10(pWVar3);
      if ((&DAT_18006d299)[(ulonglong)uVar2 * 0x20] != '\0') {
        FUN_180006b40((longlong)pWVar3);
      }
    }
  }
  return;
}

