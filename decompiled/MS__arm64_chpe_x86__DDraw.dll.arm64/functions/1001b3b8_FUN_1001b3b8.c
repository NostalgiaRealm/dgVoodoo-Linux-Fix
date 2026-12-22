/*
 * FUN_1001b3b8 at 1001b3b8
 * undefined FUN_1001b3b8(void)
 * Address ranges: 1001b3b8-1001bef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b3b8(int param_1,float *param_2,float param_3,undefined4 param_4,uint param_5,
                 uint param_6,uint param_7,char param_8)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  float fVar22;
  float extraout_s16;
  undefined8 uVar23;
  float fVar24;
  float extraout_s17;
  float fVar25;
  float extraout_s18;
  float fVar26;
  float extraout_s19;
  float *pfVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  float *local_cc;
  int *local_c8;
  code *local_c4;
  float local_c0 [2];
  float *local_b8;
  float fStack_b4;
  float *local_b0;
  float *local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  uint local_98;
  undefined8 local_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  uint local_68;
  uint local_60;
  
  local_a0 = CONCAT44(local_a0._4_4_,param_4);
  local_98 = param_6 & 0xff;
  local_cc = (float *)(param_7 & 0xff);
  uVar21 = (ulonglong)param_5;
  local_c4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_c0[0] = param_3;
  if (param_8 == '\0') {
    local_b8 = param_2 + 4;
    fVar26 = *local_b8;
    pfVar7 = param_2 + 6;
    fVar24 = *pfVar7;
    pfVar1 = param_2 + 5;
    pfVar2 = param_2 + 7;
    fVar25 = *pfVar1;
    local_c8 = (int *)(((fVar24 - fVar26) / (param_2[2] - *param_2)) * 0.495);
    fVar22 = *pfVar2;
    local_b0 = (float *)(((fVar22 - fVar25) / (param_2[3] - param_2[1])) * 0.495);
    if ((int)param_5 < 0) {
      param_8 = FUN_10034710(uVar21);
      fVar24 = extraout_s17;
      fVar25 = extraout_s18;
      fVar26 = extraout_s19;
      fVar22 = extraout_s16;
    }
    else {
      param_8 = param_5 - 4 < 2;
    }
    pfVar27 = local_b0;
    piVar28 = local_c8;
    if (param_8 != '\0') {
      uVar10 = (*local_c4)();
      (*extraout_w11)(uVar10,auStack_78);
      local_68 = local_68 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      local_60 = local_60 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      if (local_68 == 0) {
        local_68 = 1;
      }
      fVar30 = (float)local_68;
      if (local_60 == 0) {
        local_60 = 1;
      }
      fVar29 = (float)local_60;
      fVar22 = 1.0;
      if (local_cc == (float *)0x0) {
        fVar22 = 0.5;
      }
      fVar26 = (*local_b8 + fVar22) / fVar30;
      fVar25 = (*pfVar1 + fVar22) / fVar29;
      fVar24 = (*pfVar7 + fVar22) / fVar30;
      fVar22 = (*pfVar2 + fVar22) / fVar29;
      pfVar27 = (float *)((float)local_b0 / fVar29);
      piVar28 = (int *)((float)local_c8 / fVar30);
    }
    *local_b8 = fVar26 - (float)piVar28;
    *pfVar1 = fVar25 - (float)pfVar27;
    *pfVar2 = fVar22 - (float)pfVar27;
    *pfVar7 = fVar24 - (float)piVar28;
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    if (*(int *)(&DAT_100c1620 + (uint)local_a0 * 4) == 0x20) {
      iVar20 = (uint)local_a0 * 0x2c;
      uVar17 = 4;
      if (((&DAT_100ca790)[iVar20] & 7) == 0) {
        uVar17 = 0;
      }
      uVar17 = ((((int)(char)(&DAT_100ca790)[iVar20] << 0x15) >> 0x18 |
                ((int)(char)(&DAT_100ca792)[iVar20] >> 3) << 2) & 0xffU |
               ((uint)(int)(char)(&DAT_100ca794)[iVar20] >> 3 & 0xf |
               (uVar17 | (uint)(((int)(char)(&DAT_100ca796)[iVar20] & 7U) != 0) << 5 |
                (uint)(((int)(char)(&DAT_100ca794)[iVar20] & 7U) != 0) << 4 |
                (uint)(((int)(char)(&DAT_100ca792)[iVar20] & 7U) != 0) << 3 |
               (uint)(int)(char)(&DAT_100ca796)[iVar20] >> 3 & 3) << 2) << 4) << 8;
    }
    else {
      uVar17 = 0;
    }
    uVar21 = (ulonglong)
             (~((uint)(*(char *)((uint)local_a0 + 0x100c1600) != '\0') << 0x1e) & 0x40000000 |
              ((uVar17 & 0xff00) >> 8 | (uVar17 >> 0x10) << 8) << 0x12 | param_5 & 0x8003ffff);
  }
  iVar20 = (int)uVar21;
  if (iVar20 < 0) {
    uVar17 = *(uint *)(param_1 + 0xd054);
    if (uVar17 != 0) {
      uVar15 = 0;
      uVar16 = uVar17;
      do {
        uVar18 = uVar16 + uVar15 >> 1;
        uVar19 = *(ulonglong *)(*(int *)(param_1 + 0xd050) + uVar18 * 0x10);
        uVar8 = uVar18;
        if (uVar19 <= uVar21) {
          if (uVar21 <= uVar19) break;
          uVar15 = uVar18 + 1;
          uVar18 = uVar15;
          uVar8 = uVar16;
        }
        uVar16 = uVar8;
      } while (uVar16 != uVar15);
      if (uVar18 != uVar17) {
        if ((*(ulonglong *)(uVar18 * 0x10 + *(int *)(param_1 + 0xd050)) == uVar21) &&
           (puVar3 = (undefined4 *)((uVar18 * 0x10 | 0xc) + *(int *)(param_1 + 0xd050)),
           puVar3 != (undefined4 *)0x0)) {
          uVar10 = *puVar3;
          goto LAB_1001b978;
        }
      }
    }
    uVar10 = 0;
    local_cc = (float *)(*(int *)(param_1 + 0xd05c) + *(int *)(param_1 + 0xd060) * 0x1700 + 0x6c0);
    local_a8 = 0x100;
    local_a4 = 1;
    local_b0 = (float *)FUN_1009ed10(0x100);
    uVar12 = 0x50;
    if (0xbfff < (int)*local_cc) {
      uVar12 = 0x51;
    }
    local_ac = local_b0;
    uVar19 = FUN_100347d8(uVar21,uVar12,1,&local_b0);
    local_cc = local_b0;
    local_b8 = local_b0;
    if ((uVar19 & 1) != 0) {
      iVar11 = (int)local_ac - (int)local_b0;
      local_c8 = (int *)(param_1 + 0xd050);
      FUN_1007c5e0(*(undefined4 *)(param_1 + 0xd05c),local_b0,iVar11);
      uVar10 = FUN_10082cd0(iVar11,local_cc);
      uVar17 = *(uint *)(param_1 + 0xd054);
      uVar15 = 0;
      if (uVar17 != 0) {
        uVar16 = 0;
        uVar18 = uVar17;
        do {
          uVar15 = uVar18 + uVar16 >> 1;
          uVar19 = *(ulonglong *)(*(int *)(param_1 + 0xd050) + uVar15 * 0x10);
          uVar8 = uVar15;
          if (uVar19 <= uVar21) {
            if (uVar21 <= uVar19) break;
            uVar16 = uVar15 + 1;
            uVar15 = uVar16;
            uVar8 = uVar18;
          }
          uVar18 = uVar8;
        } while (uVar18 != uVar16);
        if ((uVar15 != uVar17) &&
           (puVar4 = (ulonglong *)(*local_c8 + uVar15 * 0x10), *puVar4 == uVar21)) {
          *(undefined4 *)((int)puVar4 + 0xc) = uVar10;
          goto LAB_1001b958;
        }
      }
      uVar16 = *(uint *)(param_1 + 0xd058);
      if (uVar16 == uVar17) {
        local_cc = (float *)&DAT_00000010;
        if (uVar16 != 0) {
          local_cc = (float *)(uVar16 << 1);
        }
        iVar11 = 0x100;
        if (uVar16 != 0) {
          iVar11 = uVar16 << 5;
        }
        iVar11 = FUN_1009ed10(iVar11);
        if (iVar11 != 0) {
          uVar17 = 0;
          if (*(int *)(param_1 + 0xd054) != 0) {
            do {
              puVar5 = (undefined8 *)(*local_c8 + uVar17 * 0x10);
              puVar6 = (undefined8 *)(iVar11 + uVar17 * 0x10);
              uVar17 = uVar17 + 1;
              uVar23 = *puVar5;
              puVar6[1] = puVar5[1];
              *puVar6 = uVar23;
            } while (uVar17 < *(uint *)(param_1 + 0xd054));
          }
          FUN_1009ed30(*(undefined4 *)(param_1 + 0xd04c));
          *(int *)(param_1 + 0xd04c) = iVar11;
          *local_c8 = iVar11;
          *(float **)(param_1 + 0xd058) = local_cc;
        }
      }
      uVar17 = *(uint *)(param_1 + 0xd054);
      if (*(uint *)(param_1 + 0xd058) != uVar17) {
        for (; uVar15 < uVar17; uVar17 = uVar17 - 1) {
          puVar5 = (undefined8 *)(*local_c8 + uVar17 * 0x10);
          puVar5[1] = puVar5[-1];
          *puVar5 = puVar5[-2];
        }
        *(int *)(param_1 + 0xd054) = *(int *)(param_1 + 0xd054) + 1;
        *(int *)(*local_c8 + uVar15 * 0x10 + 8) = iVar20;
        *(undefined4 *)(*local_c8 + uVar15 * 0x10 + 0xc) = uVar10;
        *(ulonglong *)(*local_c8 + uVar15 * 0x10) = uVar21;
      }
    }
LAB_1001b958:
    FUN_1009ed30(local_b8);
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + iVar20 * 4 + 0xcfa4);
  }
LAB_1001b978:
  *(int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x948) = param_1;
  piVar28 = (int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x634);
  *piVar28 = *piVar28 + 1;
  FUN_10088858(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
               *(undefined4 *)(param_1 + 0xcf2c));
  FUN_100895e0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
               *(undefined4 *)(param_1 + 0xcf2c));
  uVar21 = 0;
  FUN_10035c30(param_1,local_c0[0],0,0);
  FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
               *(undefined4 *)(param_1 + 0xcf28),uVar21 & 0xffffffff,1,0x80);
  FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_2[0x12],param_2[0xd],0,
               0x80);
  if (param_2[0x13] != 0.0) {
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_2[0x13],param_2[0xd],0,
                 0x80);
  }
  if (param_2[0xe] != 0.0) {
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_2[0xe],param_2[10],0,4);
  }
  fVar24 = param_2[0xf];
  if (fVar24 != 0.0) {
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),fVar24,param_2[10],0,4);
  }
  if (param_2[0x16] != 0.0) {
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_2[0x16],param_2[10],0,
                 0x10);
  }
  if ((iVar20 - 4U & 0xfffffffd) != 0) {
    if ((iVar20 - 5U & 0xfffffffd) != 0) {
      if (param_8 == '\0') {
        uVar17 = (uint)local_a0;
        if ((uint)local_a0 < 0xe) {
          uVar12 = (*local_c4)();
          lVar13 = (*extraout_w11_01)(uVar12);
          iVar20 = param_1 + uVar17 * 4;
          FUN_10089ba0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),1,
                       lVar13 + (ulonglong)(uint)((int)*(char *)(iVar20 + 0x5c) << 0xc));
          FUN_10089ba0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),2,
                       lVar13 + (ulonglong)(uint)((int)*(char *)(iVar20 + 0x5d) << 0xc));
          FUN_10089ba0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),3,
                       lVar13 + (ulonglong)(uint)((int)*(char *)(iVar20 + 0x5e) << 0xc));
          FUN_10089ba0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),4,
                       lVar13 + (ulonglong)(uint)((int)*(char *)(iVar20 + 0x5f) << 0xc));
        }
        if (local_c0[0] == 0.0) {
          uVar12 = (*local_c4)();
          lVar13 = (*extraout_w11_02)(uVar12);
          FUN_10089ba0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),5,lVar13 + 0x2000);
        }
      }
      goto LAB_1001bb5c;
    }
    FUN_10089850(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),7,(float)(uint)param_2[0xc],1)
    ;
  }
  FUN_10089850(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),7,(float)(uint)param_2[0xb],0);
LAB_1001bb5c:
  iVar20 = *(int *)(param_1 + 0xcf24);
  uVar21 = FUN_10087420(*(undefined4 *)(iVar20 + 0x1628),2,
                        *(undefined4 *)(*(int *)(iVar20 + 0x1340) + 0xc),
                        *(undefined8 *)(*(int *)(iVar20 + 0x1344) + 0x938),&local_90);
  if ((uVar21 & 1) != 0) {
    FUN_100894f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),1,auStack_84);
    local_b8 = (float *)param_2[0x14];
    fStack_b4 = param_2[0x15];
    local_a0 = 0x100000001;
    local_cc = (float *)0x1;
    if (fStack_b4 != 0.0) {
      local_cc = (float *)0x2;
    }
    uVar21 = ZEXT48(local_cc);
    uVar12 = (*local_c4)();
    (*extraout_w11_00)(uVar12,1,auStack_88,&local_cc,uVar21 & 0xffffffff,&local_b8,&local_a0,0);
    FUN_10089b00(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),6,local_90);
    local_b0 = (float *)param_2[0x10];
    local_ac = (float *)param_2[0x11];
    local_c0[0] = param_2[0x17];
    uVar9 = local_b0 != (float *)0x0;
    if (local_ac != (float *)0x0) {
      uVar9 = 2;
    }
    pfVar7 = local_c0;
    if (local_c0[0] == 0.0) {
      pfVar7 = (float *)0x0;
    }
    FUN_1008a260(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),uVar9,&local_b0,0,pfVar7);
    uVar12 = FUN_100203f8(*(int *)(param_1 + 0xcf24) + 0x1640,&DAT_100c3b70);
    *(undefined4 *)(param_1 + 0xcf48) = uVar12;
    if (local_98 == 0) {
      puVar14 = &DAT_100c3b00;
      if (param_2[0xe] == 0.0) {
        puVar14 = &DAT_100c3cf0;
      }
    }
    else {
      puVar14 = (undefined *)0x100c3cb8;
    }
    uVar12 = FUN_10020730(*(int *)(param_1 + 0xcf24) + 0x1630,puVar14);
    *(undefined4 *)(param_1 + 0xcf54) = uVar12;
    uVar12 = FUN_100201c0(*(int *)(param_1 + 0xcf24) + 0x1660);
    *(undefined4 *)(param_1 + 0xcf50) = uVar12;
    *(undefined4 *)(param_1 + 0xcf58) = *(undefined4 *)(param_1 + 0xd048);
    *(float *)(param_1 + 0xcf68) = param_2[0x18];
    *(float *)(param_1 + 0xcf6c) = param_2[0x19];
    *(float *)(param_1 + 0xcf88) = param_2[0x1a];
    if (param_2[0xe] == 0.0) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
      if (param_2[0xf] != 0.0) {
        uVar12 = 2;
      }
    }
    *(undefined4 *)(param_1 + 0xcf64) = uVar12;
    FUN_1001ab70(param_1,param_2,uVar10);
  }
  FUN_100887c0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 4,0);
  return;
}

