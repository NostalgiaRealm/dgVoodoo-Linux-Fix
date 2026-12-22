/*
 * FUN_10094bb0 at 10094bb0
 * undefined FUN_10094bb0(void)
 * Address ranges: 10094bb0-1009565f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10094bb0(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            float *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  byte bVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [4];
  char cStack_ec;
  bool bStack_eb;
  undefined1 uStack_ea;
  bool bStack_e9;
  undefined8 uStack_e8;
  int local_e0;
  float *local_dc;
  int *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  uint local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  float fStack_90;
  float fStack_8c;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  float fStack_60;
  float fStack_5c;
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_d8 = (int *)(param_6 + 4);
  local_e0 = *local_d8;
  iVar2 = 0;
  if (param_7 != 0) {
    iVar2 = param_7 + -0x88;
  }
  iVar18 = 0;
  if (param_6 != 0) {
    iVar18 = param_6 + -0x88;
  }
  iVar3 = param_6 + -0x88;
  if (local_e0 == 0) {
    iVar3 = iVar18;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar2,param_4,param_5);
  (*pcVar11)();
  (*extraout_w11_00)(iVar3,param_2,param_3);
  if (((*(char *)(param_8 + 0xb) != '\0') && (*(char *)(param_8 + 10) == '\0')) &&
     (*(char *)((int)param_8 + 0x2b) == '\0')) {
    local_dc = param_8 + 4;
    piVar5 = (int *)&DAT_0000002c;
    if (param_7 != 0) {
      piVar5 = (int *)(param_7 + -0x5c);
    }
    iVar18 = param_4 + *piVar5 * param_5;
    iVar7 = param_2 + *(int *)(iVar3 + 0x2c) * param_3;
    piVar5 = (int *)&DAT_00000080;
    if (param_7 != 0) {
      piVar5 = (int *)(param_7 + -8);
    }
    if ((*piVar5 == 0) ||
       (iVar17 = (*(code *)PTR_FUN_10154214)(*piVar5 + iVar18 * 0x1c + 0xc), iVar17 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((*(int *)(iVar3 + 0x80) == 0) ||
       (iVar17 = (*(code *)PTR_FUN_10154214)(*(int *)(iVar3 + 0x80) + iVar7 * 0x1c + 0xc),
       iVar17 != 0)) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    if ((local_e0 == 0) || (bVar8)) {
LAB_10094d98:
      uVar21 = 2;
    }
    else {
      (*pcVar11)();
      cVar14 = (*extraout_w11_01)(iVar3);
      if (cVar14 != '\0') goto LAB_10094d98;
      uVar21 = 0;
    }
    if (bVar1) {
LAB_10094dd4:
      uVar20 = 1;
    }
    else {
      (*pcVar11)();
      bVar15 = (*extraout_w11_02)(iVar2);
      uVar20 = (uint)bVar15;
      if (bVar15 != 0) goto LAB_10094dd4;
    }
    fVar23 = (float)(uVar20 | uVar21);
    fVar22 = fVar23;
    if (local_e0 != 0) {
      (*pcVar11)();
      cVar14 = (*extraout_w11_03)(iVar3);
      if ((cVar14 != '\0') && (*(int *)(iVar3 + 0x74) != 0)) {
        pfVar4 = (float *)&DAT_00000074;
        if (param_7 != 0) {
          pfVar4 = (float *)(param_7 + -0x14);
        }
        if (*pfVar4 != 0.0) {
          piVar5 = (int *)&DAT_00000060;
          if (param_7 != 0) {
            piVar5 = (int *)(param_7 + -0x28);
          }
          iVar18 = (*(code *)PTR_FUN_10154214)(*piVar5 + iVar18 * 0x1c + 0xc);
          if (iVar18 != 0) {
            iVar18 = (*(code *)PTR_FUN_10154214)(*(int *)(iVar3 + 0x60) + iVar7 * 0x1c + 0xc);
            fVar22 = 0.0;
            if (iVar18 == 0) {
              fVar22 = fVar23;
            }
          }
        }
      }
    }
    pfVar4 = (float *)&DAT_00000058;
    if (param_7 != 0) {
      pfVar4 = (float *)(param_7 + -0x30);
    }
    local_12c = *pfVar4;
    if (local_12c == 0.0) {
      pfVar4 = (float *)&DAT_00000054;
      if (param_7 != 0) {
        pfVar4 = (float *)(param_7 + -0x34);
      }
      local_12c = *pfVar4;
    }
    local_128 = *(float *)(iVar3 + 0x58);
    if (local_128 == 0.0) {
      local_128 = *(float *)(iVar3 + 0x54);
    }
    pfVar4 = (float *)&DAT_0000005c;
    if (param_7 != 0) {
      pfVar4 = (float *)(param_7 + -0x2c);
    }
    local_130 = *pfVar4;
    if (((int)fVar22 - 1U & 0xfffffffd) != 0) {
      if (fVar22 == 0.0) {
        pfVar4 = (float *)&DAT_00000074;
        if (param_7 != 0) {
          pfVar4 = (float *)(param_7 + -0x14);
        }
        local_12c = *pfVar4;
        local_128 = *(float *)(iVar3 + 0x74);
      }
      else {
        if (fVar22 != 2.8026e-45) goto LAB_10094f50;
        pfVar4 = (float *)&DAT_00000074;
        if (param_7 != 0) {
          pfVar4 = (float *)(param_7 + -0x14);
        }
        local_12c = *pfVar4;
      }
      pfVar4 = (float *)&DAT_0000007c;
      if (param_7 != 0) {
        pfVar4 = (float *)(param_7 + -0xc);
      }
      local_130 = *pfVar4;
    }
LAB_10094f50:
    piVar5 = (int *)&DAT_0000001c;
    if (param_7 != 0) {
      piVar5 = (int *)(param_7 + -0x6c);
    }
    fStack_124 = fVar22;
    if ((*piVar5 == 0) && (*(int *)(iVar3 + 0x1c) == 0)) {
      (*pcVar11)();
      cVar14 = (*extraout_w11_04)(iVar2);
      if (cVar14 == '\0') {
        (*pcVar11)();
        cVar14 = (*extraout_w11_05)(iVar3);
        uVar16 = 0;
        if (cVar14 == '\0') goto LAB_10094ff0;
      }
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
LAB_10094ff0:
    _local_f0 = CONCAT14(uVar16,local_f0);
    piVar6 = (int *)&DAT_00000034;
    if (param_7 != 0) {
      piVar6 = (int *)(param_7 + -0x54);
    }
    _local_f0 = CONCAT17(*piVar6 - 3U < 3,_local_f0);
    (*pcVar11)();
    fVar23 = (float)(*extraout_w11_06)(iVar2);
    (*pcVar11)();
    fVar24 = (float)(*extraout_w11_07)(iVar2);
    if ((fVar23 != 1.0) || (uVar16 = 0, fVar24 != 1.0)) {
      uVar16 = 1;
    }
    local_b0 = CONCAT31(local_b0._1_3_,uVar16);
    if (((uint)fVar22 & 1) == 0) {
      fVar23 = 1.0;
      fVar24 = 1.0;
    }
    (*(code *)PTR_FUN_10154270)
              (&uStack_c0,(int)((float)(int)*local_dc * fVar23),
               (int)((float)(int)param_8[5] * fVar24),(int)((float)(int)param_8[6] * fVar23),
               (int)((float)(int)param_8[7] * fVar24));
    (*pcVar11)();
    fVar23 = (float)(*extraout_w11_08)(iVar3);
    (*pcVar11)();
    fVar24 = (float)(*extraout_w11_09)(iVar3);
    if ((fVar23 != 1.0) || (uVar16 = 0, fVar24 != 1.0)) {
      uVar16 = 1;
    }
    local_b0._0_2_ = CONCAT11(uVar16,(undefined1)local_b0);
    if (((uint)fVar22 & 2) == 0) {
      fVar23 = 1.0;
      fVar24 = 1.0;
    }
    (*(code *)PTR_FUN_10154270)
              (&local_d0,(int)((float)(int)*param_8 * fVar23),(int)((float)(int)param_8[1] * fVar24)
               ,(int)((float)(int)param_8[2] * fVar23),(int)((float)(int)param_8[3] * fVar24));
    _local_f0 = CONCAT44(_cStack_ec,local_b0);
    uStack_108 = uStack_c8;
    local_110 = local_d0;
    local_f8 = uStack_b8;
    local_100 = uStack_c0;
    uVar19 = (*pcVar11)();
    (*extraout_w11_10)(uVar19,&local_70);
    uVar19 = (*pcVar11)();
    (*extraout_w11_11)(uVar19,&local_a0);
    if (((((int)local_110 != 0) || (local_110._4_4_ != 0)) ||
        ((uint)uStack_108 != local_70 >> (ulonglong)(param_2 & 0x1f))) ||
       (bVar1 = true, uStack_108._4_4_ != local_6c >> (ulonglong)(param_2 & 0x1f))) {
      bVar1 = false;
    }
    if ((((int)local_100 != 0) || (local_100._4_4_ != 0)) ||
       (((uint)local_f8 != local_a0 >> (ulonglong)(param_4 & 0x1f) ||
        (bVar8 = true, local_f8._4_4_ != local_9c >> (ulonglong)(param_4 & 0x1f))))) {
      bVar8 = false;
    }
    local_120 = fStack_90;
    fStack_11c = fStack_60;
    local_118 = fStack_8c;
    fStack_114 = fStack_5c;
    if ((bVar8) && (bVar1)) {
      _local_f0 = CONCAT16(1,_local_f0);
      bVar9 = true;
LAB_10095300:
      if ((((local_98 != 1) || (local_68 != 1)) || (local_94 != 1)) || (bVar1 = true, local_64 != 1)
         ) goto LAB_10095334;
    }
    else {
      _local_f0 = (uint7)_local_f0;
      bVar9 = false;
      if ((bVar8) && (bVar9 = false, bVar1)) goto LAB_10095300;
LAB_10095334:
      bVar1 = false;
    }
    uVar13 = _local_f0;
    _local_f0 = CONCAT15(bVar1,_local_f0);
    uVar12 = _local_f0;
    if (((fStack_90 == fStack_60) && (*piVar5 == *(int *)(iVar3 + 0x1c))) &&
       (((uint)local_f8 - (int)local_100 == (uint)uStack_108 - (int)local_110 &&
        (local_f8._4_4_ - local_100._4_4_ == uStack_108._4_4_ - local_110._4_4_)))) {
      bStack_e9 = SUB81(uVar13,7);
      if (bStack_e9 == false) {
        if (fStack_8c == fStack_5c) {
          if (fStack_5c == 1.4013e-45) {
            local_f0[0] = (char)uVar13;
            local_f0[1] = SUB81(uVar13,1);
            if (local_f0[1] != local_f0[0]) goto LAB_100953b4;
LAB_100953c0:
            bVar15 = 1;
          }
          else {
LAB_100953b4:
            if (bVar9) goto LAB_100953c0;
            bVar15 = 0;
          }
          if ((fStack_5c == 1.4013e-45) ||
             (bVar10 = 0,
             0xa000 < *(int *)(*(int *)(param_1 + 0x1cf20) + *(int *)(param_1 + 0x34) * 0x1510 +
                              0x520))) {
            bVar10 = 1;
          }
          bVar1 = (bool)(bVar10 & bVar15);
        }
        else {
          bVar1 = fStack_5c == 1.4013e-45 && bVar1;
        }
        cStack_ec = SUB81(uVar13,4);
        if (cStack_ec != '\0') {
          bVar1 = false;
        }
      }
      else {
        bVar1 = fStack_8c == fStack_5c && bVar9;
      }
      if (bVar1) {
        _local_f0 = uVar12;
        uVar16 = FUN_100909e0(param_1,param_2,param_3,param_4,param_5,iVar3,iVar2,&local_130,param_8
                             );
        goto LAB_100955dc;
      }
    }
  }
  local_100 = 0;
  local_f8 = 0;
  _local_f0 = 0;
  uStack_e8 = 0;
  if (*(char *)(param_8 + 0xb) == '\0') {
    local_12c = param_8[1];
    local_130 = *param_8;
    fStack_124 = param_8[3];
    local_128 = param_8[2];
    uStack_108 = CONCAT44(param_5,param_4);
    local_110 = CONCAT44(param_3,param_2);
    local_120 = param_8[4];
    fStack_11c = param_8[5];
    local_118 = param_8[6];
    fStack_114 = param_8[7];
    uVar16 = FUN_100915c8(param_1,&local_130,iVar3,iVar2,*local_d8 == 0,0,param_8[8],param_8[9],
                          *(undefined1 *)(param_8 + 10));
  }
  else {
    local_130 = (float)(int)*param_8;
    local_12c = (float)(int)param_8[1];
    fStack_124 = (float)(int)param_8[3];
    local_128 = (float)(int)param_8[2];
    local_120 = (float)(int)param_8[4];
    fStack_11c = (float)(int)param_8[5];
    local_118 = (float)(int)param_8[6];
    fStack_114 = (float)(int)param_8[7];
    uStack_108 = CONCAT44(param_5,param_4);
    local_110 = CONCAT44(param_3,param_2);
    uVar16 = FUN_100915c8(param_1,&local_130,iVar3,iVar2,*local_d8 == 0,param_8,param_8[8],
                          param_8[9],*(undefined1 *)(param_8 + 10));
  }
LAB_100955dc:
  (*pcVar11)();
  (*extraout_w11_12)(iVar2,param_4,param_5);
  (*pcVar11)();
  (*extraout_w11_13)(iVar3,param_2,param_3);
  return uVar16;
}

