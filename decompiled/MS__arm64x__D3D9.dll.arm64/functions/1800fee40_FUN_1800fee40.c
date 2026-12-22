/*
 * FUN_1800fee40 at 1800fee40
 * undefined FUN_1800fee40(void)
 * Address ranges: 1800fee40-1800ff11f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_1800fee40(float param_1,float param_2)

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
    dVar9 = (double)param_2;
    dVar8 = (double)param_1;
    dVar6 = 0.0;
    dVar5 = dVar9;
    if (param_1 != 2.0) {
      if (param_1 <= 0.0) {
        dVar5 = (dVar9 * 0.0) / 0.6931471805599453;
      }
      else {
        uVar4 = 0;
        dVar5 = dVar8;
        if (dVar8 < 1.0) {
          dVar5 = 1.0 / dVar8;
        }
        dVar10 = 1.0;
        dVar7 = DAT_180244258;
        if (dVar8 < 1.0) {
          dVar10 = -1.0;
        }
        while (dVar7 != 1.0) {
          dVar7 = *(double *)
                   ((longlong)&DAT_180244258 + (-(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4))
          ;
          while (iVar3 = (int)uVar4, dVar5 < dVar7) {
            uVar4 = (ulonglong)(iVar3 + 1U);
            dVar7 = *(double *)
                     ((longlong)&DAT_180244258 +
                     (-(ulonglong)(iVar3 + 1U >> 0x1f) & 0xfffffff000000000 | uVar4 << 4));
          }
          dVar5 = dVar5 / (&DAT_180244258)[(longlong)iVar3 * 2];
          dVar6 = *(double *)(&DAT_180244250 + (longlong)iVar3 * 0x10) + dVar6;
          dVar7 = (&DAT_180244258)[(longlong)iVar3 * 2];
        }
        dVar5 = (((1.0 - dVar5) + dVar6) * dVar10 * dVar9) / 0.6931471805599453;
      }
    }
    bVar2 = dVar5 < 0.0;
    if (bVar2) {
      dVar5 = -dVar5;
    }
    uVar4 = (ulonglong)dVar5;
    if (((longlong)uVar4 < 0x40) &&
       ((dVar5 = dVar5 - (double)(longlong)uVar4, 0.0 <= dVar8 || (dVar5 == 0.0)))) {
      dVar5 = dVar5 + dVar5;
      dVar6 = (double)(1L << (uVar4 & 0x3f));
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.4142135623730951;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.189207115002721;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0905077326652577;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0442737824274138;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0218971486541166;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0108892860517005;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0054299011128027;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0027112750502025;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0013547198921082;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0006771306930664;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0003385080526823;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0001692397053021;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0000846162726944;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0000423072413958;
      }
      dVar5 = dVar5 + dVar5;
      if (1.0 <= dVar5) {
        dVar5 = dVar5 - 1.0;
        dVar6 = dVar6 * 1.0000211533969647;
      }
      if (1.0 <= dVar5 + dVar5) {
        dVar6 = dVar6 * 1.0000105766425498;
      }
      if (bVar2) {
        dVar6 = 1.0 / dVar6;
      }
      if (dVar9 < 0.0) {
        return (float)(1.0 / dVar6);
      }
      goto LAB_1800ff118;
    }
  }
  dVar6 = 0.0;
LAB_1800ff118:
  return (float)dVar6;
}

