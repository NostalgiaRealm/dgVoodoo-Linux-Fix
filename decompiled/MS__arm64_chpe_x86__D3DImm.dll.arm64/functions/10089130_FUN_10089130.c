/*
 * FUN_10089130 at 10089130
 * undefined FUN_10089130(void)
 * Address ranges: 10089130-1008940b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

double FUN_10089130(double param_1,double param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (param_1 == 0.0) {
    if (param_2 <= 0.0) {
      dVar5 = 1.0;
      if (param_2 != 0.0) {
        dVar5 = 0.0;
      }
      return dVar5;
    }
  }
  else {
    dVar5 = 0.0;
    dVar6 = param_2;
    if (param_1 != 2.0) {
      if (param_1 <= 0.0) {
        dVar6 = (param_2 * 0.0) / 0.6931471805599453;
      }
      else {
        iVar3 = 0;
        dVar6 = param_1;
        if (param_1 < 1.0) {
          dVar6 = 1.0 / param_1;
        }
        dVar8 = 1.0;
        dVar7 = DAT_100aad48;
        if (param_1 < 1.0) {
          dVar8 = -1.0;
        }
        while (dVar7 != 1.0) {
          dVar7 = (&DAT_100aad48)[iVar3 * 2];
          while (dVar6 < dVar7) {
            iVar1 = iVar3 * 0x10;
            iVar3 = iVar3 + 1;
            dVar7 = *(double *)(&DAT_100aad58 + iVar1);
          }
          dVar6 = dVar6 / (&DAT_100aad48)[iVar3 * 2];
          dVar5 = (double)(&DAT_100aad40)[iVar3 * 2] + dVar5;
          dVar7 = (&DAT_100aad48)[iVar3 * 2];
        }
        dVar6 = (((1.0 - dVar6) + dVar5) * dVar8 * param_2) / 0.6931471805599453;
      }
    }
    bVar2 = dVar6 < 0.0;
    if (bVar2) {
      dVar6 = -dVar6;
    }
    uVar4 = (ulonglong)dVar6;
    if (((longlong)uVar4 < 0x40) &&
       ((dVar6 = dVar6 - (double)(longlong)uVar4, 0.0 <= param_1 || (dVar6 == 0.0)))) {
      dVar6 = dVar6 + dVar6;
      dVar5 = (double)(1L << (uVar4 & 0x3f));
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.4142135623730951;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.189207115002721;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0905077326652577;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0442737824274138;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0218971486541166;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0108892860517005;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0054299011128027;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0027112750502025;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0013547198921082;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0006771306930664;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0003385080526823;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0001692397053021;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0000846162726944;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0000423072413958;
      }
      dVar6 = dVar6 + dVar6;
      if (1.0 <= dVar6) {
        dVar6 = dVar6 - 1.0;
        dVar5 = dVar5 * 1.0000211533969647;
      }
      if (1.0 <= dVar6 + dVar6) {
        dVar5 = dVar5 * 1.0000105766425498;
      }
      if (bVar2) {
        dVar5 = 1.0 / dVar5;
      }
      if (0.0 <= param_2) {
        return dVar5;
      }
      return 1.0 / dVar5;
    }
  }
  return 0.0;
}

