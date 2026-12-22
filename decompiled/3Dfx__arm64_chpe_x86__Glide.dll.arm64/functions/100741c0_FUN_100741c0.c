/*
 * FUN_100741c0 at 100741c0
 * undefined FUN_100741c0(void)
 * Address ranges: 100741c0-10074b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100741c0(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,uint param_6
            )

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  float fVar16;
  float fVar17;
  undefined4 local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  float local_1b8;
  float fStack_1b4;
  int *local_1b0;
  int *local_1ac;
  int local_1a8 [2];
  undefined8 local_1a0;
  undefined8 local_198;
  int local_190;
  undefined4 uStack_18c;
  int local_188 [2];
  undefined4 local_180;
  undefined4 uStack_17c;
  int local_178;
  int local_174;
  uint local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  char local_158;
  char local_157;
  uint local_150;
  undefined8 local_148;
  int local_140;
  undefined1 auStack_138 [16];
  uint local_128;
  uint local_120;
  undefined4 local_118;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined4 local_a8;
  undefined1 auStack_88 [16];
  ulonglong local_78;
  undefined4 local_70;
  
  local_1ac = (int *)(param_2 + 8);
  iVar6 = param_1 + *local_1ac * 0x1700;
  uVar4 = *(undefined4 *)(param_2 + *(int *)(param_2 + 0xd68) * 4 + 0xd70);
  local_150 = param_6;
  FUN_10066150(*(undefined4 *)(iVar6 + 0x1cdc),&local_1f8,*(undefined4 *)(param_2 + 0xd78),
               *(int *)(param_2 + 0xd68));
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_3 + 1);
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar10,auStack_c0);
  (*pcVar9)();
  (*extraout_w11_00)(uVar4,auStack_138);
  uVar13 = FUN_1006fe78(param_1,local_188,param_2,param_5,local_b0,local_a8,local_128,local_120,
                        param_4);
  if (((local_188[0] == 0) && (local_158 == '\0')) && (local_157 == '\0')) {
    return 0;
  }
  piVar3 = (int *)(iVar6 + 0x1a04);
  local_1ec = (int *)(iVar6 + 0x6c0);
  *(int *)(*piVar3 + 0x634) = *(int *)(*piVar3 + 0x634) + 1;
  if (*param_3 != 0) {
    uVar13 = FUN_10073af8(uVar13,local_1ec,*puVar1,*param_3,param_4);
  }
  if (local_158 != '\0') {
    uVar13 = FUN_10067418(*piVar3,uVar4,0,0,4);
    local_1a0 = 0;
    local_198 = 0;
    uVar10 = FUN_100703c8(uVar13,local_188,local_128,local_120,auStack_88);
    uVar13 = FUN_10068fd0(*piVar3,local_1f8,&local_1a0,uVar10,auStack_88);
  }
  if (param_3[2] == 0) goto LAB_10074a84;
  uVar14 = FUN_100702f0(uVar13,local_188,local_128,local_120);
  if ((uVar14 & 1) == 0) {
    local_1b0 = (int *)(param_2 + 0x24);
    uVar5 = *(uint *)(param_2 + 0x18);
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      uVar13 = SoftwareBreakpoint(0xf004,0x100743dc);
      (*(code *)uVar13)();
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = (local_170 - local_178) / uVar5;
    }
    if (uVar7 < (uint)((local_160 - local_168) * 2)) {
      uVar5 = *(uint *)(param_2 + 0x1c);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x1007441c);
        (*(code *)uVar13)();
      }
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = (uint)(local_16c - local_174) / uVar5;
      }
      bVar8 = false;
      if ((uint)((local_15c - local_164) * 2) <= uVar7) goto LAB_1007442c;
    }
    else {
LAB_1007442c:
      bVar8 = true;
    }
    local_1e8 = 3;
    if (*local_1b0 != 7) {
      local_1e8 = 1;
    }
    piVar12 = (int *)(iVar6 + 0x1a00);
    iVar15 = 5;
    if (!bVar8) {
      iVar15 = 0;
    }
    uVar14 = FUN_10064f70(*(undefined4 *)(iVar6 + 0x1ce8),iVar15 + local_1e8,
                          *(undefined4 *)(*piVar12 + 0xc),*(undefined8 *)(*piVar3 + 0x938),
                          &local_100);
    if ((uVar14 & 1) == 0) goto LAB_10074a84;
    local_1f4 = (int *)(iVar6 + 0x6cc);
    local_1f0 = (int *)(iVar6 + 0x750);
    puVar11 = (undefined8 *)
              FUN_1005f110(*local_1f4 + 0x38,&local_1a0,2,*(undefined4 *)(*piVar12 + 0xc),
                           *(undefined8 *)local_1f0);
    uStack_c8 = puVar11[1];
    local_d0 = *puVar11;
    if ((int)uStack_c8 != 0) {
      local_1a8[0] = iVar6 + 0x760;
      FUN_100704b8(param_1,param_2);
      FUN_100846c0(uStack_c8 & 0xffffffff,local_1a8[0],0x1040);
      if (*(int *)(*local_1f4 + 0x2c) != 0) {
        *(int *)(*local_1f4 + 0x2c) = 0;
      }
    }
    local_1f4 = (int *)(iVar6 + 0x6c8);
    FUN_1005f110(*local_1f4 + 0x38,&local_148,2,*(undefined4 *)(*piVar12 + 0xc),
                 *(undefined8 *)local_1f0);
    if (local_140 == 0) goto LAB_10074a84;
    *(int *)(*piVar3 + 0x948) = param_1;
    if (*local_1b0 == 7) {
      local_1f0 = param_3 + 3;
      uVar14 = FUN_1007ed90(param_1,*local_1ac,&local_d0,&local_100,&local_148,1,*puVar1,*local_1f0,
                            local_b0);
      if ((uVar14 & 1) != 0) {
        *puVar1 = *(uint *)(iVar6 + 0x1da4);
        piVar12 = (int *)FUN_10066150(*(undefined4 *)(iVar6 + 0x1cd8),local_1a8,
                                      *(int *)(iVar6 + 0x1d98) + 1,0);
        *local_1f0 = *piVar12;
      }
    }
    *(undefined4 *)(iVar6 + 0x708) = 1;
    *(undefined4 *)(iVar6 + 0x70c) = local_118;
    uVar10 = FUN_10026410(iVar6 + 0x1d00,&DAT_100a1d80);
    *(undefined4 *)(iVar6 + 0x6ec) = uVar10;
    uVar10 = FUN_10026748(iVar6 + 0x1cf0,0x100a1bc8);
    *(undefined4 *)(iVar6 + 0x6f8) = uVar10;
    uVar10 = FUN_10026130(iVar6 + 0x1d20,0x100a1d48);
    *(undefined4 *)(iVar6 + 0x6f4) = uVar10;
    if (*(int *)(*local_1f4 + 0x2c) != 0) {
      *(int *)(*local_1f4 + 0x2c) = 0;
    }
    iVar15 = *piVar3;
    puVar2 = (undefined4 *)(iVar6 + 0x6d0);
    FUN_10060538(*(undefined4 *)(iVar15 + 0x8e4),*puVar2,*(undefined4 *)(iVar15 + 0x8e0),iVar15,
                 *(undefined8 *)(iVar15 + 0x938));
    FUN_10067b70(*piVar3,*puVar2);
    FUN_10067a80(*piVar3,1,(int)&local_f8 + 4);
    FUN_10067d60(*piVar3,5);
    local_1a0 = local_148;
    local_198 = 0x1000000200;
    FUN_10068490(*piVar3,0,1,&local_1a0);
    uVar13 = FUN_10068000(*piVar3,0,local_d0);
    if (*local_1b0 != 7) {
      local_1c0 = 0;
      local_1e0 = CONCAT44(&local_100,local_188);
      local_1d8 = CONCAT44(local_1ec,&local_148);
      local_1d0 = CONCAT44(*puVar1,param_2);
      uStack_1c8 = CONCAT44(local_1e8,param_3[3]);
      local_1ec = param_3 + 3;
      uVar13 = FUN_10070648(param_1,local_188,param_2,&local_1e0);
      *puVar1 = local_1d0._4_4_;
      *local_1ec = (int)uStack_1c8;
    }
    uVar14 = FUN_100702f0(uVar13,local_188,local_128,local_120);
    if ((uVar14 & 1) == 0) {
      *(undefined4 *)(iVar6 + 0x6d8) =
           *(undefined4 *)(iVar6 + (uint)*(byte *)(local_188[0] + 0x100a1968) * 4 + 0x17b0);
      *(undefined4 *)(iVar6 + 0x6d4) = *(undefined4 *)(iVar6 + 0x185c);
      *(undefined4 *)(iVar6 + 0x6fc) = *(undefined4 *)(iVar6 + 0x1864);
      local_1e8 = FUN_1005dab8(iVar6 + 0x1d40,puVar2);
      iVar15 = *(int *)(iVar6 + 0x1a04);
      FUN_10060538(*(undefined4 *)(iVar15 + 0x8e4),local_1e8,*(undefined4 *)(iVar15 + 0x8e0),iVar15,
                   *(undefined8 *)(iVar15 + 0x938));
      FUN_10067cd0(*(undefined4 *)(iVar6 + 0x1a04),local_1e8);
      FUN_10067418(*(undefined4 *)(iVar6 + 0x1a04),uVar4,0,0,4);
      FUN_10067418(*piVar3,param_3[1],0,0,0x80);
      param_3 = param_3 + 3;
      uVar10 = (*pcVar9)();
      (*extraout_w11_01)(uVar10,1,local_f8 & 0xffffffff,*param_3,0);
      FUN_10068090(*piVar3,1,CONCAT44(uStack_fc,local_100));
      FUN_100687f0(*piVar3,1,&local_1f8,0,0);
      local_1e0 = 0;
      local_1a0 = 0;
      local_198 = CONCAT44(local_120,local_128);
      local_1d8 = CONCAT44((float)local_120,(float)local_128);
      local_1d0 = 0x3f80000000000000;
      FUN_10068c10(*piVar3,1,&local_1e0);
      uVar13 = FUN_10068b00(*piVar3,1,&local_1a0);
      if (*(char *)(local_188[0] + 0x100a19a8) == '\0') {
        local_78 = 0;
        local_70 = 0;
      }
      else {
        uVar10 = (*pcVar9)();
        uVar13 = (*extraout_w11_02)(uVar10,auStack_88);
        local_78 = local_78 & 0xffffffff;
      }
      FUN_10070968(uVar13,param_2,local_188,local_140,local_78,local_70);
      FUN_10069120(*piVar3,4,1,0,0);
      goto LAB_10074a84;
    }
  }
  FUN_10067418(*piVar3,uVar4,0,0,0x400);
  FUN_10067418(*piVar3,*puVar1,0,0,0x800);
  uStack_fc = 0;
  local_f8 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_1e0 = (ulonglong)*puVar1;
  local_e0 = 0;
  local_1d8 = 0;
  local_1a0 = CONCAT44(local_174,local_178);
  uStack_1c8 = 0;
  local_1d0 = 0;
  local_1c0 = 0;
  local_198 = (ulonglong)local_170 << 0x20;
  local_190 = local_16c;
  uStack_18c = 1;
  local_100 = uVar4;
  FUN_10068f20(*piVar3,&local_100,local_168,local_164,0,&local_1e0,&local_1a0);
LAB_10074a84:
  uVar14 = (ulonglong)local_150;
  if (local_150 != 0) {
    fVar16 = (float)(uint)((local_160 - local_168) * *(int *)(param_2 + 0x18)) /
             (float)(int)(local_170 - local_178);
    local_1e0 = CONCAT44(local_1f8,uVar4);
    local_1d8 = CONCAT44(local_180,local_118);
    fVar17 = (float)(uint)((local_15c - local_164) * *(int *)(param_2 + 0x1c)) /
             (float)(local_16c - local_174);
    local_1d0 = CONCAT44(local_128,uStack_17c);
    uStack_1c8 = CONCAT44(&local_168,local_120);
    local_1c0 = CONCAT44(fVar17,fVar16);
    local_1b8 = (float)local_168 - (float)local_178 * fVar16;
    fStack_1b4 = (float)local_164 - (float)local_174 * fVar17;
    (*pcVar9)();
    (*extraout_w11_03)(uVar14 & 0xffffffff,&local_1e0);
  }
  FUN_10067380(*(int *)(iVar6 + 0x1a04) + 4,0);
  return 1;
}

