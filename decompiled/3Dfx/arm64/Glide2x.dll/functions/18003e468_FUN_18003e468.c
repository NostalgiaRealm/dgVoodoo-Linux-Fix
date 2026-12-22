/*
 * FUN_18003e468 at 18003e468
 * uint __cdecl FUN_18003e468(longlong param_1, int * param_2, longlong * param_3, ushort param_4, byte param_5)
 * Address ranges: 18003e468-18003f14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003e468(longlong param_1,int *param_2,longlong *param_3,ushort param_4,byte param_5)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int *piVar13;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  uint uVar14;
  uint unaff_w26;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auVar17 [12];
  
  cVar1 = *(char *)(param_1 + 0x8c);
  bVar4 = false;
  if (cVar1 == '\x01') {
    uVar7 = FUN_180055e00((longlong)param_2,1,1);
    bVar3 = true;
    FUN_180056d18(param_2,param_3,0x38,(ulonglong)uVar7,1,0x410102,0xff,
                  (ulonglong)(uint)param_2[0x16]);
LAB_18003e59c:
    if (uVar7 == 0) goto LAB_18003f118;
  }
  else {
    bVar3 = false;
    if (cVar1 == '\x02') {
      uVar7 = FUN_180055e00((longlong)param_2,1,0);
      if (*param_2 == 0x51) {
        FUN_180056d18(param_2,param_3,0x81,(ulonglong)uVar7,1,0x110101,0x100,0);
      }
      else {
        FUN_180056d18(param_2,param_3,0xe,(ulonglong)uVar7,1,(ulonglong)(uint)param_2[0x16],0,
                      0x3f800000);
      }
      bVar4 = true;
      goto LAB_18003e59c;
    }
    if (cVar1 != '\x03') {
      return unaff_w26;
    }
    uVar7 = 0x190101;
  }
  uVar8 = (uint)param_4;
  if (((*(uint *)(param_1 + 0x8c) & 0x300) == 0x200) && ((param_4 & 0xdf0) == 0)) {
    bVar4 = false;
  }
  if (bVar4) {
    uVar5 = FUN_180055e00((longlong)param_2,4,1);
    uVar16 = (ulonglong)uVar5;
    uVar6 = FUN_180055e00((longlong)param_2,2,1);
    uVar15 = (ulonglong)uVar6;
    bVar3 = true;
    FUN_180056d18(param_2,param_3,0x34,uVar15,1,(ulonglong)uVar7,0,(ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0x33,uVar15,1,uVar15,0,(ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0x1c,uVar15,2,uVar15,0,0);
    FUN_180056d18(param_2,param_3,0x1e,uVar15,2,uVar15,0x55,(ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar6,2,(ulonglong)(uVar6 | 0x10000000),1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0x1e,uVar16,0xf,uVar15,0x55,(ulonglong)(uint)param_2[0x17]);
    uVar7 = uVar5 | 0x10000000;
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar5,1,(ulonglong)uVar7,0,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0xa7,uVar16,2,(ulonglong)uVar7,1,(ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar5,4,(ulonglong)uVar7,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar5,8,(ulonglong)uVar7,3,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0x1d,uVar16,0xf,(ulonglong)uVar6,0,(ulonglong)uVar5);
    FUN_180056d18(param_2,param_3,1,(ulonglong)uVar5,0xf,(ulonglong)uVar5,0xe4,
                  (ulonglong)(uint)param_2[0x17]);
    FUN_180056d18(param_2,param_3,0x1e,(ulonglong)uVar6,2,(ulonglong)uVar6,0x55,(ulonglong)uVar5);
    FUN_180056d18(param_2,param_3,0x1e,(ulonglong)uVar6,2,uVar15,0x55,(ulonglong)uVar5);
    FUN_180056d18(param_2,param_3,0x1e,(ulonglong)uVar6,2,(ulonglong)uVar6,0x55,(ulonglong)uVar5);
    FUN_180056d18(param_2,param_3,0x1e,(ulonglong)uVar6,2,(ulonglong)uVar6,0x55,(ulonglong)uVar5);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar5,1,(ulonglong)(uVar6 | 0x10000000),1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0x1e,uVar16,6,(ulonglong)uVar6,0x55,(ulonglong)(uint)param_2[0x17]
                 );
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar6,2,(ulonglong)uVar7,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0,(ulonglong)uVar6,3,uVar15,0x154,(ulonglong)(uVar5 | 0x80000000))
    ;
    FUN_180056d18(param_2,param_3,0xe,(ulonglong)uVar6,1,(ulonglong)uVar6,0,(ulonglong)uVar6);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar5,1,(ulonglong)uVar7,2,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0xa7,(ulonglong)uVar6,2,(ulonglong)uVar7,1,
                  (ulonglong)(uint)param_2[0x16]);
    FUN_180056d18(param_2,param_3,0,(ulonglong)uVar5,1,(ulonglong)uVar5,0,
                  (ulonglong)(uVar6 | 0x80000000));
    lVar12 = FUN_180055ea0((longlong)param_2,uVar6);
    lVar12 = FUN_180055ea0(lVar12,uVar5);
    uVar7 = FUN_180055e00(lVar12,1,1);
    FUN_180056d18(param_2,param_3,0x32,(ulonglong)uVar7,1,(ulonglong)uVar5,0,(ulonglong)uVar6);
    param_2[3] = param_2[3] | 0x700;
  }
  uVar5 = *(uint *)(param_1 + 0x8c) & 0x300;
  if (uVar5 == 0x100) {
LAB_18003f04c:
    if ((param_5 & 1) == 0) {
      uVar8 = 0x70;
    }
    else {
      uVar8 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
    }
    piVar13 = (int *)FUN_18003bb78((longlong)param_2,uVar8,7);
    iVar9 = FUN_180056378(piVar13,(uint *)(param_2 + 0x58),uVar7,0,0,0);
    param_2[0x57] = iVar9;
    uVar8 = FUN_18003c0a8((longlong)param_2,uVar8,0xa4);
    iVar9 = FUN_180055ed8(param_2,(uint *)(param_2 + 0x60),param_2[0x14],0x80,(byte)uVar8,0,0);
    param_2[0x5f] = iVar9;
    uVar8 = (param_2[0x57] + param_2[0x4f] + iVar9) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
  }
  else {
    if (uVar5 != 0x200) {
      if ((param_4 & 0xdf0) != 0) {
        if ((param_5 & 1) == 0) {
          uVar5 = 0x70;
        }
        else {
          uVar5 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
          uVar5 = uVar5 & 0xffff;
        }
        uVar6 = FUN_18003c0e0(param_2,(uint)param_4,uVar5,0,0,0,7,param_3);
        uVar2 = (ushort)uVar6;
        if ((((uVar6 & 0xffff) >> 0xd & 1) != 0) || ((uVar6 & 0xf00) == 0x100)) {
          if (((uVar6 & 0xf0) != 0xf0) && ((uVar6 & 0xf0) != 0x80)) {
            uVar6 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
          }
          FUN_18003c308(param_2,uVar2,(ushort)uVar6,0,7,param_3,1);
        }
        uVar14 = uVar6 & 0xffff;
        uVar10 = FUN_18003bf90((longlong)param_2,uVar14,0,0,0,7,0);
        auVar17 = FUN_18003bb78((longlong)param_2,uVar10,7);
        uVar11 = FUN_18003c0a8(auVar17._0_8_,auVar17._8_4_,0xa4);
        FUN_18003bc58(param_2,0,uVar14,(byte)uVar11,1,0);
        uVar11 = FUN_18003c0a8((longlong)param_2,uVar10,0xa4);
        iVar9 = FUN_180055ed8(param_2,(uint *)(param_2 + 0x60),param_2[0x14],0x80,(byte)uVar11,0,0);
        param_2[0x5f] = iVar9;
        FUN_180056ec0(param_3,(param_2[0x57] + param_2[0x4f] + iVar9) * 0x1000000 + 0x1000000U &
                              0x7f000000,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),
                      (uint *)(param_2 + 0x5f),(uint *)0x0);
        piVar13 = (int *)FUN_18003bb78((longlong)param_2,uVar5,7);
        iVar9 = FUN_180056378(piVar13,(uint *)(param_2 + 0x58),uVar7,0,0,0);
        param_2[0x57] = iVar9;
        uVar11 = FUN_18003c0a8((longlong)param_2,uVar5,0xa4);
        FUN_18003bc58(param_2,1,uVar10,(byte)uVar11,0,0);
        uVar11 = FUN_18003c0a8((longlong)param_2,uVar5,0xa4);
        FUN_18003bc58(param_2,2,uVar14,(byte)uVar11,0,0);
        FUN_180056ec0(param_3,(param_2[0x67] + param_2[0x5f] + param_2[0x57] + param_2[0x4f]) *
                              0x1000000 + 0x1000000U & 0x7f000000 | 0x2032,(uint *)(param_2 + 0x4f),
                      (uint *)(param_2 + 0x57),(uint *)(param_2 + 0x5f),(uint *)(param_2 + 0x67));
        if ((uVar10 & 0xf0) == 0x80) {
          FUN_180055ea0((longlong)param_2,param_2[(ulonglong)(uVar10 & 0xf) + 0x26]);
          param_2[(extraout_x12_00 & 0xffffffff) + 0x26] = 0;
        }
        if (uVar14 == uVar8 || uVar14 == uVar5) goto LAB_18003f118;
joined_r0x00018003f040:
        if ((uVar6 & 0xf0) == 0x80) {
          FUN_180055ea0((longlong)param_2,param_2[(ulonglong)(uVar14 & 0xf) + 0x26]);
          param_2[(extraout_x12 & 0xffffffff) + 0x26] = 0;
        }
        goto LAB_18003f118;
      }
      goto LAB_18003f04c;
    }
    if ((param_4 & 0xdf0) == 0) {
      FUN_18003c308(param_2,0,0x70,0,7,param_3,0);
      goto LAB_18003f118;
    }
    if ((uVar8 & 0xff0) != 0x100) {
      if ((param_5 & 1) == 0) {
        uVar5 = 0x70;
      }
      else {
        uVar5 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
        uVar5 = uVar5 & 0xffff;
      }
      uVar6 = FUN_18003c0e0(param_2,(uint)param_4,uVar5,0,0,0,7,param_3);
      uVar2 = (ushort)uVar6;
      if ((((uVar6 & 0xffff) >> 0xd & 1) != 0) || ((uVar6 & 0xf00) == 0x100)) {
        if (((uVar6 & 0xf0) != 0xf0) && ((uVar6 & 0xf0) != 0x80)) {
          uVar6 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
        }
        FUN_18003c308(param_2,uVar2,(ushort)uVar6,0,7,param_3,1);
      }
      uVar14 = uVar6 & 0xffff;
      piVar13 = (int *)FUN_18003bb78((longlong)param_2,uVar5,7);
      iVar9 = FUN_180056378(piVar13,(uint *)(param_2 + 0x58),uVar7 | 0x80000000,0,0,0);
      param_2[0x57] = iVar9;
      uVar10 = FUN_18003c0a8((longlong)param_2,uVar5,0xa4);
      FUN_18003bc58(param_2,1,uVar14,(byte)uVar10,0,0);
      FUN_180056ec0(param_3,(param_2[0x57] + param_2[0x5f] * 2 + param_2[0x4f]) * 0x1000000 +
                            0x1000000U & 0x7f000000 | 0x2032,(uint *)(param_2 + 0x4f),
                    (uint *)(param_2 + 0x57),(uint *)(param_2 + 0x5f),(uint *)(param_2 + 0x5f));
      if (uVar14 == uVar8 || uVar14 == uVar5) goto LAB_18003f118;
      goto joined_r0x00018003f040;
    }
    if ((param_5 & 1) == 0) {
      uVar8 = 0x70;
    }
    else {
      uVar8 = FUN_18003bf90((longlong)param_2,0,0,0,0,7,0);
    }
    piVar13 = (int *)FUN_18003bb78((longlong)param_2,uVar8,7);
    iVar9 = FUN_180056378(piVar13,(uint *)(param_2 + 0x58),uVar7 | 0x80000000,0,0,0);
    param_2[0x57] = iVar9;
    param_2[0x5f] = 5;
    param_2[0x60] = 0x4006;
    param_2[99] = 0x3f800000;
    param_2[100] = 0x3f800000;
    param_2[0x61] = 0x3f800000;
    param_2[0x62] = 0x3f800000;
    uVar8 = (iVar9 + param_2[0x4f]) * 0x1000000 + 0xb000000U & 0x7f000000 | 0x2000;
  }
  FUN_180056ec0(param_3,uVar8,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),
                (uint *)(param_2 + 0x5f),(uint *)0x0);
LAB_18003f118:
  if (bVar3) {
    FUN_180055ea0((longlong)param_2,uVar7);
  }
  return unaff_w26;
}

