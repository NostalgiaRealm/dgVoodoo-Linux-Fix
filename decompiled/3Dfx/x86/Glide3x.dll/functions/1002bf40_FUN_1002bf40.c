/*
 * FUN_1002bf40 at 1002bf40
 * undefined __stdcall FUN_1002bf40(void)
 * Address ranges: 1002bf40-1002bfed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bf40(void)

{
  double dVar1;
  int iVar2;
  double in_XMM0_Qa;
  
  if (0.0 < in_XMM0_Qa) {
    iVar2 = 0;
    dVar1 = DAT_1005b228;
    if (in_XMM0_Qa < 1.0) {
      in_XMM0_Qa = 1.0 / in_XMM0_Qa;
    }
    while (dVar1 != 1.0) {
      dVar1 = (&DAT_1005b228)[iVar2 * 2];
      while (in_XMM0_Qa < dVar1) {
        dVar1 = (double)(&DAT_1005b238)[iVar2 * 2];
        iVar2 = iVar2 + 1;
      }
      in_XMM0_Qa = in_XMM0_Qa / (&DAT_1005b228)[iVar2 * 2];
      dVar1 = (&DAT_1005b228)[iVar2 * 2];
    }
    return;
  }
  return;
}

