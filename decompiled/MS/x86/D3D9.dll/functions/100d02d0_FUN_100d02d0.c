/*
 * FUN_100d02d0 at 100d02d0
 * undefined __stdcall FUN_100d02d0(void)
 * Address ranges: 100d02d0-100d037d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d02d0(void)

{
  double dVar1;
  int iVar2;
  double in_XMM0_Qa;
  
  if (0.0 < in_XMM0_Qa) {
    iVar2 = 0;
    dVar1 = DAT_100df610;
    if (in_XMM0_Qa < 1.0) {
      in_XMM0_Qa = 1.0 / in_XMM0_Qa;
    }
    while (dVar1 != 1.0) {
      dVar1 = (&DAT_100df610)[iVar2 * 2];
      while (in_XMM0_Qa < dVar1) {
        dVar1 = (double)(&DAT_100df620)[iVar2 * 2];
        iVar2 = iVar2 + 1;
      }
      in_XMM0_Qa = in_XMM0_Qa / (&DAT_100df610)[iVar2 * 2];
      dVar1 = (&DAT_100df610)[iVar2 * 2];
    }
    return;
  }
  return;
}

