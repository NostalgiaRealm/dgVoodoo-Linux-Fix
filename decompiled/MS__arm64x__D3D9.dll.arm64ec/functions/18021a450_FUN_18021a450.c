/*
 * FUN_18021a450 at 18021a450
 * undefined FUN_18021a450(void)
 * Address ranges: 18021a450-18021a4ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_18021a450(double param_1)

{
  int iVar1;
  ulonglong uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (0.0 < param_1) {
    uVar2 = 0;
    dVar6 = 0.0;
    dVar3 = param_1;
    if (param_1 < 1.0) {
      dVar3 = 1.0 / param_1;
    }
    dVar5 = 1.0;
    dVar7 = DAT_180245868;
    if (param_1 < 1.0) {
      dVar5 = -1.0;
    }
    while (dVar7 != 1.0) {
      dVar7 = *(double *)
               ((longlong)&DAT_180245868 + (-(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar2 << 4));
      while (iVar1 = (int)uVar2, dVar3 < dVar7) {
        uVar2 = (ulonglong)(iVar1 + 1U);
        dVar7 = *(double *)
                 ((longlong)&DAT_180245868 +
                 (-(ulonglong)(iVar1 + 1U >> 0x1f) & 0xfffffff000000000 | uVar2 << 4));
      }
      dVar3 = dVar3 / (&DAT_180245868)[(longlong)iVar1 * 2];
      dVar6 = *(double *)(&DAT_180245860 + (longlong)iVar1 * 0x10) + dVar6;
      dVar7 = (&DAT_180245868)[(longlong)iVar1 * 2];
    }
    auVar4._0_8_ = ((1.0 - dVar3) + dVar6) * dVar5;
    auVar4._8_8_ = 0;
    return auVar4;
  }
  return ZEXT816(0);
}

