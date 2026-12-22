/*
 * FUN_1800333f8 at 1800333f8
 * uint __cdecl FUN_1800333f8(longlong param_1, int * param_2, longlong * param_3, ushort param_4, byte param_5)
 * Address ranges: 1800333f8-1800340e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800333f8(longlong param_1,int *param_2,longlong *param_3,ushort param_4,byte param_5)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  int *piVar12;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auVar16 [12];
  
  cVar1 = *(char *)(param_1 + 0x8c);
  if (cVar1 == '\x01') {
    uVar6 = FUN_180059118((longlong)param_2,1,0);
    uVar10 = 0x150101;
    uVar14 = (ulonglong)uVar6;
    if (*param_2 == 0x51) {
LAB_180033498:
      FUN_18005a030(param_2,param_3,0x81,uVar14,1,(ulonglong)uVar10,0x100,0);
    }
    else {
      FUN_18005a030(param_2,param_3,0xe,uVar14,1,(ulonglong)(uint)param_2[0x16],0,0x3f800000);
    }
LAB_18003352c:
    bVar3 = true;
    if (uVar6 == 0) {
      return 0;
    }
  }
  else {
    if (cVar1 == '\x02') {
      uVar6 = FUN_180059118((longlong)param_2,1,0);
      uVar10 = 0x110101;
      uVar14 = (ulonglong)uVar6;
      if (*param_2 == 0x51) goto LAB_180033498;
      FUN_18005a030(param_2,param_3,0xe,uVar14,1,(ulonglong)(uint)param_2[0x16],0,0x3f800000);
      goto LAB_18003352c;
    }
    if (cVar1 != '\x03') {
      return 0;
    }
    bVar3 = false;
    uVar6 = 0x190101;
  }
  uVar10 = (uint)param_4;
  if (((*(uint *)(param_1 + 0x8c) & 0x300) == 0x200) && ((param_4 & 0xdf0) == 0)) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar4 = FUN_180059118((longlong)param_2,4,1);
    uVar15 = (ulonglong)uVar4;
    uVar5 = FUN_180059118((longlong)param_2,2,1);
    uVar14 = (ulonglong)uVar5;
    FUN_18005a030(param_2,param_3,0x34,uVar14,1,(ulonglong)uVar6,0,(ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0x33,uVar14,1,uVar14,0,(ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0x1c,uVar14,2,uVar14,0,0);
    FUN_18005a030(param_2,param_3,0x1e,uVar14,2,uVar14,0x55,(ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar5,2,(ulonglong)(uVar5 | 0x10000000),1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0x1e,uVar15,0xf,uVar14,0x55,(ulonglong)(uint)param_2[0x17]);
    uVar6 = uVar4 | 0x10000000;
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar4,1,(ulonglong)uVar6,0,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0xa7,uVar15,2,(ulonglong)uVar6,1,(ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar4,4,(ulonglong)uVar6,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar4,8,(ulonglong)uVar6,3,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0x1d,uVar15,0xf,(ulonglong)uVar5,0,(ulonglong)uVar4);
    FUN_18005a030(param_2,param_3,1,(ulonglong)uVar4,0xf,(ulonglong)uVar4,0xe4,
                  (ulonglong)(uint)param_2[0x17]);
    FUN_18005a030(param_2,param_3,0x1e,(ulonglong)uVar5,2,(ulonglong)uVar5,0x55,(ulonglong)uVar4);
    FUN_18005a030(param_2,param_3,0x1e,(ulonglong)uVar5,2,uVar14,0x55,(ulonglong)uVar4);
    FUN_18005a030(param_2,param_3,0x1e,(ulonglong)uVar5,2,(ulonglong)uVar5,0x55,(ulonglong)uVar4);
    FUN_18005a030(param_2,param_3,0x1e,(ulonglong)uVar5,2,(ulonglong)uVar5,0x55,(ulonglong)uVar4);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar4,1,(ulonglong)(uVar5 | 0x10000000),1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0x1e,uVar15,6,(ulonglong)uVar5,0x55,(ulonglong)(uint)param_2[0x17]
                 );
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar5,2,(ulonglong)uVar6,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0,(ulonglong)uVar5,3,uVar14,0x154,(ulonglong)(uVar4 | 0x80000000))
    ;
    FUN_18005a030(param_2,param_3,0xe,(ulonglong)uVar5,1,(ulonglong)uVar5,0,(ulonglong)uVar5);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar4,1,(ulonglong)uVar6,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0xa7,(ulonglong)uVar5,2,(ulonglong)uVar6,1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_18005a030(param_2,param_3,0,(ulonglong)uVar4,1,(ulonglong)uVar4,0,
                  (ulonglong)(uVar5 | 0x80000000));
    lVar11 = FUN_1800591b8((longlong)param_2,uVar5);
    lVar11 = FUN_1800591b8(lVar11,uVar4);
    uVar6 = FUN_180059118(lVar11,1,1);
    FUN_18005a030(param_2,param_3,0x32,(ulonglong)uVar6,1,(ulonglong)uVar4,0,(ulonglong)uVar5);
    param_2[3] = param_2[3] | 0x700;
  }
  uVar4 = *(uint *)(param_1 + 0x8c) & 0x300;
  if (uVar4 == 0x100) {
LAB_180033fdc:
    if ((param_5 & 1) == 0) {
      uVar4 = 0x70;
    }
    else {
      uVar4 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
    }
    piVar12 = (int *)FUN_180030698((longlong)param_2,uVar4,7);
    iVar7 = FUN_180059690(piVar12,(uint *)(param_2 + 0x58),uVar6,0,0,0);
    param_2[0x57] = iVar7;
    uVar10 = FUN_180030be8((longlong)param_2,uVar4,0xa4);
    iVar7 = FUN_1800591f0(param_2,(uint *)(param_2 + 0x60),param_2[0x14],0x80,(byte)uVar10,0,0);
    param_2[0x5f] = iVar7;
    uVar10 = (param_2[0x57] + param_2[0x4f] + iVar7) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
  }
  else {
    if (uVar4 != 0x200) {
      if ((param_4 & 0xdf0) != 0) {
        if ((param_5 & 1) == 0) {
          uVar4 = 0x70;
        }
        else {
          uVar4 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
          uVar4 = uVar4 & 0xffff;
        }
        uVar5 = FUN_180030c20(param_2,(uint)param_4,uVar4,0,0,0,7,param_3);
        uVar2 = (ushort)uVar5;
        if ((((uVar5 & 0xffff) >> 0xd & 1) != 0) || ((uVar5 & 0xf00) == 0x100)) {
          if (((uVar5 & 0xf0) != 0xf0) && ((uVar5 & 0xf0) != 0x80)) {
            uVar5 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
          }
          FUN_180030e48(param_2,uVar2,(ushort)uVar5,0,7,param_3,1);
        }
        uVar13 = uVar5 & 0xffff;
        uVar8 = FUN_180030ad0((longlong)param_2,uVar13,0,0,0,7,0);
        auVar16 = FUN_180030698((longlong)param_2,uVar8,7);
        uVar9 = FUN_180030be8(auVar16._0_8_,auVar16._8_4_,0xa4);
        FUN_180030798(param_2,0,uVar13,(byte)uVar9,1,0);
        uVar9 = FUN_180030be8((longlong)param_2,uVar8,0xa4);
        iVar7 = FUN_1800591f0(param_2,(uint *)(param_2 + 0x60),param_2[0x14],0x80,(byte)uVar9,0,0);
        param_2[0x5f] = iVar7;
        FUN_18005a1d8(param_3,(param_2[0x57] + param_2[0x4f] + iVar7) * 0x1000000 + 0x1000000U &
                              0x7f000000,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),
                      (uint *)(param_2 + 0x5f),(uint *)0x0);
        piVar12 = (int *)FUN_180030698((longlong)param_2,uVar4,7);
        iVar7 = FUN_180059690(piVar12,(uint *)(param_2 + 0x58),uVar6,0,0,0);
        param_2[0x57] = iVar7;
        uVar9 = FUN_180030be8((longlong)param_2,uVar4,0xa4);
        FUN_180030798(param_2,1,uVar8,(byte)uVar9,0,0);
        uVar9 = FUN_180030be8((longlong)param_2,uVar4,0xa4);
        FUN_180030798(param_2,2,uVar13,(byte)uVar9,0,0);
        FUN_18005a1d8(param_3,(param_2[0x67] + param_2[0x5f] + param_2[0x57] + param_2[0x4f]) *
                              0x1000000 + 0x1000000U & 0x7f000000 | 0x2032,(uint *)(param_2 + 0x4f),
                      (uint *)(param_2 + 0x57),(uint *)(param_2 + 0x5f),(uint *)(param_2 + 0x67));
        if ((uVar8 & 0xf0) == 0x80) {
          FUN_1800591b8((longlong)param_2,param_2[(ulonglong)(uVar8 & 0xf) + 0x26]);
          param_2[(extraout_x12_00 & 0xffffffff) + 0x26] = 0;
        }
        if (uVar13 == uVar10 || uVar13 == uVar4) goto LAB_1800340a8;
joined_r0x000180033fd0:
        if ((uVar5 & 0xf0) == 0x80) {
          FUN_1800591b8((longlong)param_2,param_2[(ulonglong)(uVar13 & 0xf) + 0x26]);
          param_2[(extraout_x12 & 0xffffffff) + 0x26] = 0;
        }
        goto LAB_1800340a8;
      }
      goto LAB_180033fdc;
    }
    if ((param_4 & 0xdf0) == 0) {
      uVar4 = 0x70;
      FUN_180030e48(param_2,0,0x70,0,7,param_3,0);
      goto LAB_1800340a8;
    }
    if ((uVar10 & 0xff0) != 0x100) {
      if ((param_5 & 1) == 0) {
        uVar4 = 0x70;
      }
      else {
        uVar4 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
        uVar4 = uVar4 & 0xffff;
      }
      uVar5 = FUN_180030c20(param_2,(uint)param_4,uVar4,0,0,0,7,param_3);
      uVar2 = (ushort)uVar5;
      if ((((uVar5 & 0xffff) >> 0xd & 1) != 0) || ((uVar5 & 0xf00) == 0x100)) {
        if (((uVar5 & 0xf0) != 0xf0) && ((uVar5 & 0xf0) != 0x80)) {
          uVar5 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
        }
        FUN_180030e48(param_2,uVar2,(ushort)uVar5,0,7,param_3,1);
      }
      uVar13 = uVar5 & 0xffff;
      piVar12 = (int *)FUN_180030698((longlong)param_2,uVar4,7);
      iVar7 = FUN_180059690(piVar12,(uint *)(param_2 + 0x58),uVar6 | 0x80000000,0,0,0);
      param_2[0x57] = iVar7;
      uVar8 = FUN_180030be8((longlong)param_2,uVar4,0xa4);
      FUN_180030798(param_2,1,uVar13,(byte)uVar8,0,0);
      FUN_18005a1d8(param_3,(param_2[0x57] + param_2[0x5f] * 2 + param_2[0x4f]) * 0x1000000 +
                            0x1000000U & 0x7f000000 | 0x2032,(uint *)(param_2 + 0x4f),
                    (uint *)(param_2 + 0x57),(uint *)(param_2 + 0x5f),(uint *)(param_2 + 0x5f));
      if (uVar13 == uVar10 || uVar13 == uVar4) goto LAB_1800340a8;
      goto joined_r0x000180033fd0;
    }
    if ((param_5 & 1) == 0) {
      uVar4 = 0x70;
    }
    else {
      uVar4 = FUN_180030ad0((longlong)param_2,0,0,0,0,7,0);
    }
    piVar12 = (int *)FUN_180030698((longlong)param_2,uVar4,7);
    iVar7 = FUN_180059690(piVar12,(uint *)(param_2 + 0x58),uVar6 | 0x80000000,0,0,0);
    param_2[0x57] = iVar7;
    param_2[0x5f] = 5;
    param_2[0x60] = 0x4006;
    param_2[99] = 0x3f800000;
    param_2[100] = 0x3f800000;
    param_2[0x61] = 0x3f800000;
    param_2[0x62] = 0x3f800000;
    uVar10 = (iVar7 + param_2[0x4f]) * 0x1000000 + 0xb000000U & 0x7f000000 | 0x2000;
  }
  FUN_18005a1d8(param_3,uVar10,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),
                (uint *)(param_2 + 0x5f),(uint *)0x0);
LAB_1800340a8:
  if (bVar3) {
    FUN_1800591b8((longlong)param_2,uVar6);
  }
  return uVar4;
}

