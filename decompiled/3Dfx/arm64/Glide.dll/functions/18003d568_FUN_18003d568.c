/*
 * FUN_18003d568 at 18003d568
 * undefined __cdecl FUN_18003d568(int * param_1, ushort * param_2, uint param_3, undefined4 param_4, byte param_5, longlong * param_6)
 * Address ranges: 18003d568-18003e0db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d568(int *param_1,ushort *param_2,uint param_3,undefined4 param_4,byte param_5,
                  longlong *param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong extraout_x0;
  int *piVar12;
  ulonglong extraout_x0_00;
  longlong lVar13;
  ushort uVar14;
  uint *puVar15;
  byte bVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  uint extraout_w10;
  uint extraout_w10_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_s18;
  float extraout_s18_00;
  undefined1 auVar25 [12];
  uint local_a0;
  
  uVar14 = param_2[1];
  bVar16 = (byte)param_4;
  if ((uVar14 & 0xdf0) == 0) {
    uVar14 = param_2[2];
LAB_18003d5ec:
    uVar4 = (uint)uVar14;
    fVar20 = FUN_18003a0c0((uint)uVar14);
    if (((fVar20 != 0.0) && ((uVar4 & 0xff0) != 0x300)) || (uVar4 == 0)) goto LAB_18003d610;
  }
  else {
    if ((param_2[2] & 0xdf0) == 0) goto LAB_18003d5ec;
LAB_18003d610:
    uVar14 = 0;
    uVar4 = FUN_18003c810((longlong)param_1,(uint)*param_2,(uint)param_2[3],0,0,bVar16,1);
    uVar5 = FUN_18003cf80(param_1,param_2[1],param_2[2],uVar14,uVar4,0,param_4,param_5,param_6,'\0',
                          0);
    if ((uVar5 & 1) == 0) {
      uVar4 = uVar4 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x2b) = 0;
  }
  uVar5 = (uint)*param_2;
  fVar20 = FUN_18003a0c0((uint)*param_2);
  if ((fVar20 != 0.0) && ((uVar4 & 0xff0) != 0x300)) {
    uVar14 = 0;
    uVar5 = FUN_18003c810((longlong)param_1,uVar4,(uint)param_2[3],0,0,bVar16,1);
    uVar6 = FUN_18003cf80(param_1,*param_2,0,uVar14,uVar5,0,param_4,param_5,param_6,'\0',0);
    if ((uVar6 & 1) == 0) {
      uVar5 = uVar5 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x2b) = 0;
  }
  uVar6 = (uint)(byte)param_2[4];
  fVar24 = 255.0;
  uVar14 = param_2[3];
  uVar11 = (ulonglong)uVar14;
  bVar2 = false;
  fVar20 = fVar24;
  if ((uVar4 & 0x2000) == 0) {
    fVar20 = 1.0;
  }
  fVar21 = (float)(1 << (ulonglong)((byte)param_2[4] & 0x1f));
  fVar22 = fVar24;
  if ((uVar5 & 0x2000) == 0) {
    fVar22 = 1.0;
  }
  fVar20 = fVar20 * fVar22;
  uVar7 = param_3;
  if (((uVar14 & 0xdf0) == 0) &&
     (fVar22 = FUN_18003a0c0((uint)uVar14), uVar11 = extraout_x0, fVar24 = extraout_s18,
     uVar6 = extraout_w10, fVar22 == 0.0)) {
    fVar21 = fVar21 / fVar20;
    if (fVar21 != 1.0) {
      uVar7 = uVar4;
      if ((uVar5 & 0xf0) == 0x80 || (uVar5 & 0xf0) == 0xf0) {
        uVar7 = uVar5;
      }
      if ((uVar7 & 0xf0) != 0x80 && (uVar7 & 0xf0) != 0xf0) {
        uVar7 = FUN_18003c810((longlong)param_1,0,0,0,0,bVar16,0);
        bVar2 = true;
      }
    }
    auVar25 = FUN_18003c3f8((longlong)param_1,uVar7,bVar16);
    uVar6 = FUN_18003c928(auVar25._0_8_,auVar25._8_4_,(uint)param_5);
    FUN_18003c4d8(param_1,0,uVar5,(byte)uVar6,0,0);
    uVar6 = FUN_18003c928((longlong)param_1,uVar7,(uint)param_5);
    FUN_18003c4d8(param_1,1,uVar4,(byte)uVar6,0,0);
    uVar6 = 0x38;
    if (fVar21 == 1.0) {
      uVar6 = 0x2038;
    }
    FUN_180057740(param_6,(param_1[0x5f] + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U &
                          0x7f000000 | uVar6,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                  (uint *)(param_1 + 0x5f),(uint *)0x0);
    if (fVar21 == 1.0) goto LAB_18003e03c;
    piVar12 = (int *)FUN_18003c3f8((longlong)param_1,param_3,bVar16);
    FUN_18003c4d8(piVar12,0,uVar7,param_5,0,0);
    bVar3 = param_5 == 0xff;
    iVar18 = 5;
    if (bVar3) {
      iVar18 = 2;
    }
    iVar19 = 0x4000;
    if (bVar3) {
      iVar19 = 0x4001;
    }
    iVar1 = 0x4006;
    if (bVar3) {
      iVar1 = iVar19;
    }
    param_1[0x5f] = iVar18;
    param_1[0x60] = iVar1;
    param_1[99] = (int)fVar21;
    param_1[100] = (int)fVar21;
    param_1[0x61] = (int)fVar21;
    param_1[0x62] = (int)fVar21;
    iVar18 = iVar18 + param_1[0x57] + param_1[0x4f];
LAB_18003e024:
    uVar6 = iVar18 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
    puVar17 = (uint *)0x0;
LAB_18003e028:
    puVar15 = (uint *)(param_1 + 0x5f);
  }
  else {
    if ((uVar11 & 0xf0) == 0) {
      fVar22 = 0.0;
    }
    else {
      fVar22 = FUN_18003a0c0((uint)uVar11);
      uVar11 = extraout_x0_00;
      fVar24 = extraout_s18_00;
      uVar6 = extraout_w10_00;
    }
    if ((uVar11 & 0x2000) == 0) {
      fVar24 = 1.0;
    }
    uVar9 = (uint)param_5;
    if (fVar24 == fVar20) {
      if ((fVar24 == 1.0 && uVar6 == 0) && (fVar22 == 0.0)) {
        uVar6 = 0x2000;
      }
      else {
        uVar7 = uVar4;
        if ((uVar5 & 0xf0) == 0x80 || (uVar5 & 0xf0) == 0xf0) {
          uVar7 = uVar5;
        }
        bVar2 = (uVar7 & 0xf0) != 0x80 && (uVar7 & 0xf0) != 0xf0;
        if (bVar2) {
          uVar7 = FUN_18003c810((longlong)param_1,0,0,0,0,bVar16,0);
        }
        uVar6 = 0;
      }
      auVar25 = FUN_18003c3f8((longlong)param_1,uVar7,bVar16);
      uVar8 = FUN_18003c928(auVar25._0_8_,auVar25._8_4_,(uint)param_5);
      FUN_18003c4d8(param_1,0,uVar5,(byte)uVar8,0,0);
      uVar8 = FUN_18003c928((longlong)param_1,uVar7,uVar9);
      FUN_18003c4d8(param_1,1,uVar4,(byte)uVar8,0,0);
      uVar9 = FUN_18003c928((longlong)param_1,uVar7,uVar9);
      FUN_18003c4d8(param_1,2,(uint)param_2[3],(byte)uVar9,0,0);
      FUN_180057740(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                            0x1000000 + 0x1000000U & 0x7f000000 | uVar6 & 0x3fc0 | 0x32,
                    (uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),
                    (uint *)(param_1 + 0x67));
      piVar12 = (int *)FUN_18003c3f8((longlong)param_1,param_3,bVar16);
      FUN_18003c4d8(piVar12,0,uVar7,param_5,0,0);
      fVar20 = fVar21 / fVar24;
      bVar3 = param_5 == 0xff;
      iVar18 = 5;
      if (bVar3) {
        iVar18 = 2;
      }
      iVar19 = 0x4000;
      if (bVar3) {
        iVar19 = 0x4001;
      }
      iVar1 = 0x4006;
      if (bVar3) {
        iVar1 = iVar19;
      }
      param_1[0x5f] = iVar18;
      param_1[0x60] = iVar1;
      param_1[0x67] = iVar18;
      param_1[0x68] = iVar1;
      param_1[99] = (int)fVar20;
      param_1[100] = (int)fVar20;
      param_1[0x61] = (int)fVar20;
      param_1[0x62] = (int)fVar20;
      fVar20 = (fVar22 * fVar21) / fVar24;
      param_1[0x6b] = (int)fVar20;
      param_1[0x6c] = (int)fVar20;
      param_1[0x69] = (int)fVar20;
      param_1[0x6a] = (int)fVar20;
      iVar19 = -(uint)(fVar22 == 0.0);
      if (((fVar24 != 1.0) || ((char)param_2[4] != '\0')) && (iVar19 = 0x32, fVar22 == 0.0)) {
        iVar19 = 0x38;
      }
      if (iVar19 != 0) {
        if (iVar19 != 0x32) {
          if (iVar19 != 0x38) goto LAB_18003e03c;
          goto LAB_18003e004;
        }
        iVar18 = 10;
        if (param_5 == 0xff) {
          iVar18 = 4;
        }
        puVar17 = (uint *)(param_1 + 0x67);
        uVar6 = (iVar18 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                0x2032;
        goto LAB_18003e028;
      }
      puVar17 = (uint *)0x0;
      puVar15 = (uint *)(param_1 + 0x67);
      uVar6 = (iVar18 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
              0x2000;
    }
    else {
      uVar7 = uVar4;
      if ((uVar5 & 0xf0) == 0x80 || (uVar5 & 0xf0) == 0xf0) {
        uVar7 = uVar5;
      }
      bVar2 = (uVar7 & 0xf0) != 0x80 && (uVar7 & 0xf0) != 0xf0;
      if (bVar2) {
        uVar7 = FUN_18003c810((longlong)param_1,0,0,0,0,bVar16,0);
      }
      auVar25 = FUN_18003c3f8((longlong)param_1,uVar7,bVar16);
      uVar6 = FUN_18003c928(auVar25._0_8_,auVar25._8_4_,(uint)param_5);
      FUN_18003c4d8(param_1,0,uVar5,(byte)uVar6,0,0);
      uVar6 = FUN_18003c928((longlong)param_1,uVar7,(uint)param_5);
      FUN_18003c4d8(param_1,1,uVar4,(byte)uVar6,0,0);
      FUN_180057740(param_6,(param_1[0x5f] + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U
                            & 0x7f000000 | 0x38,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                    (uint *)(param_1 + 0x5f),(uint *)0x0);
      if ((fVar22 == 0.0) && ((char)param_2[4] == '\0')) {
        uVar6 = 0x2032;
        local_a0 = param_3;
      }
      else {
        uVar6 = 0x32;
        local_a0 = uVar7;
      }
      if (fVar20 == 1.0) {
LAB_18003dd08:
        if (fVar24 != 1.0) {
          uVar8 = local_a0;
          auVar25 = FUN_18003c3f8((longlong)param_1,local_a0,bVar16);
          uVar10 = FUN_18003c928(auVar25._0_8_,auVar25._8_4_,(uint)param_5);
          FUN_18003c4d8(param_1,0,(uint)param_2[3],(byte)uVar10,0,0);
          fVar23 = 1.0 / fVar24;
          bVar3 = param_5 == 0xff;
          iVar18 = 5;
          if (bVar3) {
            iVar18 = 2;
          }
          iVar19 = 0x4000;
          if (bVar3) {
            iVar19 = 0x4001;
          }
          iVar1 = 0x4006;
          if (bVar3) {
            iVar1 = iVar19;
          }
          param_1[0x5f] = iVar18;
          param_1[0x60] = iVar1;
          param_1[99] = (int)fVar23;
          param_1[100] = (int)fVar23;
          param_1[0x61] = (int)fVar23;
          param_1[0x62] = (int)fVar23;
          uVar8 = FUN_18003c928((longlong)param_1,uVar8,(uint)param_5);
          FUN_18003c4d8(param_1,2,uVar7,(byte)uVar8,0,0);
          FUN_180057740(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                                0x1000000 + 0x1000000U & 0x7f000000 | uVar6,(uint *)(param_1 + 0x4f)
                        ,(uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),(uint *)(param_1 + 0x67))
          ;
        }
      }
      else if (fVar24 != 1.0) {
        lVar13 = FUN_18003c3f8((longlong)param_1,uVar7,bVar16);
        uVar8 = FUN_18003c928(lVar13,local_a0,(uint)param_5);
        FUN_18003c4d8(param_1,0,uVar7,(byte)uVar8,0,0);
        fVar23 = 1.0 / fVar20;
        bVar3 = param_5 == 0xff;
        iVar18 = 5;
        if (bVar3) {
          iVar18 = 2;
        }
        iVar19 = 0x4000;
        if (bVar3) {
          iVar19 = 0x4001;
        }
        iVar1 = 0x4006;
        if (bVar3) {
          iVar1 = iVar19;
        }
        param_1[0x5f] = iVar18;
        param_1[0x60] = iVar1;
        param_1[99] = (int)fVar23;
        param_1[100] = (int)fVar23;
        param_1[0x61] = (int)fVar23;
        param_1[0x62] = (int)fVar23;
        FUN_180057740(param_6,(iVar18 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U &
                              0x7f000000 | 0x38,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                      (uint *)(param_1 + 0x5f),(uint *)0x0);
        goto LAB_18003dd08;
      }
      if ((fVar20 != 1.0) && (fVar24 == 1.0)) {
        auVar25 = FUN_18003c3f8((longlong)param_1,local_a0,bVar16);
        uVar8 = FUN_18003c928(auVar25._0_8_,auVar25._8_4_,uVar9);
        FUN_18003c4d8(param_1,0,uVar7,(byte)uVar8,0,0);
        fVar20 = 1.0 / fVar20;
        bVar3 = uVar9 == 0xff;
        iVar18 = 5;
        if (bVar3) {
          iVar18 = 2;
        }
        iVar19 = 0x4000;
        if (bVar3) {
          iVar19 = 0x4001;
        }
        iVar1 = 0x4006;
        if (bVar3) {
          iVar1 = iVar19;
        }
        param_1[0x5f] = iVar18;
        param_1[0x60] = iVar1;
        param_1[99] = (int)fVar20;
        param_1[100] = (int)fVar20;
        param_1[0x61] = (int)fVar20;
        param_1[0x62] = (int)fVar20;
        uVar9 = FUN_18003c928((longlong)param_1,local_a0,(uint)param_5);
        FUN_18003c4d8(param_1,2,(uint)param_2[3],(byte)uVar9,0,0);
        FUN_180057740(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                              0x1000000 + 0x1000000U & 0x7f000000 | uVar6,(uint *)(param_1 + 0x4f),
                      (uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),(uint *)(param_1 + 0x67));
      }
      piVar12 = (int *)FUN_18003c3f8((longlong)param_1,param_3,bVar16);
      FUN_18003c4d8(piVar12,0,uVar7,param_5,0,0);
      uVar14 = param_2[4];
      if (fVar22 == 0.0) {
        if ((char)uVar14 == '\0') goto LAB_18003e03c;
        bVar3 = param_5 == 0xff;
        iVar18 = 5;
        if (bVar3) {
          iVar18 = 2;
        }
        iVar19 = 0x4000;
        if (bVar3) {
          iVar19 = 0x4001;
        }
        iVar1 = 0x4006;
        if (bVar3) {
          iVar1 = iVar19;
        }
        param_1[0x5f] = iVar18;
        param_1[0x60] = iVar1;
        param_1[99] = (int)fVar21;
        param_1[100] = (int)fVar21;
        param_1[0x61] = (int)fVar21;
        param_1[0x62] = (int)fVar21;
LAB_18003e004:
        iVar18 = iVar18 + param_1[0x57] + param_1[0x4f];
        goto LAB_18003e024;
      }
      bVar3 = param_5 == 0xff;
      iVar18 = 5;
      if (bVar3) {
        iVar18 = 2;
      }
      iVar19 = 0x4000;
      if (bVar3) {
        iVar19 = 0x4001;
      }
      iVar1 = 0x4006;
      if (bVar3) {
        iVar1 = iVar19;
      }
      puVar15 = (uint *)(param_1 + 0x5f);
      param_1[0x5f] = iVar18;
      param_1[0x60] = iVar1;
      if ((char)uVar14 == '\0') {
        fVar22 = fVar22 / fVar24;
        puVar17 = (uint *)0x0;
        param_1[99] = (int)fVar22;
        param_1[100] = (int)fVar22;
        param_1[0x61] = (int)fVar22;
        param_1[0x62] = (int)fVar22;
        uVar6 = (iVar18 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                0x2000;
      }
      else {
        param_1[0x67] = iVar18;
        param_1[0x68] = iVar1;
        param_1[99] = (int)fVar21;
        param_1[100] = (int)fVar21;
        param_1[0x61] = (int)fVar21;
        param_1[0x62] = (int)fVar21;
        puVar17 = (uint *)(param_1 + 0x67);
        fVar24 = (fVar22 * fVar21) / fVar24;
        param_1[0x6b] = (int)fVar24;
        param_1[0x6c] = (int)fVar24;
        param_1[0x69] = (int)fVar24;
        param_1[0x6a] = (int)fVar24;
        iVar18 = 10;
        if (param_5 == 0xff) {
          iVar18 = 4;
        }
        uVar6 = (iVar18 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                0x2032;
      }
    }
  }
  FUN_180057740(param_6,uVar6,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar15,puVar17);
LAB_18003e03c:
  if ((uVar5 & 0xf0) == 0x80) {
    FUN_180056720((longlong)param_1,param_1[(ulonglong)(uVar5 & 0xf) + 0x26]);
    *(undefined4 *)(extraout_x13 + (extraout_x12 & 0xffffffff) * 4) = 0;
  }
  if ((uVar4 & 0xf0) == 0x80) {
    FUN_180056720((longlong)param_1,param_1[(ulonglong)(uVar4 & 0xf) + 0x26]);
    *(undefined4 *)(extraout_x13_00 + (extraout_x12_00 & 0xffffffff) * 4) = 0;
  }
  if ((bVar2) && ((uVar7 & 0xf0) == 0x80)) {
    FUN_180056720((longlong)param_1,param_1[(ulonglong)(uVar7 & 0xf) + 0x26]);
    *(undefined4 *)(extraout_x13_01 + (extraout_x12_01 & 0xffffffff) * 4) = 0;
  }
  return;
}

