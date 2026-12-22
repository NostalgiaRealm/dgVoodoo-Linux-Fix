/*
 * FUN_1004d2e0 at 1004d2e0
 * undefined FUN_1004d2e0(void)
 * Address ranges: 1004d2e0-1004d397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

double FUN_1004d2e0(double param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = ABS(param_1);
  if (DAT_100ac460 * 4.0 < dVar4) {
    dVar4 = INFINITY;
    if (param_1 <= 0.0) {
      dVar4 = 0.0;
    }
    return dVar4;
  }
  iVar2 = 0;
  dVar5 = 1.0;
  dVar3 = DAT_100ac460;
  while (dVar3 != 0.0) {
    dVar3 = (&DAT_100ac460)[iVar2 * 2];
    while (dVar4 < dVar3) {
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      dVar3 = *(double *)(&DAT_100ac470 + iVar1);
    }
    dVar3 = (&DAT_100ac460)[iVar2 * 2];
    dVar4 = dVar4 - dVar3;
    dVar5 = (double)(&DAT_100ac468)[iVar2 * 2] * dVar5;
  }
  dVar5 = (dVar4 + 1.0) * dVar5;
  if (0.0 <= param_1) {
    return dVar5;
  }
  return 1.0 / dVar5;
}

