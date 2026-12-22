/*
 * FUN_1800328b0 at 1800328b0
 * double __fastcall FUN_1800328b0(double param_1)
 * Address ranges: 1800328b0-180032985
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

double FUN_1800328b0(double param_1)

{
  double dVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = ABS(param_1);
  if (DAT_18006c320 * 4.0 < dVar4) {
    dVar4 = 0.0;
    if (0.0 < param_1) {
      dVar4 = INFINITY;
    }
    return dVar4;
  }
  iVar2 = 0;
  dVar3 = 1.0;
  dVar1 = DAT_18006c320;
  while (dVar1 != 0.0) {
    dVar1 = (&DAT_18006c320)[(longlong)iVar2 * 2];
    while (dVar4 < dVar1) {
      iVar2 = iVar2 + 1;
      dVar1 = (&DAT_18006c320)[(longlong)iVar2 * 2];
    }
    dVar1 = (&DAT_18006c320)[(longlong)iVar2 * 2];
    dVar3 = dVar3 * (double)(&DAT_18006c328)[(longlong)iVar2 * 2];
    dVar4 = dVar4 - dVar1;
  }
  dVar3 = dVar3 * (dVar4 + 1.0);
  if (param_1 < 0.0) {
    return 1.0 / dVar3;
  }
  return dVar3;
}

