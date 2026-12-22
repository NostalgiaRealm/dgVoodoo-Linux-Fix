/*
 * FUN_100390f8 at 100390f8
 * undefined FUN_100390f8(void)
 * Address ranges: 100390f8-100394af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100390f8(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                 byte param_7)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined8 local_90;
  undefined4 local_88;
  int iStack_84;
  uint local_80;
  undefined4 uStack_7c;
  int *local_78;
  int iStack_74;
  undefined8 local_70;
  int local_68;
  undefined4 local_64;
  uint local_60;
  int local_58;
  int local_54;
  undefined8 local_48;
  
  piVar2 = (int *)(param_2 + 0x20);
  iStack_84 = *piVar2;
  local_80 = *(uint *)(param_2 + 0x24);
  uVar8 = param_3;
  auVar14 = FUN_10028590(param_3,param_4,iStack_84,local_80,param_6,param_7);
  local_48 = auVar14._8_8_;
  local_70 = auVar14._0_8_;
  local_90 = 0;
  uVar12 = auVar14._4_4_;
  local_88 = 0;
  uVar13 = auVar14._12_4_;
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar13 - uVar12 >> 4);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_60 = (uint)*(byte *)(param_2 + 0x49);
  uStack_7c = 1;
  if (uVar8 < param_4) {
    local_80 = uVar13;
    if (auVar14._8_4_ != 0) {
      local_80 = uVar13 + 1;
    }
    local_90 = (ulonglong)uVar12 << 0x20;
    if (param_5 != 0) {
      local_64 = *(undefined4 *)(param_2 + (uint)param_7 * 4 + 0xfc);
      auVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar4 = (*extraout_w11)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_ & 0xffffffff,0,3,0,&local_58)
      ;
      if (-1 < iVar4) {
        iStack_74 = (uint)param_7 * 2 + 2;
        param_6 = iStack_74 * param_6;
        iVar4 = local_58 + local_54 * uVar12;
        local_78 = piVar2;
        local_68 = param_1 + 0x138;
        if ((code *)local_70 != (code *)0x0) {
          FUN_10088200(iVar4 + iStack_74 * (int)(code *)local_70,param_3 + param_5,
                       (*piVar2 - (int)(code *)local_70) * iStack_74);
          uVar12 = uVar12 + 1;
          iVar4 = local_54 + iVar4;
        }
        uVar3 = local_48;
        iVar1 = iStack_74;
        piVar2 = local_78;
        param_5 = param_5 + uVar12 * param_6;
        if (uVar12 <= uVar13) {
          local_70 = CONCAT44(local_70._4_4_,pcVar11);
          do {
            iVar10 = (int)uVar3;
            if (uVar12 != uVar13) {
              iVar10 = *piVar2;
            }
            FUN_10088200(iVar4,param_5,iVar1 * iVar10);
            uVar12 = uVar12 + 1;
            param_5 = param_5 + param_6;
            iVar4 = local_54 + iVar4;
          } while (uVar12 <= uVar13);
          pcVar11 = (code *)local_70;
        }
        uVar5 = (*pcVar11)();
        (*extraout_w11_00)(uVar5,local_64,0);
      }
      auVar14._8_8_ = local_48;
      auVar14._0_8_ = local_70;
      uVar12 = local_90._4_4_;
    }
    uVar6 = (ulonglong)uVar12;
    if (uVar12 != 0) goto LAB_10039364;
  }
  else {
    uVar6 = 0;
  }
  local_48 = auVar14._8_8_;
  local_70 = auVar14._0_8_;
  if (local_80 == *(uint *)(*(int *)(param_1 + 0x138) + 0x9c) && local_60 == 0) {
    if ((param_7 & 1) == 0) {
      iVar4 = 0xfc;
      iVar1 = 0xc4;
    }
    else {
      iVar4 = 0x100;
      iVar1 = 0xdc;
    }
    puVar9 = (undefined4 *)(param_2 + iVar1);
    puVar7 = (undefined4 *)(param_2 + iVar4);
    uVar5 = (*pcVar11)();
    (*extraout_w11_02)(uVar5,*puVar9,*puVar7);
    return;
  }
LAB_10039364:
  local_48 = auVar14._8_8_;
  local_70 = auVar14._0_8_;
  if ((param_7 & 1) == 0) {
    puVar7 = (undefined4 *)(param_2 + 0xfc);
    uVar5 = (*pcVar11)();
    (*extraout_w11_03)(uVar5,*extraout_w8_00,0,0,uVar6 & 0xffffffff,0,*puVar7,0,&local_90);
  }
  else {
    puVar7 = (undefined4 *)(param_2 + 0x100);
    uVar5 = (*pcVar11)();
    (*extraout_w11_01)(uVar5,*extraout_w8,0,0,uVar6 & 0xffffffff,0,*puVar7,0,&local_90);
  }
  return;
}

