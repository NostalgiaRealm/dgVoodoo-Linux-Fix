/*
 * FUN_180210328 at 180210328
 * undefined FUN_180210328(void)
 * Address ranges: 180210328-1802105cb;1802105dc-180210b0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180210328(longlong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
             undefined8 param_5,longlong param_6)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint *puVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar19;
  undefined8 uVar18;
  uint *local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  uint local_1d8 [2];
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  int local_1c8;
  int local_1c4;
  uint local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  char local_1a8;
  char local_1a7;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 local_190;
  longlong *local_188;
  uint *local_180;
  longlong *plStack_178;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_160;
  int *local_158;
  undefined8 local_150;
  float local_148;
  undefined8 local_144;
  undefined8 local_138;
  ulonglong local_130;
  uint uStack_124;
  undefined1 auStack_120 [16];
  uint local_110;
  undefined4 uStack_10c;
  uint local_108;
  undefined4 local_100;
  longlong local_e8;
  uint *local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  lVar15 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  puVar14 = *(uint **)(param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8 + 0xd88);
  local_138 = param_5;
  local_e8 = param_6;
  FUN_1802056f0(*(undefined8 *)(lVar15 + 0x2278),&local_188,*(undefined4 *)(param_2 + 0xd98));
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar7,auStack_80);
  (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_00)(puVar14,auStack_120);
  uVar18 = CONCAT44(uVar19,local_100);
  uVar7 = FUN_1801f9cf0(param_1,local_1d8,param_2,local_138,CONCAT44(uStack_6c,local_70),local_68,
                        CONCAT44(uStack_10c,local_110),local_108,param_4,uVar18);
  uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if (((local_1d8[0] == 0) && (local_1a8 == '\0')) && (local_1a7 == '\0')) {
    return 0;
  }
  local_130 = lVar15 + 0x900;
  *(int *)(*(longlong *)(lVar15 + 0x1e48) + 0x684) =
       *(int *)(*(longlong *)(lVar15 + 0x1e48) + 0x684) + 1;
  if (*param_3 != 0) {
    uVar7 = FUN_18020f9d0(uVar7,local_130,param_3[1],*param_3,param_4);
  }
  if (local_1a8 != '\0') {
    uVar7 = FUN_180200648(*(undefined8 *)(lVar15 + 0x1e48),puVar14,0,0,4);
    local_1f0 = (uint *)0x0;
    local_1e8 = 0;
    uVar6 = FUN_1801fa110(uVar7,local_1d8,CONCAT44(uStack_10c,local_110),local_108,&local_180);
    uVar7 = FUN_1802020e0(*(undefined8 *)(lVar15 + 0x1e48),local_188,&local_1f0,uVar6,&local_180);
  }
  if (param_3[2] == 0) goto LAB_180210a00;
  uVar8 = FUN_1801fa070(uVar7,local_1d8,CONCAT44(uStack_10c,local_110),local_108);
  if ((uVar8 & 1) == 0) {
    uVar1 = *(uint *)(param_2 + 0x20);
    if (uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1802104d0);
      (*pcVar4)();
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (local_1c0 - local_1c8) / uVar1;
    }
    if (uVar2 < (uint)((local_1b0 - local_1b8) * 2)) {
      uVar1 = *(uint *)(param_2 + 0x24);
      if (uVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18021050c);
        (*pcVar4)();
      }
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = (uint)(local_1bc - local_1c4) / uVar1;
      }
      iVar13 = 1;
      if ((uint)((local_1ac - local_1b4) * 2) <= uVar2) goto LAB_18021051c;
    }
    else {
LAB_18021051c:
      iVar13 = 6;
    }
    bVar5 = *(int *)(param_2 + 0x2c) != 7;
    fVar16 = 4.2039e-45;
    if (bVar5) {
      fVar16 = 1.4013e-45;
    }
    iVar12 = 2;
    if (bVar5) {
      iVar12 = 0;
    }
    uVar8 = FUN_180209e88(*(undefined8 *)(lVar15 + 0x2290),iVar12 + iVar13,
                          *(undefined8 *)(*(longlong *)(lVar15 + 0x1e40) + 0x18),
                          *(undefined8 *)(*(longlong *)(lVar15 + 0x1e48) + 0xb78),&local_b0);
    if ((uVar8 & 1) == 0) goto LAB_180210a00;
    FUN_180209568(*(undefined8 *)(lVar15 + 0x910),&local_1f0,2,
                  *(undefined8 *)(*(longlong *)(lVar15 + 0x1e40) + 0x18),
                  *(undefined8 *)(lVar15 + 0x9d0));
    local_e0 = local_1f0;
    local_d8 = local_1e8;
    local_d0 = CONCAT44(uStack_1dc,local_1e0);
    if (local_1e8 != 0) {
      local_1f0 = (uint *)(lVar15 + 0x9e0);
      FUN_1801fa248(param_1,param_2);
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_d8,local_1f0,0x1040);
    }
    FUN_180209568(*(undefined8 *)(lVar15 + 0x908),&local_1f0,2,
                  *(undefined8 *)(*(longlong *)(lVar15 + 0x1e40) + 0x18),
                  *(undefined8 *)(lVar15 + 0x9d0));
    local_1a0 = local_1f0;
    local_198 = local_1e8;
    local_190 = CONCAT44(uStack_1dc,local_1e0);
    if (local_1e8 == 0) goto LAB_180210a00;
    *(longlong *)(*(longlong *)(lVar15 + 0x1e48) + 0xb88) = param_1;
    if ((*(int *)(param_2 + 0x2c) == 7) &&
       (uVar8 = FUN_180217630(param_1,*(undefined4 *)(param_2 + 0x10),&local_e0,&local_b0,&local_1a0
                              ,1,param_3[1],param_3[3],local_70,CONCAT44(uVar19,local_68)),
       (uVar8 & 1) != 0)) {
      param_3[1] = *(longlong *)(lVar15 + 0x23b8);
      plVar9 = (longlong *)
               FUN_1802056f0(*(undefined8 *)(lVar15 + 0x2270),&local_1f0,
                             *(int *)(lVar15 + 0x23a8) + 1,0);
      param_3[3] = *plVar9;
    }
    *(undefined4 *)(lVar15 + 0x980) = 1;
    *(undefined4 *)(lVar15 + 0x984) = local_100;
    uVar7 = FUN_1801a4558(lVar15 + 0x22b8,&DAT_180232e50);
    *(undefined8 *)(lVar15 + 0x950) = uVar7;
    uVar7 = FUN_180151eb0(lVar15 + 0x22a0,&DAT_180232de8);
    *(undefined8 *)(lVar15 + 0x968) = uVar7;
    uVar7 = FUN_180151bc0(lVar15 + 0x22e8,&DAT_180232e20);
    *(undefined8 *)(lVar15 + 0x960) = uVar7;
    if (*(int *)(*(longlong *)(lVar15 + 0x908) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(lVar15 + 0x908) + 0x34) = 0;
    }
    FUN_180200380(*(undefined8 *)(lVar15 + 0x1e48),*(undefined8 *)(lVar15 + 0x918));
    FUN_180201038(*(undefined8 *)(lVar15 + 0x1e48),*(undefined8 *)(lVar15 + 0x918));
    FUN_180200f68(*(undefined8 *)(lVar15 + 0x1e48),1,&local_a0);
    FUN_1802011b8(*(undefined8 *)(lVar15 + 0x1e48),5);
    local_1f0 = local_1a0;
    local_1e8 = 0x1000000200;
    FUN_1802017a0(*(undefined8 *)(lVar15 + 0x1e48),0,1,&local_1f0);
    uVar7 = FUN_1802013d8(*(undefined8 *)(lVar15 + 0x1e48),0,local_e0);
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_180 = local_1d8;
      plStack_178 = &local_b0;
      local_170 = &local_1a0;
      local_144 = 0;
      local_168 = local_130;
      local_158 = (int *)param_3[1];
      local_150 = param_3[3];
      local_160 = param_2;
      local_148 = fVar16;
      uVar7 = FUN_1801fa360(param_1,local_1d8,param_2,&local_180);
      param_3[1] = (longlong)local_158;
      param_3[3] = local_150;
    }
    uVar8 = FUN_1801fa070(uVar7,local_1d8,CONCAT44(uStack_10c,local_110),local_108);
    if ((uVar8 & 1) == 0) {
      *(undefined8 *)(lVar15 + 0x928) =
           *(undefined8 *)(lVar15 + (ulonglong)(byte)(&DAT_180231f48)[local_1d8[0]] * 8 + 0x1a40);
      *(undefined8 *)(lVar15 + 0x920) = *(undefined8 *)(lVar15 + 0x1b98);
      *(undefined8 *)(lVar15 + 0x970) = *(undefined8 *)(lVar15 + 0x1ba8);
      uVar7 = FUN_1801fda18(lVar15 + 0x2318,lVar15 + 0x918);
      FUN_180200380(*(undefined8 *)(lVar15 + 0x1e48),uVar7);
      FUN_180201150(*(undefined8 *)(lVar15 + 0x1e48),uVar7);
      FUN_180200648(*(undefined8 *)(lVar15 + 0x1e48),puVar14,0,0,4);
      FUN_180200648(*(undefined8 *)(lVar15 + 0x1e48),param_3[1],0,0,0x80);
      uVar7 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_01)(uVar7,1,CONCAT44(uStack_a4,local_a8),param_3[3],0);
      FUN_180201450(*(undefined8 *)(lVar15 + 0x1e48),1,local_b0);
      FUN_180201a60(*(undefined8 *)(lVar15 + 0x1e48),1,&local_188,0,0);
      local_1f0 = (uint *)0x0;
      local_1e0 = 0;
      local_130 = 0;
      uStack_124 = local_108;
      local_1e8 = CONCAT44((float)local_108,(float)local_110);
      uStack_1dc = 0x3f800000;
      FUN_180201da0(*(undefined8 *)(lVar15 + 0x1e48),1,&local_1f0);
      uVar7 = FUN_180201cc0(*(undefined8 *)(lVar15 + 0x1e48),1,&local_130);
      if ((&DAT_180231f88)[local_1d8[0]] == '\0') {
        puVar10 = (undefined8 *)0x0;
        uVar8 = 0;
      }
      else {
        uVar7 = (*(code *)puVar3)(0x18021e000);
        uVar7 = (*extraout_x11_02)(uVar7,&local_180);
        uVar8 = local_168 & 0xffffffff;
        puVar10 = local_170;
      }
      FUN_1801fa5b8(uVar7,param_2,local_1d8,local_198,puVar10,uVar8);
      FUN_180202208(*(undefined8 *)(lVar15 + 0x1e48),4,1,0,0);
      goto LAB_180210a00;
    }
  }
  FUN_180200648(*(undefined8 *)(lVar15 + 0x1e48),puVar14,0,0,0x400);
  FUN_180200648(*(undefined8 *)(lVar15 + 0x1e48),param_3[1],0,0,0x800);
  local_b0 = param_3[1];
  local_d8 = local_d8 & 0xffffffff00000000;
  uStack_c0 = 0;
  uStack_c8 = 0;
  local_b8 = 0;
  local_d0 = 0;
  local_a8 = 0;
  local_1a0 = (uint *)CONCAT44(local_1c4,local_1c8);
  local_a0 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  local_88 = 0;
  local_198 = (ulonglong)local_1c0 << 0x20;
  local_190 = CONCAT44(1,local_1bc);
  local_e0 = puVar14;
  FUN_180202040(*(undefined8 *)(lVar15 + 0x1e48),&local_e0,local_1b8,local_1b4,0,&local_b0,
                &local_1a0);
LAB_180210a00:
  if (local_e8 != 0) {
    fVar17 = (float)(uint)((local_1b0 - local_1b8) * *(int *)(param_2 + 0x20)) /
             (float)(int)(local_1c0 - local_1c8);
    plStack_178 = local_188;
    local_170 = (undefined8 *)CONCAT44(local_1d0,local_100);
    fVar16 = (float)(uint)((local_1ac - local_1b4) * *(int *)(param_2 + 0x24)) /
             (float)(local_1bc - local_1c4);
    local_168 = CONCAT44(local_110,uStack_1cc);
    local_160 = CONCAT44(local_160._4_4_,local_108);
    local_158 = &local_1b8;
    local_150 = CONCAT44(fVar16,fVar17);
    local_148 = (float)local_1b8 - (float)local_1c8 * fVar17;
    local_144 = CONCAT44(local_144._4_4_,(float)local_1b4 - (float)local_1c4 * fVar16);
    lVar11 = local_e8;
    local_180 = puVar14;
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_03)(lVar11,&local_180);
  }
  lVar15 = *(longlong *)(lVar15 + 0x1e48);
  iVar13 = *(int *)(lVar15 + 0x684) + -1;
  *(int *)(lVar15 + 0x684) = iVar13;
  if ((iVar13 == 0) && (*(int *)(lVar15 + 0x680) <= *(int *)(lVar15 + 0x678))) {
    FUN_1801ffee8(lVar15 + 8,0);
  }
  return 1;
}

