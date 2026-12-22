/*
 * FUN_180037280 at 180037280
 * undefined1[16] __cdecl FUN_180037280(double param_1)
 * Address ranges: 180037280-180037323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_180037280(double param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = ABS(param_1);
  if (DAT_18006e310 * 4.0 < dVar7) {
    uVar5 = 0x7ff0000000000000;
    if (param_1 <= 0.0) {
      uVar5 = 0;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar5;
    return auVar3;
  }
  uVar5 = 0;
  dVar8 = 1.0;
  dVar6 = DAT_18006e310;
  while (dVar6 != 0.0) {
    dVar6 = *(double *)
             ((longlong)&DAT_18006e310 + (-(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4));
    while (iVar4 = (int)uVar5, dVar7 < dVar6) {
      uVar5 = (ulonglong)(iVar4 + 1U);
      dVar6 = *(double *)
               ((longlong)&DAT_18006e310 +
               (-(ulonglong)(iVar4 + 1U >> 0x1f) & 0xfffffff000000000 | uVar5 << 4));
    }
    dVar6 = (&DAT_18006e310)[(longlong)iVar4 * 2];
    dVar7 = dVar7 - dVar6;
    dVar8 = (double)(&DAT_18006e318)[(longlong)iVar4 * 2] * dVar8;
  }
  dVar8 = (dVar7 + 1.0) * dVar8;
  if (0.0 <= param_1) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar8;
    return auVar2;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = 1.0 / dVar8;
  return auVar1;
}

