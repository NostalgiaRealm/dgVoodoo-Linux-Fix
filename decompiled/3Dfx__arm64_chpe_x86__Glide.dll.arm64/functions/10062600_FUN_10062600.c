/*
 * FUN_10062600 at 10062600
 * undefined FUN_10062600(void)
 * Address ranges: 10062600-10062bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_10062600(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 extraout_x1;
  undefined1 uVar10;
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
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  uint uVar11;
  int local_220 [3];
  undefined4 *local_214;
  int *local_210;
  undefined8 local_208;
  undefined8 local_200;
  int local_1f8;
  int local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 auStack_170 [256];
  undefined4 local_70;
  int local_54;
  int local_50;
  
  local_220[2] = param_1 + param_2 * 0x28;
  local_210 = (int *)(local_220[2] + 0x24);
  iVar2 = *local_210;
  *local_210 = iVar2 + 1;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar2 != 0) {
    return 1;
  }
  puVar1 = (undefined4 *)(local_220[2] + 0x18);
  iVar2 = param_1 + param_2 * 0x18;
  local_214 = puVar1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(*puVar1,param_3,&DAT_100a11a8,(undefined4 *)(iVar2 + 0x520));
  if (-1 < iVar5) {
    iVar5 = param_1 + param_2 * 0x1700;
    uVar6 = (*pcVar3)(*puVar1,extraout_x1,iVar2 + 0x524);
    (*extraout_w11_00)(uVar6,&DAT_1009e6d8);
    local_220[0] = 0;
    *(undefined1 *)(iVar2 + 0x535) = 0;
    uVar6 = (*pcVar3)();
    (*extraout_w11_01)(uVar6,&DAT_1009e6c8,local_220);
    local_220[1] = 0;
    uVar6 = (*pcVar3)();
    iVar7 = (*extraout_w11_02)(uVar6,&DAT_100a11b8,local_220 + 1);
    if (-1 < iVar7) {
      uVar6 = (*pcVar3)();
      (*extraout_w11_03)(uVar6,auStack_170);
      uVar6 = (*pcVar3)();
      (*extraout_w11_04)(uVar6,&local_1f8);
      if ((local_1f8 != local_54) || (uVar10 = 1, local_1f4 != local_50)) {
        uVar10 = 0;
      }
      *(undefined1 *)(iVar2 + 0x535) = uVar10;
      uVar6 = (*pcVar3)();
      (*extraout_w11_05)(uVar6);
    }
    uVar6 = (*pcVar3)();
    (*extraout_w11_06)(uVar6);
    uVar6 = (*pcVar3)();
    (*extraout_w11_07)(uVar6);
    uStack_1d8 = 0;
    local_1e0 = 0;
    uVar6 = (*pcVar3)();
    (*extraout_w11_08)(uVar6,1,&local_1e0,0x10);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    local_180 = 0;
    local_178 = 0;
    uVar6 = (*pcVar3)();
    (*extraout_w11_09)(uVar6,0,&local_1b0,0x3c);
    local_1f0 = 0;
    uVar6 = (*pcVar3)();
    (*extraout_w11_10)(uVar6,0x12,&local_1f0,8);
    uStack_1c8 = 0;
    local_1d0 = 0;
    local_1c0 = 0;
    uVar6 = (*pcVar3)();
    (*extraout_w11_11)(uVar6,0x15,&local_1d0,0x14);
    local_200 = 0;
    uVar6 = (*pcVar3)();
    iVar7 = (*extraout_w11_12)(uVar6,0x2c,&local_200,8);
    if (iVar7 < 0) {
      local_200 = 0;
    }
    local_208 = 0;
    uVar6 = (*pcVar3)();
    iVar8 = (*extraout_w11_13)(uVar6,0x2d,&local_208,8);
    iVar7 = 0;
    if (-1 < iVar8) {
      iVar7 = local_208._4_4_;
    }
    local_208 = CONCAT44(iVar7,(undefined4)local_208);
    if (((int)uStack_1d8 == 0) || (uStack_1d8._4_4_ == 0)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    *(undefined1 *)(iVar2 + 0x530) = uVar10;
    *(bool *)(iVar2 + 0x531) = uStack_1a0._4_4_ != 0;
    *(bool *)(iVar2 + 0x532) = 0 < local_1f0._4_4_;
    *(bool *)(iVar2 + 0x533) = 0xbfff < param_3 && (int)local_200 != 0;
    *(undefined4 *)(iVar2 + 0x52c) = (undefined4)uStack_1c8;
    *(bool *)(iVar2 + 0x534) = iVar7 != 0;
    local_220[0] = iVar5 + 0x1880;
    uVar9 = FUN_1005bc90(local_220[0]);
    if ((uVar9 & 1) != 0) {
      uVar9 = FUN_10061c68(param_1,param_2);
      if ((uVar9 & 1) != 0) {
        if ((*(int *)(param_1 + 0x2b8) == 0) ||
           (uVar9 = FUN_1007f728(FUN_1007f860), (uVar9 & 1) == 0)) {
          *(undefined8 *)(local_220[2] + 0x30) = 0;
        }
        uVar6 = (*pcVar3)();
        (*extraout_w11_14)(uVar6,auStack_170);
        *(int *)(iVar5 + 0x6c0) = param_3;
        uVar11 = 0;
        *(undefined4 *)(iVar5 + 0x6c4) = local_70;
        cVar4 = '\x01';
        if (*(uint *)(param_1 + 0x518) == 0) {
          return 1;
        }
        do {
          if (cVar4 == '\0') goto LAB_10062b54;
          uVar6 = (*pcVar3)();
          cVar4 = (*extraout_w11_15)(uVar6,param_2);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(param_1 + 0x518));
        if (cVar4 != '\0') {
          return 1;
        }
LAB_10062b54:
        FUN_10062230(param_1,param_2);
        FUN_10062488(param_1,param_2);
      }
      FUN_1005c050(local_220[0]);
    }
    uVar6 = (*pcVar3)();
    (*extraout_w11_16)(uVar6);
    *(undefined4 *)(iVar2 + 0x520) = 0;
  }
  *local_210 = *local_210 + -1;
  return 0;
}

