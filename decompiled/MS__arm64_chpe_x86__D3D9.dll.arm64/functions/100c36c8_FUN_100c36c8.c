/*
 * FUN_100c36c8 at 100c36c8
 * undefined FUN_100c36c8(void)
 * Address ranges: 100c36c8-100c42bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c36c8(int param_1,float *param_2,float param_3,uint param_4,uint param_5,uint param_6,
                 char param_7,char param_8)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  code *extraout_w11;
  float *pfVar21;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  float fVar25;
  float extraout_s16;
  undefined8 uVar26;
  float fVar27;
  float extraout_s17;
  float fVar28;
  float extraout_s18;
  float fVar29;
  float extraout_s19;
  float fVar30;
  float fVar31;
  float *local_d8;
  float fStack_d4;
  code *local_d0;
  undefined8 local_c8;
  uint local_c0;
  float local_bc;
  uint local_b8 [2];
  float local_b0;
  float fStack_ac;
  uint local_a8;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined8 local_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  uint local_68;
  uint local_60;
  
  local_a8 = param_6 & 0xff;
  uVar24 = (ulonglong)param_5;
  local_d0 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_c0 = param_4;
  local_b0 = param_3;
  if (param_8 == '\0') {
    local_d8 = param_2 + 4;
    fVar29 = *local_d8;
    pfVar21 = param_2 + 6;
    fVar27 = *pfVar21;
    pfVar1 = param_2 + 5;
    pfVar2 = param_2 + 7;
    fVar28 = *pfVar1;
    fVar30 = ((fVar27 - fVar29) / (param_2[2] - *param_2)) * 0.495;
    fVar25 = *pfVar2;
    local_c8 = CONCAT44(local_c8._4_4_,((fVar25 - fVar28) / (param_2[3] - param_2[1])) * 0.495);
    if ((int)param_5 < 0) {
      param_8 = FUN_100df470(uVar24);
      fVar27 = extraout_s17;
      fVar28 = extraout_s18;
      fVar29 = extraout_s19;
      fVar25 = extraout_s16;
    }
    else {
      param_8 = param_5 - 4 < 2;
    }
    if (param_8 == '\0') {
      fVar31 = (float)(float *)local_c8;
    }
    else {
      uVar13 = (*local_d0)();
      (*extraout_w11)(uVar13,auStack_78);
      local_68 = local_68 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      local_60 = local_60 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      if (local_68 == 0) {
        local_68 = 1;
      }
      fVar27 = (float)local_68;
      if (local_60 == 0) {
        local_60 = 1;
      }
      fVar31 = (float)local_60;
      fVar25 = 1.0;
      if (param_7 == '\0') {
        fVar25 = 0.5;
      }
      fVar30 = fVar30 / fVar27;
      fVar29 = (*local_d8 + fVar25) / fVar27;
      fVar28 = (*pfVar1 + fVar25) / fVar31;
      fVar27 = (*pfVar21 + fVar25) / fVar27;
      fVar25 = (*pfVar2 + fVar25) / fVar31;
      fVar31 = (float)(float *)local_c8 / fVar31;
    }
    *local_d8 = fVar29 - fVar30;
    *pfVar1 = fVar28 - fVar31;
    *pfVar21 = fVar27 - fVar30;
    *pfVar2 = fVar25 - fVar31;
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    if (*(int *)(&DAT_10187d30 + local_c0 * 4) == 0x20) {
      iVar23 = local_c0 * 0x2c;
      uVar17 = 4;
      if (((&DAT_10194220)[iVar23] & 7) == 0) {
        uVar17 = 0;
      }
      uVar17 = ((((int)(char)(&DAT_10194220)[iVar23] << 0x15) >> 0x18 |
                ((int)(char)(&DAT_10194222)[iVar23] >> 3) << 2) & 0xffU |
               ((uint)(int)(char)(&DAT_10194224)[iVar23] >> 3 & 0xf |
               (uVar17 | (uint)(((int)(char)(&DAT_10194226)[iVar23] & 7U) != 0) << 5 |
                (uint)(((int)(char)(&DAT_10194224)[iVar23] & 7U) != 0) << 4 |
                (uint)(((int)(char)(&DAT_10194222)[iVar23] & 7U) != 0) << 3 |
               (uint)(int)(char)(&DAT_10194226)[iVar23] >> 3 & 3) << 2) << 4) << 8;
    }
    else {
      uVar17 = 0;
    }
    uVar24 = (ulonglong)
             (~((uint)(*(char *)(local_c0 + 0x10187730) != '\0') << 0x1e) & 0x40000000 |
              ((uVar17 & 0xff00) >> 8 | (uVar17 >> 0x10) << 8) << 0x12 | param_5 & 0x8003ffff);
  }
  iVar23 = (int)uVar24;
  if (iVar23 < 0) {
    puVar3 = (uint *)(param_1 + 0x1d054);
    uVar17 = *puVar3;
    if (uVar17 != 0) {
      uVar18 = 0;
      uVar19 = uVar17;
      do {
        uVar20 = uVar19 + uVar18 >> 1;
        uVar22 = *(ulonglong *)(*(int *)(param_1 + 0x1d050) + uVar20 * 0x10);
        uVar11 = uVar20;
        if (uVar22 <= uVar24) {
          if (uVar24 <= uVar22) break;
          uVar18 = uVar20 + 1;
          uVar20 = uVar18;
          uVar11 = uVar19;
        }
        uVar19 = uVar11;
      } while (uVar19 != uVar18);
      if (uVar20 != uVar17) {
        if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0x1d050)) == uVar24) &&
           (puVar6 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0x1d050)),
           puVar6 != (undefined4 *)0x0)) {
          uVar13 = *puVar6;
          goto LAB_100c3cd8;
        }
      }
    }
    pfVar21 = (float *)(param_1 + 0x1d050);
    local_c8 = CONCAT44(local_c8._4_4_,(int *)(param_1 + 0x1d05c));
    iVar9 = *(int *)(param_1 + 0x1d060);
    uVar13 = 0;
    iVar10 = *(int *)(param_1 + 0x1d05c);
    local_98 = 0x100;
    local_94 = 1;
    local_d8 = pfVar21;
    local_a0 = FUN_10156250(0x100);
    uVar14 = 0x50;
    if (0xbfff < *(int *)(iVar10 + iVar9 * 0x1700 + 0x6c0)) {
      uVar14 = 0x51;
    }
    local_9c = local_a0;
    uVar22 = FUN_100df538(uVar24,uVar14,1,&local_a0);
    uVar17 = local_a0;
    local_b8[0] = local_a0;
    if ((uVar22 & 1) != 0) {
      iVar9 = local_9c - local_a0;
      FUN_10142070(*(float *)local_c8,local_a0,iVar9);
      uVar13 = FUN_10146d40(iVar9,uVar17);
      uVar17 = *puVar3;
      uVar18 = 0;
      if (uVar17 != 0) {
        uVar19 = 0;
        uVar20 = uVar17;
        do {
          uVar18 = uVar20 + uVar19 >> 1;
          uVar22 = *(ulonglong *)((int)*local_d8 + uVar18 * 0x10);
          uVar11 = uVar18;
          if (uVar22 <= uVar24) {
            if (uVar24 <= uVar22) break;
            uVar19 = uVar18 + 1;
            uVar18 = uVar19;
            uVar11 = uVar20;
          }
          uVar20 = uVar11;
        } while (uVar20 != uVar19);
        if ((uVar18 != uVar17) &&
           (puVar7 = (ulonglong *)((int)*pfVar21 + uVar18 * 0x10), *puVar7 == uVar24)) {
          *(undefined4 *)((int)puVar7 + 0xc) = uVar13;
          goto LAB_100c3cb8;
        }
      }
      uVar19 = *(uint *)(param_1 + 0x1d058);
      local_c8 = CONCAT44(local_c8._4_4_,(uint *)(param_1 + 0x1d058));
      if (uVar19 == uVar17) {
        local_bc = 2.24208e-44;
        if (uVar19 != 0) {
          local_bc = (float)(uVar19 << 1);
        }
        iVar9 = 0x100;
        if (uVar19 != 0) {
          iVar9 = uVar19 << 5;
        }
        local_d8 = (float *)FUN_10156250(iVar9);
        if (local_d8 != (float *)0x0) {
          uVar17 = 0;
          if (*puVar3 != 0) {
            do {
              puVar8 = (undefined8 *)((int)*pfVar21 + uVar17 * 0x10);
              iVar9 = uVar17 * 4;
              uVar17 = uVar17 + 1;
              uVar26 = *puVar8;
              *(undefined8 *)(local_d8 + iVar9 + 2) = puVar8[1];
              *(undefined8 *)(local_d8 + iVar9) = uVar26;
            } while (uVar17 < *puVar3);
          }
          FUN_10156270(*(int *)(param_1 + 0x1d04c));
          *pfVar21 = (float)local_d8;
          *(int *)(param_1 + 0x1d04c) = (int)local_d8;
          *(float *)local_c8 = local_bc;
        }
      }
      uVar17 = *puVar3;
      if (*(float *)local_c8 != (float)uVar17) {
        for (; uVar18 < uVar17; uVar17 = uVar17 - 1) {
          puVar8 = (undefined8 *)((int)*pfVar21 + uVar17 * 0x10);
          puVar8[1] = puVar8[-1];
          *puVar8 = puVar8[-2];
        }
        *puVar3 = *puVar3 + 1;
        *(int *)((int)*pfVar21 + uVar18 * 0x10 + 8) = iVar23;
        *(undefined4 *)((int)*pfVar21 + uVar18 * 0x10 + 0xc) = uVar13;
        *(ulonglong *)((int)*pfVar21 + uVar18 * 0x10) = uVar24;
      }
    }
LAB_100c3cb8:
    FUN_10156270(local_b8[0]);
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + iVar23 * 4 + 0x1cfa4);
  }
LAB_100c3cd8:
  piVar4 = (int *)(param_1 + 0x1cf24);
  *(int *)(*(int *)(*piVar4 + 0x1344) + 0x948) = param_1;
  piVar5 = (int *)(*(int *)(*piVar4 + 0x1344) + 0x634);
  *piVar5 = *piVar5 + 1;
  FUN_10132438(*(undefined4 *)(*piVar4 + 0x1344),*(undefined4 *)(param_1 + 0x1cf2c));
  FUN_101337d0(*(undefined4 *)(*piVar4 + 0x1344),*(undefined4 *)(param_1 + 0x1cf2c));
  uVar24 = 0;
  FUN_100e0a90(param_1,local_b0,0,0);
  FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),*(undefined4 *)(param_1 + 0x1cf28),
               uVar24 & 0xffffffff,1,0x80);
  FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),param_2[0x12],param_2[0xd],0,0x80);
  if (param_2[0x13] != 0.0) {
    FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),param_2[0x13],param_2[0xd],0,0x80);
  }
  if (param_2[0xe] != 0.0) {
    FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),param_2[0xe],param_2[10],0,4);
  }
  fVar27 = param_2[0xf];
  if (fVar27 != 0.0) {
    FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),fVar27,param_2[10],0,4);
  }
  if (param_2[0x16] != 0.0) {
    FUN_10132788(*(undefined4 *)(*piVar4 + 0x1344),param_2[0x16],param_2[10],0,0x10);
  }
  uVar17 = local_c0;
  if ((iVar23 - 4U & 0xfffffffd) != 0) {
    if ((iVar23 - 5U & 0xfffffffd) != 0) {
      if (param_8 == '\0') {
        if (local_c0 < 0xe) {
          uVar14 = (*local_d0)();
          lVar15 = (*extraout_w11_01)(uVar14);
          iVar23 = param_1 + uVar17 * 4;
          FUN_10133d90(*(undefined4 *)(*piVar4 + 0x1344),1,
                       lVar15 + (ulonglong)(uint)((int)*(char *)(iVar23 + 0x5c) << 0xc));
          FUN_10133d90(*(undefined4 *)(*piVar4 + 0x1344),2,
                       lVar15 + (ulonglong)(uint)((int)*(char *)(iVar23 + 0x5d) << 0xc));
          FUN_10133d90(*(undefined4 *)(*piVar4 + 0x1344),3,
                       lVar15 + (ulonglong)(uint)((int)*(char *)(iVar23 + 0x5e) << 0xc));
          FUN_10133d90(*(undefined4 *)(*piVar4 + 0x1344),4,
                       lVar15 + (ulonglong)(uint)((int)*(char *)(iVar23 + 0x5f) << 0xc));
        }
        if (local_b0 == 0.0) {
          uVar14 = (*local_d0)();
          lVar15 = (*extraout_w11_02)(uVar14);
          FUN_10133d90(*(undefined4 *)(*piVar4 + 0x1344),5,lVar15 + 0x2000);
        }
      }
      goto LAB_100c3ecc;
    }
    FUN_10133a40(*(undefined4 *)(*piVar4 + 0x1344),7,(float)(uint)param_2[0xc],1);
  }
  FUN_10133a40(*(undefined4 *)(*piVar4 + 0x1344),7,(float)(uint)param_2[0xb],0);
LAB_100c3ecc:
  iVar23 = *piVar4;
  uVar24 = FUN_101403b0(*(undefined4 *)(iVar23 + 0x1628),2,
                        *(undefined4 *)(*(int *)(iVar23 + 0x1340) + 0xc),
                        *(undefined8 *)(*(int *)(iVar23 + 0x1344) + 0x938),&local_90);
  if ((uVar24 & 1) != 0) {
    FUN_101336e0(*(undefined4 *)(*piVar4 + 0x1344),1,auStack_84);
    local_b0 = param_2[0x14];
    fStack_ac = param_2[0x15];
    local_c8 = 0x100000001;
    local_b8[0] = 1;
    if (fStack_ac != 0.0) {
      local_b8[0] = 2;
    }
    uVar24 = (ulonglong)local_b8[0];
    uVar14 = (*local_d0)();
    (*extraout_w11_00)(uVar14,1,auStack_88,local_b8,uVar24 & 0xffffffff,&local_b0,&local_c8,0);
    FUN_10133cf0(*(undefined4 *)(*piVar4 + 0x1344),6,local_90);
    local_d8 = (float *)param_2[0x10];
    fStack_d4 = param_2[0x11];
    local_bc = param_2[0x17];
    uVar12 = local_d8 != (float *)0x0;
    if (fStack_d4 != 0.0) {
      uVar12 = 2;
    }
    pfVar21 = &local_bc;
    if (local_bc == 0.0) {
      pfVar21 = (float *)0x0;
    }
    FUN_10134450(*(undefined4 *)(*piVar4 + 0x1344),uVar12,&local_d8,0,pfVar21);
    uVar14 = FUN_100c8da0(*piVar4 + 0x1640,&DAT_1018ae10);
    *(undefined4 *)(param_1 + 0x1cf48) = uVar14;
    if (local_a8 == 0) {
      puVar16 = &DAT_1018ada8;
      if (param_2[0xe] == 0.0) {
        puVar16 = &DAT_1018af90;
      }
    }
    else {
      puVar16 = (undefined *)0x1018af58;
    }
    uVar14 = FUN_100685f0(*piVar4 + 0x1630,puVar16);
    *(undefined4 *)(param_1 + 0x1cf54) = uVar14;
    uVar14 = FUN_10068230(*piVar4 + 0x1660,&DAT_1018ade0);
    *(undefined4 *)(param_1 + 0x1cf50) = uVar14;
    *(undefined4 *)(param_1 + 0x1cf58) = *(undefined4 *)(param_1 + 0x1d048);
    *(float *)(param_1 + 0x1cf68) = param_2[0x18];
    *(float *)(param_1 + 0x1cf6c) = param_2[0x19];
    *(float *)(param_1 + 0x1cf88) = param_2[0x1a];
    if (param_2[0xe] == 0.0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 1;
      if (param_2[0xf] != 0.0) {
        uVar14 = 2;
      }
    }
    *(undefined4 *)(param_1 + 0x1cf64) = uVar14;
    FUN_100c3228(param_1,param_2,uVar13);
  }
  FUN_101323a0(*(int *)(*piVar4 + 0x1344) + 4,0);
  return;
}

