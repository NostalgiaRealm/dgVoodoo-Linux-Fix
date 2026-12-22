/*
 * FUN_18010c098 at 18010c098
 * undefined FUN_18010c098(void)
 * Address ranges: 18010c098-18010c613
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18010c098(longlong param_1,longlong *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  longlong *plVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong extraout_x8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  undefined1 auVar14 [16];
  ulonglong local_178;
  undefined4 local_170;
  longlong *local_168;
  longlong local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_170 = 0;
  local_178 = param_1 + 0x4000;
  local_168 = param_2;
  FUN_180108570();
  plVar7 = local_168;
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  lVar13 = *param_2;
  iVar4 = *(int *)(&DAT_180222be8 + (longlong)param_3 * 4);
  bVar8 = *(int *)(param_1 + 0x69c) != 0;
  iVar5 = *(int *)(&DAT_180222bb4 + (longlong)iVar4 * 8) +
          *(int *)(&DAT_180222bb0 + (longlong)iVar4 * 8) * param_5;
  uVar1 = *(uint *)(local_178 + 0x27cc) & *(uint *)(lVar13 + 0x10);
  uVar2 = *(uint *)(local_178 + 0x27d8) & uVar1;
  if (uVar2 == uVar1) {
    uVar2 = *(uint *)(local_178 + 0x27dc) & uVar1;
    local_178 = CONCAT44(local_178._4_4_,uVar2);
    FUN_18010bbf0(param_1,uVar2,0);
    uVar11 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11)(uVar11,iVar4,*param_2,param_2[2],param_4,iVar5,bVar8);
    FUN_18010ba98(param_1,local_178 & 0xffffffff,0);
    FUN_18010b9f8(param_1,uVar1,0);
  }
  else if (uVar2 == 0) {
    local_160 = local_168[2];
    if (local_160 == 0) {
      if ((((*(int *)(lVar13 + 4) == 0) || (*(int *)(param_1 + 0x69c) == 0)) ||
          (*(uint *)(param_1 + 0x360) < 9)) || (*(char *)(param_1 + 0x681b) == '\0')) {
        if ((uVar1 == 1) && (*(int *)(lVar13 + 0xc) == *(int *)(local_178 + 0x2748))) {
          lVar13 = (ulonglong)*(uint *)(local_178 + 0x2788) +
                   (ulonglong)(uint)(*(int *)(local_178 + 0x2748) * param_4);
          auVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                              (*(undefined8 *)(*(longlong *)(param_1 + 0x66c8) + 8));
          (*extraout_x11_03)(auVar14._0_8_,iVar4,auVar14._8_8_,lVar13 + extraout_x8);
        }
        else {
          FUN_18010b8a0(param_1,lVar13,uVar1,param_4,&local_150);
          uVar11 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_04)(uVar11,iVar4,local_168[1],&local_150,iVar5,bVar8);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x698);
        uVar9 = FUN_180114868(param_1);
        local_178 = CONCAT44(local_178._4_4_,uVar9);
        lVar13 = FUN_18010cd18(param_1 + 0x348,&local_178);
        uVar12 = FUN_1801200a8(param_1,iVar5,*(undefined4 *)(lVar13 + 0xc));
        if ((uVar12 & 1) != 0) {
          uStack_148 = 0;
          local_150 = 0;
          uStack_138 = 0;
          uStack_140 = 0;
          uStack_128 = 0;
          local_130 = 0;
          uStack_118 = 0;
          uStack_120 = 0;
          uStack_108 = 0;
          local_110 = 0;
          uStack_f8 = 0;
          uStack_100 = 0;
          uStack_e8 = 0;
          local_f0 = 0;
          uStack_d8 = 0;
          uStack_e0 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          uStack_b8 = 0;
          uStack_c0 = 0;
          uStack_a8 = 0;
          local_b0 = 0;
          uStack_98 = 0;
          uStack_a0 = 0;
          uStack_88 = 0;
          local_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          uStack_48 = 0;
          local_50 = 0;
          FUN_18010b938(param_1,*plVar7,&local_150);
          uVar10 = FUN_18021da48();
          FUN_18021da90(0x3fc0);
          uVar9 = 7;
          if (iVar3 == 0) {
            uVar9 = 5;
          }
          FUN_1801203e8(param_1,&local_150,*(undefined8 *)(param_1 + 0xde8),lVar13,uVar9,0,iVar5,
                        param_4,0,0);
          uVar11 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_02)(uVar11,iVar4,lVar13,*(undefined8 *)(param_1 + 0xde8),
                             *(undefined4 *)(lVar13 + 0xc),iVar5,0);
          FUN_18021da90(uVar10);
        }
      }
    }
    else if ((uVar1 == 1) && (*(int *)(lVar13 + 0xc) == *(int *)(local_178 + 0x2748))) {
      auVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                          ((ulonglong)*(uint *)(local_178 + 0x2788) +
                           (ulonglong)(uint)(*(int *)(local_178 + 0x2748) * param_4));
      (*extraout_x11_00)(auVar14._0_8_,iVar4,auVar14._8_8_);
    }
    else {
      FUN_18010b8a0(param_1,lVar13,uVar1,param_4,&local_150);
      uVar11 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_01)(uVar11,iVar4,local_168[1],local_160,&local_150,iVar5);
    }
  }
  else {
    uVar12 = FUN_18010bd30(param_1,uVar1 & (*(uint *)(local_178 + 0x27d8) ^ 0xffffffff),param_4,
                           iVar5);
    if ((uVar12 & 1) == 0) {
      local_170 = 0x8876086d;
    }
    else {
      uVar2 = *(uint *)(local_178 + 0x27dc) & uVar1;
      local_178 = CONCAT44(local_178._4_4_,uVar2);
      FUN_18010bbf0(param_1,uVar2,0);
      uVar11 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_05)(uVar11,iVar4,*param_2,param_2[2],param_4,iVar5,bVar8);
      uVar11 = FUN_18010b9f8(param_1,uVar1,0);
      FUN_18010ba98(uVar11,local_178 & 0xffffffff);
    }
  }
  if ((*(char *)(param_1 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f2) == '\0')) {
    bVar8 = false;
    if (*(char *)(param_1 + 0x2cd) == '\0') goto LAB_18010c564;
  }
  else {
    bVar8 = true;
  }
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_06)();
  uVar11 = (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_07)(uVar11,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8));
  if (bVar8) {
    uVar11 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_08)(uVar11,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8));
    if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f3) != '\0') {
      thunk_FUN_18021ce00();
    }
  }
LAB_18010c564:
  if (*(char *)(param_1 + 0x2ce) == '\0') {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_09)();
    if (*(longlong *)(param_1 + 0x50) != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_10)();
    }
    *(undefined1 *)(param_1 + 0x2ce) = 1;
  }
  if (*(char *)(param_1 + 0x2cf) != '\0') {
    if (*(int *)(param_1 + 0x4e0) != 0) {
      uVar11 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_11)(uVar11,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8),1)
      ;
    }
    *(undefined1 *)(param_1 + 0x2cf) = 0;
  }
  return local_170;
}

