/*
 * FUN_1800ff1b0 at 1800ff1b0
 * undefined FUN_1800ff1b0(void)
 * Address ranges: 1800ff1b0-1800ff24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_1800ff1b0(double param_1)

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
    dVar7 = 1.0;
    dVar5 = DAT_180244258;
    if (param_1 < 1.0) {
      dVar7 = -1.0;
    }
    while (dVar5 != 1.0) {
      dVar5 = *(double *)
               ((longlong)&DAT_180244258 + (-(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar2 << 4));
      while (iVar1 = (int)uVar2, dVar3 < dVar5) {
        uVar2 = (ulonglong)(iVar1 + 1U);
        dVar5 = *(double *)
                 ((longlong)&DAT_180244258 +
                 (-(ulonglong)(iVar1 + 1U >> 0x1f) & 0xfffffff000000000 | uVar2 << 4));
      }
      dVar3 = dVar3 / (&DAT_180244258)[(longlong)iVar1 * 2];
      dVar6 = *(double *)(&DAT_180244250 + (longlong)iVar1 * 0x10) + dVar6;
      dVar5 = (&DAT_180244258)[(longlong)iVar1 * 2];
    }
    auVar4._0_8_ = ((1.0 - dVar3) + dVar6) * dVar7;
    auVar4._8_8_ = 0;
    return auVar4;
  }
  return ZEXT816(0);
}

