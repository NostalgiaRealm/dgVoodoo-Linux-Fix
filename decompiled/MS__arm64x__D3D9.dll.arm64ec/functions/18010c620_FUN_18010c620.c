/*
 * FUN_18010c620 at 18010c620
 * undefined FUN_18010c620(void)
 * Address ranges: 18010c620-18010cd0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18010c620(longlong param_1,longlong *param_2,int param_3,int param_4,uint param_5,int param_6,
             int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong extraout_x1;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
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
  uint uVar13;
  undefined1 auVar14 [16];
  uint in_stack_fffffffffffffe40;
  uint in_stack_fffffffffffffe48;
  uint local_18c;
  uint local_188;
  uint local_184;
  int local_180;
  longlong *local_178;
  longlong local_170;
  undefined4 local_168;
  longlong local_160;
  longlong local_158;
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
  
  local_158 = param_1 + 0x4000;
  local_168 = 0;
  local_188 = param_5;
  local_178 = param_2;
  FUN_180108570();
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  local_160 = *(longlong *)(&DAT_000066c0 + param_1);
  iVar2 = *(int *)(&DAT_180222be8 + (longlong)param_4 * 4);
  local_180 = *(int *)(local_160 + 0x54);
  local_18c = (uint)(*(int *)(param_1 + 0x69c) != 0);
  local_184 = (uint)(local_180 == 0x66);
  iVar3 = *(int *)(&DAT_180222bb4 + (longlong)iVar2 * 8) +
          *(int *)(&DAT_180222bb0 + (longlong)iVar2 * 8) * param_8;
  lVar8 = *local_178;
  uVar9 = *(uint *)(local_158 + 0x27cc) & *(uint *)(lVar8 + 0x10);
  uVar13 = *(uint *)(local_158 + 0x27d8) & uVar9;
  if (uVar13 == uVar9) {
    local_170 = *(longlong *)(local_160 + 8);
    uVar13 = *(uint *)(local_158 + 0x27e4);
    local_188 = *(uint *)(local_158 + 0x27dc) & uVar9;
    FUN_18010bbf0(param_1,local_188,uVar13 & 1);
    uVar7 = (*(code *)puVar5)(0x18021e000);
    (*extraout_x11)(uVar7,iVar2,*local_178,local_178[2],local_170,param_3,param_7,iVar3,
                    local_184 & 0xff,local_18c & 0xff);
    FUN_18010b9f8(param_1,uVar9,1);
LAB_18010cba4:
    FUN_18010ba98(param_1,local_188,uVar13 & 1);
  }
  else if (uVar13 == 0) {
    local_170 = local_178[2];
    if (local_170 == 0) {
      if ((((*(int *)(lVar8 + 4) == 0) || (*(int *)(param_1 + 0x69c) == 0)) ||
          (*(uint *)(param_1 + 0x360) < 9)) || (*(char *)(param_1 + 0x681b) == '\0')) {
        if ((uVar9 == 1) && (*(int *)(lVar8 + 0xc) == *(int *)(local_158 + 0x2748))) {
          uVar10 = (ulonglong)*(uint *)(local_158 + 0x2788);
          lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8);
          iVar3 = param_7 << 2;
          if (local_180 != 0x66) {
            iVar3 = param_7 << 1;
          }
          auVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                              (0x18021e000,*(undefined8 *)(param_1 + 0x28),lVar8,uVar10,lVar11,
                               *(int *)(local_158 + 0x2748),iVar3,*(undefined8 *)(local_160 + 8));
          (*extraout_x11_03)(auVar14._0_8_,iVar2,auVar14._8_8_,lVar11 + (uVar10 & 0xffffffff));
        }
        else {
          FUN_18010b8a0(param_1,lVar8,uVar9,0,&local_150);
          uVar9 = param_7 << 2;
          if (local_180 != 0x66) {
            uVar9 = param_7 << 1;
          }
          uVar10 = (ulonglong)uVar9;
          lVar8 = *(longlong *)(local_160 + 8);
          uVar7 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_04)(uVar7,iVar2,local_178[1],&local_150,param_6,
                             lVar8 + (uVar10 & 0xffffffff),iVar3,param_3,local_184 & 0xff,
                             local_18c & 0xff);
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x698);
        local_18c = FUN_180114868(param_1);
        local_170 = FUN_18010cd18(param_1 + 0x348,&local_18c);
        uVar10 = FUN_1801200a8(param_1,local_188 + param_6,*(undefined4 *)(local_170 + 0xc));
        if ((uVar10 & 1) != 0) {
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
          FUN_18010b938(param_1,*local_178,&local_150);
          local_18c = FUN_18021da48();
          FUN_18021da90(0x3fc0);
          uVar12 = 7;
          if (iVar1 == 0) {
            uVar12 = 5;
          }
          FUN_1801203e8(param_1,&local_150,*(undefined8 *)(param_1 + 0xde8),local_170,uVar12,
                        local_188,param_6,param_3 + local_188,in_stack_fffffffffffffe40 & 0xffffff00
                        ,in_stack_fffffffffffffe48 & 0xffffff00);
          uVar9 = param_7 << 2;
          if (local_180 != 0x66) {
            uVar9 = param_7 << 1;
          }
          uVar10 = (ulonglong)uVar9;
          lVar8 = *(longlong *)(*(longlong *)(&DAT_000066c0 + param_1) + 8);
          uVar7 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_02)(uVar7,iVar2,local_170,*(undefined8 *)(param_1 + 0xde8),
                             *(undefined4 *)(local_170 + 0xc),param_6,lVar8 + (uVar10 & 0xffffffff),
                             iVar3,0,local_184 & 0xff,0);
          FUN_18021da90(local_18c);
        }
      }
    }
    else {
      FUN_18010b8a0(param_1,lVar8,uVar9,0,&local_150);
      if ((uVar9 == 1) && (*(int *)(extraout_x1 + 0xc) == *(int *)(local_158 + 0x2748))) {
        uVar10 = (ulonglong)*(uint *)(local_158 + 0x2788);
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8);
        auVar14 = (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_00)(auVar14._0_8_,iVar2,auVar14._8_8_,local_170,lVar8 + (uVar10 & 0xffffffff)
                          );
      }
      else {
        uVar9 = param_7 << 2;
        if (local_180 != 0x66) {
          uVar9 = param_7 << 1;
        }
        uVar10 = (ulonglong)uVar9;
        lVar8 = *(longlong *)(local_160 + 8);
        uVar7 = (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_01)(uVar7,iVar2,local_178[1],local_170,&local_150,param_6,
                           lVar8 + (uVar10 & 0xffffffff),iVar3,param_3,local_184 & 0xff);
      }
    }
  }
  else {
    uVar10 = FUN_18010bd30(param_1,uVar9 & (*(uint *)(local_158 + 0x27d8) ^ 0xffffffff),
                           param_3 + local_188,param_6);
    if ((uVar10 & 1) != 0) {
      uVar13 = *(uint *)(local_158 + 0x27e4);
      local_188 = *(uint *)(local_158 + 0x27dc) & uVar9;
      FUN_18010bbf0(param_1,local_188,uVar13 & 1);
      lVar8 = *(longlong *)(&DAT_000066c0 + param_1);
      uVar6 = *(int *)(lVar8 + 0x54) == 0x66;
      uVar7 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_05)(uVar7,iVar2,*local_178,local_178[2],*(undefined8 *)(lVar8 + 8),param_3,
                         param_7,iVar3,uVar6,local_18c & 0xff);
      FUN_18010b9f8(param_1,uVar9,1);
      goto LAB_18010cba4;
    }
    local_168 = 0x88760827;
  }
  if ((*(char *)(param_1 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f2) == '\0')) {
    bVar4 = false;
    if (*(char *)(param_1 + 0x2cd) == '\0') goto LAB_18010cc60;
  }
  else {
    bVar4 = true;
  }
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_06)();
  uVar7 = (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_07)(uVar7,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8));
  if (bVar4) {
    uVar7 = (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_08)(uVar7,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8));
    if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f3) != '\0') {
      thunk_FUN_18021ce00();
    }
  }
LAB_18010cc60:
  if (*(char *)(param_1 + 0x2ce) == '\0') {
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_09)();
    if (*(longlong *)(param_1 + 0x50) != 0) {
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_10)();
    }
    *(undefined1 *)(param_1 + 0x2ce) = 1;
  }
  if (*(char *)(param_1 + 0x2cf) != '\0') {
    if (*(int *)(param_1 + 0x4e0) != 0) {
      uVar7 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_11)(uVar7,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8),1);
    }
    *(undefined1 *)(param_1 + 0x2cf) = 0;
  }
  return local_168;
}

