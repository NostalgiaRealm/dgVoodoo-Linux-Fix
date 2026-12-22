/*
 * FUN_100343e8 at 100343e8
 * undefined FUN_100343e8(void)
 * Address ranges: 100343e8-100348a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100343e8(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                 byte param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  int local_b8;
  int *local_b4;
  int *local_b0;
  uint local_ac;
  int local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  int local_9c;
  uint local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  int local_88;
  ulonglong local_80;
  uint local_78;
  int iStack_74;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  int iStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_70 = CONCAT44(local_70._4_4_,param_1);
  iVar3 = *(int *)(param_1 + 0x138);
  local_b8 = *(int *)(iVar3 + 0x3184);
  piVar6 = (int *)(param_2 + 0x20);
  local_78 = (uint)param_7;
  iStack_54 = *piVar6;
  local_b0 = *(int **)(iVar3 + 0x3180);
  local_50 = *(uint *)(param_2 + 0x24);
  local_ac = param_3;
  iStack_74 = param_2;
  uVar9 = local_78;
  auVar11 = FUN_100392d0(param_3,param_4,iStack_54,local_50,param_6);
  local_80 = auVar11._8_8_;
  local_58 = 0;
  uStack_60 = 0;
  uVar7 = auVar11._4_4_;
  uVar10 = auVar11._12_4_;
  uStack_4c = 1;
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar10 - uVar7 >> 4);
  local_68 = local_80;
  if (param_3 < param_4) {
    uStack_60 = (ulonglong)uVar7 << 0x20;
    local_50 = uVar10;
    if (auVar11._8_4_ != 0) {
      local_50 = uVar10 + 1;
    }
    if (param_5 != 0) {
      iVar3 = uVar9 * 2 + 2;
      uVar9 = param_2 + uVar9 * 0x20;
      iVar8 = auVar11._0_4_;
      local_b4 = piVar6;
      if (((char)local_b0[local_b8 * 6 + 0x14c] != '\0') &&
         (uVar5 = FUN_1005fcc0(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x138) + 0x3180) + 0x176c0),
                               *(undefined4 *)(uVar9 + 0xdc)),
         pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, (uVar5 & 1) != 0)) {
        local_90 = 0;
        uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar3 = (*extraout_w11)(uVar2,0,&local_90,0);
        if (iVar3 < 0) {
          return;
        }
        uVar9 = uVar7;
        if (iVar8 != 0) {
          local_a0 = 0;
          if (uVar10 == uVar7) {
            local_9c = (int)(code *)local_80;
          }
          else {
            local_9c = *piVar6;
          }
          uVar9 = uVar7 + 1;
          uStack_94 = 1;
          local_a8 = iVar8;
          uStack_a4 = uVar7;
          local_98 = uVar9;
          uVar2 = (*pcVar1)();
          (*extraout_w11_00)(uVar2,0,&local_a8);
        }
        piVar6 = local_b4;
        if (uVar9 <= uVar10) {
          local_a8 = 0;
          local_70 = local_68 & 0xffffffff;
          local_9c = *local_b4;
          local_a0 = 0;
          local_98 = uVar10;
          if ((int)local_68 == local_9c) {
            local_98 = uVar10 + 1;
          }
          uStack_94 = 1;
          uStack_a4 = uVar9;
          uVar2 = (*pcVar1)();
          (*extraout_w11_01)(uVar2,0,&local_a8);
          uVar7 = uVar10;
          if ((((int)local_70 != *piVar6) || (uVar7 = uVar10 + 1, uVar10 == uVar10 + 1)) &&
             ((int)local_68 != 0)) {
            local_a0 = 0;
            local_9c = (int)local_68;
            local_a8 = 0;
            local_98 = uVar10 + 1;
            uStack_94 = 1;
            uStack_a4 = uVar7;
            uVar2 = (*pcVar1)();
            (*extraout_w11_02)(uVar2,0,&local_a8);
          }
        }
        uVar2 = (*pcVar1)();
        (*extraout_w11_03)(uVar2,0,0);
        return;
      }
      local_88 = uVar9 + 0xe4;
      local_b8 = 0;
      local_48 = 0;
      local_80 = CONCAT44(local_80._4_4_,__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer);
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar4 = (*extraout_w11_04)(uVar2,0,&local_48,&local_b8);
      if (-1 < iVar4) {
        piVar6 = (int *)(uVar9 + 0xf8);
        iVar4 = local_b8 + *piVar6 * uVar7;
        local_b0 = piVar6;
        if (iVar8 != 0) {
          FUN_10083580(iVar4 + iVar3 * iVar8,local_ac + param_5,(*local_b4 - iVar8) * iVar3);
          uVar7 = uVar7 + 1;
          iVar4 = *piVar6 + iVar4;
        }
        uVar5 = local_68;
        piVar6 = local_b0;
        param_5 = param_5 + uVar7 * iVar3 * param_6;
        for (; uVar7 <= uVar10; uVar7 = uVar7 + 1) {
          iVar8 = (int)uVar5;
          if (uVar7 != uVar10) {
            iVar8 = *local_b4;
          }
          local_ac = uVar9;
          FUN_10083580(iVar4,param_5,iVar3 * iVar8);
          param_5 = param_5 + iVar3 * param_6;
          iVar4 = *piVar6 + iVar4;
          uVar9 = local_ac;
        }
      }
      local_90 = CONCAT44(*(int *)(uVar9 + 0xf8) * local_50,*(int *)(uVar9 + 0xf8) * uStack_60._4_4_
                         );
      uVar2 = (*(code *)local_80)();
      (*extraout_w11_05)(uVar2,0,&local_90);
    }
  }
  FUN_10034230(local_70 & 0xffffffff,iStack_74,&uStack_60,local_78);
  return;
}

