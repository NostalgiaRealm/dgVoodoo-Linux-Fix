/*
 * FUN_180008dc0 at 180008dc0
 * undefined1[16] __cdecl FUN_180008dc0(double param_1)
 * Address ranges: 180008dc0-180008e5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_180008dc0(double param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (0.0 < param_1) {
    uVar3 = 0;
    dVar6 = 0.0;
    dVar4 = param_1;
    if (param_1 < 1.0) {
      dVar4 = 1.0 / param_1;
    }
    dVar7 = 1.0;
    dVar5 = DAT_18006a1c8;
    if (param_1 < 1.0) {
      dVar7 = -1.0;
    }
    while (dVar5 != 1.0) {
      dVar5 = *(double *)
               ((longlong)&DAT_18006a1c8 + (-(uVar3 >> 0x1f) & 0xfffffff000000000 | uVar3 << 4));
      while (iVar2 = (int)uVar3, dVar4 < dVar5) {
        uVar3 = (ulonglong)(iVar2 + 1U);
        dVar5 = *(double *)
                 ((longlong)&DAT_18006a1c8 +
                 (-(ulonglong)(iVar2 + 1U >> 0x1f) & 0xfffffff000000000 | uVar3 << 4));
      }
      dVar4 = dVar4 / (&DAT_18006a1c8)[(longlong)iVar2 * 2];
      dVar6 = (double)(&DAT_18006a1c0)[(longlong)iVar2 * 2] + dVar6;
      dVar5 = (&DAT_18006a1c8)[(longlong)iVar2 * 2];
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = ((1.0 - dVar4) + dVar6) * dVar7;
    return auVar1;
  }
  return ZEXT816(0);
}

