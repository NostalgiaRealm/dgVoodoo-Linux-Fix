/*
 * FUN_1801b7998 at 1801b7998
 * undefined FUN_1801b7998(void)
 * Address ranges: 1801b7998-1801b7b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801b7998(undefined8 param_1,int param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  
  if (param_2 == 0) {
    uVar11 = 0;
    if (param_3 != 0) {
      uVar11 = *(uint *)(param_3 + (ulonglong)param_4 * 4);
      uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    }
  }
  else {
    iVar8 = 0;
    lVar7 = (longlong)param_2 * 0x2c;
    uVar9 = 0;
    uVar10 = 0;
    uVar11 = 0;
    lVar12 = 0;
    do {
      bVar5 = (&DAT_180226780)[lVar12];
      uVar1 = 0xff << (ulonglong)(bVar5 & 0x1f) & param_4;
      if (param_2 == 8) {
        if (bVar5 == 0) {
          uVar10 = 0;
          uVar9 = 0;
          iVar8 = 0;
        }
      }
      else {
        uVar2 = *(uint *)(&DAT_180241440 + lVar7) & uVar1;
        uVar3 = *(uint *)(&DAT_180241448 + lVar7) & uVar1;
        cVar6 = (&DAT_180241450)[lVar7];
        uVar4 = uVar2 << (ulonglong)(-(int)cVar6 & 0x1f);
        if (-1 < cVar6) {
          uVar4 = uVar2 >> (ulonglong)((int)cVar6 & 0x1f);
        }
        iVar8 = (uVar2 >> (ulonglong)((int)(char)(&DAT_180241451)[lVar7] & 0x1f) | uVar4) + iVar8;
        cVar6 = (&DAT_180241454)[lVar7];
        uVar9 = ((*(uint *)(&DAT_180241444 + lVar7) & uVar1) >>
                 (ulonglong)((int)(char)(&DAT_180241453)[lVar7] & 0x1f) |
                (*(uint *)(&DAT_180241444 + lVar7) & uVar1) >>
                (ulonglong)((int)(char)(&DAT_180241452)[lVar7] & 0x1f)) + uVar9;
        uVar2 = uVar3 << (ulonglong)(-(int)cVar6 & 0x1f);
        if (-1 < cVar6) {
          uVar2 = uVar3 >> (ulonglong)((int)cVar6 & 0x1f);
        }
        uVar10 = (uVar3 >> (ulonglong)((int)(char)(&DAT_180241455)[lVar7] & 0x1f) | uVar2) + uVar10;
      }
      uVar11 = uVar11 + ((*(uint *)(&DAT_18024144c + lVar7) & uVar1) >>
                         (ulonglong)((int)(char)(&DAT_180241457)[lVar7] & 0x1f) |
                        (*(uint *)(&DAT_18024144c + lVar7) & uVar1) >>
                        (ulonglong)((int)(char)(&DAT_180241456)[lVar7] & 0x1f)) *
                        (uint)(byte)(&DAT_180241458)[lVar7];
      uVar1 = uVar11;
      if ((byte)(&DAT_180241458)[lVar7] == 0) {
        uVar1 = 0xff;
      }
      if (bVar5 == 0) {
        uVar11 = uVar1;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    uVar11 = uVar11 | (uVar10 | (uVar9 | iVar8 << 8) << 8) << 8;
  }
  return uVar11;
}

