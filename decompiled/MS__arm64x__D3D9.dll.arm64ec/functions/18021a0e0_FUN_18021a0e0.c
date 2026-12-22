/*
 * FUN_18021a0e0 at 18021a0e0
 * undefined FUN_18021a0e0(void)
 * Address ranges: 18021a0e0-18021a3bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_18021a0e0(float param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (param_1 == 0.0) {
    if (param_2 <= 0.0) {
      fVar1 = 1.0;
      if (param_2 != 0.0) {
        fVar1 = 0.0;
      }
      return fVar1;
    }
  }
  else {
    dVar7 = (double)param_2;
    dVar8 = (double)param_1;
    dVar10 = 0.0;
    dVar9 = dVar7;
    if (param_1 != 2.0) {
      if (param_1 <= 0.0) {
        dVar9 = (dVar7 * 0.0) / 0.6931471805599453;
      }
      else {
        uVar4 = 0;
        dVar9 = dVar8;
        if (dVar8 < 1.0) {
          dVar9 = 1.0 / dVar8;
        }
        dVar6 = 1.0;
        dVar5 = DAT_180245868;
        if (dVar8 < 1.0) {
          dVar6 = -1.0;
        }
        while (dVar5 != 1.0) {
          dVar5 = *(double *)
                   ((longlong)&DAT_180245868 + (-(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4))
          ;
          while (iVar3 = (int)uVar4, dVar9 < dVar5) {
            uVar4 = (ulonglong)(iVar3 + 1U);
            dVar5 = *(double *)
                     ((longlong)&DAT_180245868 +
                     (-(ulonglong)(iVar3 + 1U >> 0x1f) & 0xfffffff000000000 | uVar4 << 4));
          }
          dVar9 = dVar9 / (&DAT_180245868)[(longlong)iVar3 * 2];
          dVar10 = *(double *)(&DAT_180245860 + (longlong)iVar3 * 0x10) + dVar10;
          dVar5 = (&DAT_180245868)[(longlong)iVar3 * 2];
        }
        dVar9 = (((1.0 - dVar9) + dVar10) * dVar6 * dVar7) / 0.6931471805599453;
      }
    }
    bVar2 = dVar9 < 0.0;
    if (bVar2) {
      dVar9 = -dVar9;
    }
    uVar4 = (ulonglong)dVar9;
    if (((longlong)uVar4 < 0x40) &&
       ((dVar9 = dVar9 - (double)(longlong)uVar4, 0.0 <= dVar8 || (dVar9 == 0.0)))) {
      dVar9 = dVar9 + dVar9;
      dVar10 = (double)(1L << (uVar4 & 0x3f));
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.4142135623730951;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.189207115002721;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0905077326652577;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0442737824274138;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0218971486541166;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0108892860517005;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0054299011128027;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0027112750502025;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0013547198921082;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0006771306930664;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0003385080526823;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0001692397053021;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0000846162726944;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0000423072413958;
      }
      dVar9 = dVar9 + dVar9;
      if (1.0 <= dVar9) {
        dVar9 = dVar9 - 1.0;
        dVar10 = dVar10 * 1.0000211533969647;
      }
      if (1.0 <= dVar9 + dVar9) {
        dVar10 = dVar10 * 1.0000105766425498;
      }
      if (bVar2) {
        dVar10 = 1.0 / dVar10;
      }
      if (dVar7 < 0.0) {
        return (float)(1.0 / dVar10);
      }
      goto LAB_18021a3b8;
    }
  }
  dVar10 = 0.0;
LAB_18021a3b8:
  return (float)dVar10;
}

