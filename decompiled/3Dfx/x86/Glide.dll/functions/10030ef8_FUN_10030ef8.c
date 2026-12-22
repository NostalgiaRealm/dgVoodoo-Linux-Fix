/*
 * FUN_10030ef8 at 10030ef8
 * byte __fastcall FUN_10030ef8(int * param_1, ushort param_2, uint param_3, byte param_4, byte param_5, void * param_6, char param_7)
 * Address ranges: 10030ef8-1003123a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall
FUN_10030ef8(int *param_1,ushort param_2,uint param_3,byte param_4,byte param_5,void *param_6,
            char param_7)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  float fVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_EDX;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  int *piVar13;
  int *piVar14;
  
  cVar5 = FUN_1002e3fb();
  if ((cVar5 != '\0') || (((ushort)extraout_EDX & 0xff0) == 0x100)) {
    param_4 = 0;
  }
  uVar7 = FUN_10030cc3(param_1,extraout_EDX,param_3,0,0,0,param_5,param_6);
  uVar10 = uVar7 & 0xffff;
  if ((((byte)param_3 & 0xf0) == 0x70) || (param_4 != 0)) {
    param_7 = '\x01';
  }
  if (param_5 == 0xf) {
    bVar6 = 0xe4;
  }
  else {
    bVar6 = ((param_5 != 7) - 1U & 0xa5) - 1;
  }
  bVar6 = FUN_10030c6d((int)param_1,param_3,bVar6);
  FUN_10030725((int)param_1,(ushort)param_3,param_5);
  FUN_100307d5(param_1,0,uVar10,bVar6,0,'\0');
  piVar1 = param_1 + 0x4d;
  piVar2 = param_1 + 0x55;
  uVar9 = *piVar1 + *piVar2 + 1;
  uVar3 = (ushort)uVar7;
  uVar8 = -(uint)((uVar3 & 0xff0) != 0x100) & uVar7 & 0xf00;
  if (uVar8 == 0) {
    if (((uVar7 & 0x2000) == 0) || (param_7 == '\0')) {
      if (param_4 == 1) {
        uVar7 = (*piVar2 + uVar9 & 0x7f) << 0x18 | 0x2000;
        piVar13 = piVar2;
        goto LAB_1003120f;
      }
      if (param_4 == 2) {
        fVar4 = 4.0;
        goto LAB_10031191;
      }
      piVar14 = (int *)0x0;
      piVar13 = (int *)0x0;
      uVar7 = (uVar9 & 0x7f) << 0x18 | 0x36;
      goto LAB_100311da;
    }
    fVar4 = (float)(1 << (param_4 & 0x1f)) / 255.0;
LAB_10031191:
    piVar13 = param_1 + 0x5d;
    FUN_10030b0e(piVar13,bVar6,(int)fVar4);
    uVar7 = (*piVar13 + uVar9 & 0x7f) << 0x18 | 0x2038;
LAB_1003120f:
    FUN_100494b7(param_6,uVar7,piVar1,piVar2,piVar13,(int *)0x0);
  }
  else {
    if (uVar8 != 0x100) {
      if ((uVar8 != 0x300) && ((short)uVar8 != 0x500)) goto LAB_1003121b;
      param_7 = '\x01';
    }
    if (((uVar7 & 0x2000) == 0) || (param_7 == '\0')) {
      fVar11 = FUN_1002e790(uVar10);
      piVar13 = param_1 + 0x5d;
      if (param_4 == 0) {
        FUN_10030b0e(piVar13,bVar6,(int)(float)fVar11);
        piVar14 = (int *)0x0;
        uVar7 = (*piVar13 + uVar9 & 0x7f) << 0x18 | ~uVar10 & 0x2000;
      }
      else {
        fVar12 = (float10)FUN_10030b0e(param_1 + 0x5d,bVar6,(int)(float)(1 << (param_4 & 0x1f)));
        piVar14 = param_1 + 0x65;
        FUN_10030b0e(piVar14,bVar6,(int)(float)(fVar12 * (float10)(float)fVar11));
        uVar7 = (*piVar14 + uVar9 + *piVar13 & 0x7f) << 0x18 | 0x2032;
      }
LAB_100311da:
      FUN_100494b7(param_6,uVar7,piVar1,piVar2,piVar13,piVar14);
      bVar6 = ~(byte)(uVar10 >> 0xd) & 1;
      goto LAB_1003121e;
    }
    piVar13 = param_1 + 0x5d;
    FUN_10030b0e(piVar13,bVar6,0x3b808081);
    piVar14 = param_1 + 0x65;
    fVar11 = FUN_1002e790(uVar10);
    FUN_10030b0e(piVar14,bVar6,(int)(float)(fVar11 / (float10)255.0));
    FUN_100494b7(param_6,(*piVar14 + uVar9 + *piVar13 & 0x7f) << 0x18 | 0x2032,piVar1,piVar2,piVar13
                 ,piVar14);
  }
LAB_1003121b:
  bVar6 = 1;
LAB_1003121e:
  if ((uVar3 != param_2) && (uVar3 != (ushort)param_3)) {
    FUN_10030c42((int)param_1,uVar10);
  }
  return bVar6;
}

