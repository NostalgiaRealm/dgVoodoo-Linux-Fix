/*
 * FUN_100cf9b0 at 100cf9b0
 * undefined __stdcall FUN_100cf9b0(void)
 * Address ranges: 100cf9b0-100cfa5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cf9b0(void)

{
  double dVar1;
  int iVar2;
  double in_XMM0_Qa;
  
  if (0.0 < in_XMM0_Qa) {
    iVar2 = 0;
    dVar1 = DAT_100de610;
    if (in_XMM0_Qa < 1.0) {
      in_XMM0_Qa = 1.0 / in_XMM0_Qa;
    }
    while (dVar1 != 1.0) {
      dVar1 = (&DAT_100de610)[iVar2 * 2];
      while (in_XMM0_Qa < dVar1) {
        dVar1 = (double)(&DAT_100de620)[iVar2 * 2];
        iVar2 = iVar2 + 1;
      }
      in_XMM0_Qa = in_XMM0_Qa / (&DAT_100de610)[iVar2 * 2];
      dVar1 = (&DAT_100de610)[iVar2 * 2];
    }
    return;
  }
  return;
}

