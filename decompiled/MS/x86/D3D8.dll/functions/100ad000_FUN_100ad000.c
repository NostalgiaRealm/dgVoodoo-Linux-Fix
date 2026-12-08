/*
 * FUN_100ad000 at 100ad000
 * undefined __stdcall FUN_100ad000(void)
 * Address ranges: 100ad000-100ad0ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ad000(void)

{
  double dVar1;
  int iVar2;
  double in_XMM0_Qa;
  
  if (0.0 < in_XMM0_Qa) {
    iVar2 = 0;
    dVar1 = DAT_100b9060;
    if (in_XMM0_Qa < 1.0) {
      in_XMM0_Qa = 1.0 / in_XMM0_Qa;
    }
    while (dVar1 != 1.0) {
      dVar1 = (&DAT_100b9060)[iVar2 * 2];
      while (in_XMM0_Qa < dVar1) {
        dVar1 = (double)(&DAT_100b9070)[iVar2 * 2];
        iVar2 = iVar2 + 1;
      }
      in_XMM0_Qa = in_XMM0_Qa / (&DAT_100b9060)[iVar2 * 2];
      dVar1 = (&DAT_100b9060)[iVar2 * 2];
    }
    return;
  }
  return;
}

