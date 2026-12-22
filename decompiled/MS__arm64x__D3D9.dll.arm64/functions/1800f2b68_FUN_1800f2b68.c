/*
 * FUN_1800f2b68 at 1800f2b68
 * undefined FUN_1800f2b68(void)
 * Address ranges: 1800f2b68-1800f32f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800f2b68(longlong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
             undefined8 param_5,undefined8 *param_6)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar18;
  undefined8 uVar16;
  longlong lVar17;
  uint local_1f0 [2];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  int local_1e0;
  int local_1dc;
  uint local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  char local_1c0;
  char local_1bf;
  uint *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  longlong local_1a0;
  undefined8 local_198;
  longlong *local_190;
  uint *local_188;
  float local_180;
  float fStack_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  uint *local_158;
  longlong *plStack_150;
  undefined8 local_148;
  undefined8 local_140;
  longlong local_138;
  int *local_130;
  undefined8 local_128;
  float local_120;
  undefined8 local_11c;
  undefined1 auStack_110 [16];
  uint local_100;
  undefined4 uStack_fc;
  uint local_f8;
  undefined4 local_f0;
  uint *local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  lVar13 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  puVar12 = *(uint **)(param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8 + 0xd88);
  FUN_1800e3900(*(undefined8 *)(lVar13 + 0x2278),&local_190,*(undefined4 *)(param_2 + 0xd98));
  (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],auStack_90);
  (**(code **)(*(longlong *)puVar12 + 0x50))(puVar12,auStack_110);
  uVar16 = CONCAT44(uVar18,local_f0);
  uVar6 = FUN_1800dfef8(param_1,local_1f0,param_2,param_5,CONCAT44(uStack_7c,local_80),local_78,
                        CONCAT44(uStack_fc,local_100),local_f8,param_4,uVar16);
  uVar18 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if (((local_1f0[0] == 0) && (local_1c0 == '\0')) && (local_1bf == '\0')) {
    return 0;
  }
  *(int *)(*(longlong *)(lVar13 + 0x1e48) + 0x684) =
       *(int *)(*(longlong *)(lVar13 + 0x1e48) + 0x684) + 1;
  if (*param_3 != 0) {
    uVar6 = FUN_1800f22c0(uVar6,lVar13 + 0x900U,param_3[1],*param_3,param_4);
  }
  if (local_1c0 != '\0') {
    uVar6 = FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),puVar12,0,0,4);
    local_1b8 = (uint *)0x0;
    local_1b0 = 0;
    uVar5 = FUN_1800e0348(uVar6,local_1f0,CONCAT44(uStack_fc,local_100),local_f8,&local_158);
    uVar6 = FUN_1800e5f48(*(undefined8 *)(lVar13 + 0x1e48),local_190,&local_1b8,uVar5,&local_158);
  }
  if (param_3[2] == 0) goto LAB_1800f31f0;
  uVar7 = FUN_1800e0298(uVar6,local_1f0,CONCAT44(uStack_fc,local_100),local_f8);
  if ((uVar7 & 1) == 0) {
    uVar1 = *(uint *)(param_2 + 0x20);
    if (uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f2cf4);
      (*pcVar3)();
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (local_1d8 - local_1e0) / uVar1;
    }
    if (uVar2 < (uint)((local_1c8 - local_1d0) * 2)) {
      uVar1 = *(uint *)(param_2 + 0x24);
      if (uVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f2d30);
        (*pcVar3)();
      }
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = (uint)(local_1d4 - local_1dc) / uVar1;
      }
      iVar11 = 1;
      if ((uint)((local_1c4 - local_1cc) * 2) <= uVar2) goto LAB_1800f2d40;
    }
    else {
LAB_1800f2d40:
      iVar11 = 6;
    }
    bVar4 = *(int *)(param_2 + 0x2c) != 7;
    fVar14 = 4.2039e-45;
    if (bVar4) {
      fVar14 = 1.4013e-45;
    }
    iVar10 = 2;
    if (bVar4) {
      iVar10 = 0;
    }
    uVar7 = FUN_1800ee840(*(undefined8 *)(lVar13 + 0x2290),iVar10 + iVar11,
                          *(undefined8 *)(*(longlong *)(lVar13 + 0x1e40) + 0x18),
                          *(undefined8 *)(*(longlong *)(lVar13 + 0x1e48) + 0xb78),&local_c0);
    if ((uVar7 & 1) == 0) goto LAB_1800f31f0;
    FUN_1800ea9b0(*(undefined8 *)(lVar13 + 0x910),&local_188,2,
                  *(undefined8 *)(*(longlong *)(lVar13 + 0x1e40) + 0x18),
                  *(undefined8 *)(lVar13 + 0x9d0));
    local_d0 = CONCAT44(fStack_17c,local_180);
    local_d8 = local_188;
    local_c8 = local_178;
    if (local_d0 != 0) {
      lVar17 = lVar13 + 0x9e0;
      FUN_1800e0478(param_1,param_2);
      uVar18 = (undefined4)((ulonglong)lVar17 >> 0x20);
      thunk_FUN_1800013f0(local_d0,lVar13 + 0x9e0,0x1040);
      if (*(int *)(*(longlong *)(lVar13 + 0x910) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(lVar13 + 0x910) + 0x34) = 0;
      }
    }
    FUN_1800ea9b0(*(undefined8 *)(lVar13 + 0x908),&local_188,2,
                  *(undefined8 *)(*(longlong *)(lVar13 + 0x1e40) + 0x18),
                  *(undefined8 *)(lVar13 + 0x9d0));
    local_1a0 = CONCAT44(fStack_17c,local_180);
    local_1a8 = local_188;
    local_198 = local_178;
    if (local_1a0 == 0) goto LAB_1800f31f0;
    *(longlong *)(*(longlong *)(lVar13 + 0x1e48) + 0xb88) = param_1;
    if ((*(int *)(param_2 + 0x2c) == 7) &&
       (uVar7 = FUN_1800fb0c0(param_1,*(undefined4 *)(param_2 + 0x10),&local_d8,&local_c0,&local_1a8
                              ,1,param_3[1],param_3[3],local_80,CONCAT44(uVar18,local_78)),
       (uVar7 & 1) != 0)) {
      param_3[1] = *(longlong *)(lVar13 + 0x23b8);
      plVar8 = (longlong *)
               FUN_1800e3900(*(undefined8 *)(lVar13 + 0x2270),&local_1b8,
                             *(int *)(lVar13 + 0x23a8) + 1,0);
      param_3[3] = *plVar8;
    }
    *(undefined4 *)(lVar13 + 0x980) = 1;
    *(undefined4 *)(lVar13 + 0x984) = local_f0;
    uVar6 = FUN_180090328(lVar13 + 0x22b8,&DAT_18022b320);
    *(undefined8 *)(lVar13 + 0x950) = uVar6;
    uVar6 = FUN_180045770(lVar13 + 0x22a0,&DAT_18022b2b0);
    *(undefined8 *)(lVar13 + 0x968) = uVar6;
    uVar6 = FUN_180045480(lVar13 + 0x22e8,&DAT_18022b2e8);
    *(undefined8 *)(lVar13 + 0x960) = uVar6;
    if (*(int *)(*(longlong *)(lVar13 + 0x908) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(lVar13 + 0x908) + 0x34) = 0;
    }
    FUN_1800e46b8(*(undefined8 *)(lVar13 + 0x1e48),*(undefined8 *)(lVar13 + 0x918));
    FUN_1800e5140(*(undefined8 *)(lVar13 + 0x1e48),*(undefined8 *)(lVar13 + 0x918));
    FUN_1800e5088(*(undefined8 *)(lVar13 + 0x1e48),1,&local_b0);
    FUN_1800e5278(*(undefined8 *)(lVar13 + 0x1e48),5);
    local_1b8 = local_1a8;
    local_1b0 = 0x1000000200;
    FUN_1800e5728(*(undefined8 *)(lVar13 + 0x1e48),0,1,&local_1b8);
    uVar6 = FUN_1800e5420(*(undefined8 *)(lVar13 + 0x1e48),0,local_d8);
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_158 = local_1f0;
      plStack_150 = &local_c0;
      local_11c = 0;
      local_148 = &local_1a8;
      local_130 = (int *)param_3[1];
      local_128 = param_3[3];
      local_140 = lVar13 + 0x900U;
      local_138 = param_2;
      local_120 = fVar14;
      uVar6 = FUN_1800e0590(param_1,local_1f0,param_2,&local_158);
      param_3[1] = (longlong)local_130;
      param_3[3] = local_128;
    }
    uVar7 = FUN_1800e0298(uVar6,local_1f0,CONCAT44(uStack_fc,local_100),local_f8);
    if ((uVar7 & 1) == 0) {
      *(undefined8 *)(lVar13 + 0x928) =
           *(undefined8 *)(lVar13 + (ulonglong)(byte)(&DAT_18022b1d8)[local_1f0[0]] * 8 + 0x1a40);
      *(undefined8 *)(lVar13 + 0x920) = *(undefined8 *)(lVar13 + 0x1b98);
      *(undefined8 *)(lVar13 + 0x970) = *(undefined8 *)(lVar13 + 0x1ba8);
      uVar6 = FUN_1800e97e0(lVar13 + 0x2318,lVar13 + 0x918);
      FUN_1800e46b8(*(undefined8 *)(lVar13 + 0x1e48),uVar6);
      FUN_1800e5228(*(undefined8 *)(lVar13 + 0x1e48),uVar6);
      FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),puVar12,0,0,4);
      FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),param_3[1],0,0,0x80);
      plVar8 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20 + 0x6d0);
      (**(code **)(*plVar8 + 0xc0))(plVar8,1,CONCAT44(uStack_b4,local_b8),param_3[3],0);
      FUN_1800e5480(*(undefined8 *)(lVar13 + 0x1e48),1,local_c0);
      FUN_1800e59a0(*(undefined8 *)(lVar13 + 0x1e48),1,&local_190,0,0);
      local_188 = (uint *)0x0;
      local_1b8 = (uint *)0x0;
      local_180 = (float)local_100;
      fStack_17c = (float)local_f8;
      local_1b0 = CONCAT44(local_f8,local_100);
      local_178 = 0x3f80000000000000;
      FUN_1800e5c80(*(undefined8 *)(lVar13 + 0x1e48),1,&local_188);
      uVar6 = FUN_1800e5bb8(*(undefined8 *)(lVar13 + 0x1e48),1,&local_1b8);
      if ((&DAT_18022b218)[local_1f0[0]] == '\0') {
        puVar9 = (undefined8 *)0x0;
        uVar7 = 0;
      }
      else {
        uVar6 = (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],&local_158);
        uVar7 = local_140 & 0xffffffff;
        puVar9 = local_148;
      }
      FUN_1800e07b8(uVar6,param_2,local_1f0,local_1a0,puVar9,uVar7);
      FUN_1800e6040(*(undefined8 *)(lVar13 + 0x1e48),4,1,0,0);
      goto LAB_1800f31f0;
    }
  }
  FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),puVar12,0,0,0x400);
  FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),param_3[1],0,0,0x800);
  local_c0 = param_3[1];
  local_180 = 0.0;
  uStack_168 = 0;
  local_170 = 0;
  local_160 = 0;
  local_178 = 0;
  local_b8 = 0;
  local_1a8 = (uint *)CONCAT44(local_1dc,local_1e0);
  local_b0 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  local_98 = 0;
  local_1a0 = (ulonglong)local_1d8 << 0x20;
  local_198 = CONCAT44(1,local_1d4);
  local_188 = puVar12;
  FUN_1800e5ec0(*(undefined8 *)(lVar13 + 0x1e48),&local_188,local_1d0,local_1cc,0,&local_c0,
                &local_1a8);
LAB_1800f31f0:
  if (param_6 != (undefined8 *)0x0) {
    fVar14 = (float)(uint)((local_1c8 - local_1d0) * *(int *)(param_2 + 0x20)) /
             (float)(int)(local_1d8 - local_1e0);
    plStack_150 = local_190;
    local_148 = (undefined8 *)CONCAT44(local_1e8,local_f0);
    fVar15 = (float)(uint)((local_1c4 - local_1cc) * *(int *)(param_2 + 0x24)) /
             (float)(local_1d4 - local_1dc);
    local_140 = CONCAT44(local_100,uStack_1e4);
    local_138 = CONCAT44(local_138._4_4_,local_f8);
    local_130 = &local_1d0;
    local_128 = CONCAT44(fVar15,fVar14);
    local_120 = (float)local_1d0 - (float)local_1e0 * fVar14;
    local_11c = CONCAT44(local_11c._4_4_,(float)local_1cc - (float)local_1dc * fVar15);
    local_158 = puVar12;
    (**(code **)*param_6)(param_6,&local_158);
  }
  lVar13 = *(longlong *)(lVar13 + 0x1e48);
  iVar11 = *(int *)(lVar13 + 0x684) + -1;
  *(int *)(lVar13 + 0x684) = iVar11;
  if ((iVar11 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
    FUN_1800e4308(lVar13 + 8,0);
  }
  return 1;
}

