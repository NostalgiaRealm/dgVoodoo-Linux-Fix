/*
 * FUN_180179ff0 at 180179ff0
 * undefined FUN_180179ff0(void)
 * Address ranges: 180179ff0-18017c3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180179ff0(uint *param_1,undefined4 *param_2,longlong param_3,uint *param_4,
                    undefined8 param_5)

{
  uint *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint7 uVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined8 uVar20;
  char cVar21;
  uint *puVar22;
  undefined8 *puVar23;
  uint *puVar24;
  char cVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 local_190;
  undefined8 local_188;
  ulonglong *local_180;
  undefined8 local_178;
  uint *local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  uint local_120 [4];
  undefined8 local_110;
  longlong lStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  uint *local_f0;
  uint *local_e8;
  uint local_e0;
  byte local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint local_c0;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  uint local_90;
  undefined1 local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar22 = param_2 + 0xb9;
  puVar1 = param_2 + 0xd0;
  param_2[0x13c] = 0xffffffff;
  *puVar1 = 0;
  local_120[0] = *param_4;
  uVar17 = local_120[0] & 0xffff;
  uVar27 = (ulonglong)uVar17;
  uVar8 = local_190._1_7_;
  puVar18 = param_4;
  local_110 = param_2;
  lStack_108 = param_3;
  local_f0 = puVar22;
  local_e8 = param_1;
  local_a0 = param_5;
  if (uVar17 - 0x16 < 3) {
    local_120[0] = param_2[0xcc] | 0x10;
    if ((param_4[1] >> 0x10 & 1) != 0) {
      local_190 = (uint *)((ulonglong)local_190._1_7_ << 8);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x10000,2,0,param_2,param_3,0);
      local_170 = param_2 + 0x108;
      local_168 = (undefined8 *)0x0;
      local_178 = (uint *)((ulonglong)((*(byte *)(param_2 + 0x109) >> 4 & 3) << 6) |
                           (ulonglong)*(byte *)(param_2 + 0x109) & 0x3f | 0x100);
      local_188 = (ulonglong *)
                  ((ulonglong)((*(byte *)(param_2 + 0xfd) >> 4 & 3) << 6) |
                   (ulonglong)*(byte *)(param_2 + 0xfd) & 0x3f | 0x100);
      local_180 = (ulonglong *)(param_2 + 0xfc);
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x101,&local_190,0x30);
    }
    local_f0 = param_2 + 0x108;
    local_e8 = param_2 + 0xfc;
    if ((param_4[1] >> 0x11 & 1) != 0) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x20000,2,1,param_2,param_3,0);
      local_178 = (uint *)((ulonglong)((*(byte *)(param_2 + 0x109) >> 4 & 3) << 6) |
                           (ulonglong)*(byte *)(param_2 + 0x109) & 0x3f | 0x100);
      local_188 = (ulonglong *)
                  ((ulonglong)((*(byte *)(param_2 + 0xfd) >> 4 & 3) << 6) |
                   (ulonglong)*(byte *)(param_2 + 0xfd) & 0x3f | 0x100);
      local_170 = local_f0;
      local_168 = (undefined8 *)0x0;
      local_180 = (ulonglong *)local_e8;
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x102,&local_190,0x30);
    }
    if (((param_4[1] >> 0x12 & 1) != 0) && (uVar17 - 0x16 < 2)) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x40000,2,2,param_2,param_3,0);
      local_178 = (uint *)((ulonglong)((*(byte *)(param_2 + 0x109) >> 4 & 3) << 6) |
                           (ulonglong)*(byte *)(param_2 + 0x109) & 0x3f | 0x100);
      local_188 = (ulonglong *)
                  ((ulonglong)((*(byte *)(param_2 + 0xfd) >> 4 & 3) << 6) |
                   (ulonglong)*(byte *)(param_2 + 0xfd) & 0x3f | 0x100);
      local_170 = local_f0;
      local_168 = (undefined8 *)0x0;
      local_180 = (ulonglong *)local_e8;
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x104,&local_190,0x30);
    }
    if (((param_4[1] >> 0x13 & 1) != 0) && (uVar17 == 0x16)) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x80000,2,3,param_2,param_3,0);
      local_178 = (uint *)((ulonglong)((*(byte *)(param_2 + 0x109) >> 4 & 3) << 6) |
                           (ulonglong)*(byte *)(param_2 + 0x109) & 0x3f | 0x100);
      local_188 = (ulonglong *)
                  ((ulonglong)((*(byte *)(param_2 + 0xfd) >> 4 & 3) << 6) |
                   (ulonglong)*(byte *)(param_2 + 0xfd) & 0x3f | 0x100);
      local_170 = local_f0;
      local_168 = (undefined8 *)0x0;
      local_180 = (ulonglong *)local_e8;
      local_190 = puVar1;
      FUN_18020d590(param_2,param_3,local_120[0],0x108,&local_190,0x30);
    }
    goto LAB_18017c32c;
  }
  if ((uVar17 < 0x24) && ((0x800000002U >> (uVar27 & 0x3f) & 1) != 0)) {
    local_190 = (uint *)CONCAT71(local_190._1_7_,uVar17 == 0x23);
    param_2[0x13c] = 0;
    puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
    iVar15 = param_2[0x13c];
    if ((iVar15 == -1) || (iVar15 == 0)) {
      local_190 = param_2 + 0xfc;
      local_188 = (ulonglong *)0x0;
      FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x36,puVar1,&local_190,0x10);
    }
    else {
      iVar13 = param_2[0xc3];
      uVar12 = (undefined1)((uint)iVar15 >> 0x10);
      if (iVar13 == 0) {
        iVar13 = FUN_18020bf88(param_2,4,1);
        param_2[0xc3] = iVar13;
      }
      local_110._0_5_ = CONCAT14(uVar12,iVar13);
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      bVar11 = FUN_18020ba90(0xe4,*(undefined1 *)(param_2 + 0xd1));
      local_188 = (ulonglong *)(param_2 + 0xfc);
      local_180 = (ulonglong *)((ulonglong)bVar11 | 0x100);
      local_190 = (uint *)&local_110;
      if ((param_2[0x13c] & 0xf000000) == 0xd000000) {
        local_170 = (uint *)0x0;
        local_178 = (uint *)local_188;
        local_188 = local_180;
        local_180 = (ulonglong *)puVar1;
        FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x28);
      }
      else {
        local_170 = (uint *)0x0;
        local_178 = puVar1;
        FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x28);
      }
    }
LAB_18017a180:
    param_2[0x13c] = 0xffffffff;
    goto LAB_18017c32c;
  }
  if (uVar17 - 2 < 2) {
    local_190 = (uint *)((ulonglong)local_190._1_7_ << 8);
    puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
    if (uVar17 == 3) {
      param_2[0x108] = param_2[0x108] ^ 0x80000000;
    }
    local_188 = (ulonglong *)(param_2 + 0x108);
    local_180 = (ulonglong *)0x0;
    local_190 = param_2 + 0xfc;
    FUN_18020d590(param_2,param_3,param_2[0xcc],puVar1,&local_190,0x18);
    goto LAB_18017c32c;
  }
  if (uVar17 - 8 < 2) {
    local_190 = (uint *)((ulonglong)local_190._1_7_ << 8);
    puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
    local_180 = (ulonglong *)0x0;
    uVar14 = 0x10;
    if (uVar17 != 8) {
      uVar14 = 0x11;
    }
    local_188 = (ulonglong *)(param_2 + 0x108);
    local_190 = param_2 + 0xfc;
    FUN_18020d590(param_2,param_3,uVar14 | param_2[0xcc],puVar1,&local_190,0x18);
    goto LAB_18017c32c;
  }
  if (uVar17 - 10 < 2) {
    local_190 = (uint *)((ulonglong)local_190._1_7_ << 8);
    puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
    local_180 = (ulonglong *)0x0;
    uVar14 = 0x33;
    if (uVar17 != 10) {
      uVar14 = 0x34;
    }
    local_188 = (ulonglong *)(param_2 + 0x108);
    local_190 = param_2 + 0xfc;
    FUN_18020d590(param_2,param_3,uVar14 | param_2[0xcc],puVar1,&local_190,0x18);
    goto LAB_18017c32c;
  }
  if (uVar17 - 0x14 < 2) {
    local_120[0] = param_2[0xcc] | 0x11;
    if ((param_4[1] >> 0x10 & 1) != 0) {
      local_190 = (uint *)((ulonglong)local_190._1_7_ << 8);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x10000,2,0,param_2,param_3,0);
      local_180 = (ulonglong *)(param_2 + 0x108);
      local_178 = (uint *)0x0;
      local_188 = (ulonglong *)(param_2 + 0xfc);
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x101,&local_190,0x20);
    }
    local_f0 = param_2 + 0x108;
    local_e8 = param_2 + 0xfc;
    if ((param_4[1] >> 0x11 & 1) != 0) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x20000,2,1,param_2,param_3,0);
      local_180 = (ulonglong *)local_f0;
      local_178 = (uint *)0x0;
      local_188 = (ulonglong *)local_e8;
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x102,&local_190,0x20);
    }
    if ((param_4[1] >> 0x12 & 1) != 0) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x40000,2,2,param_2,param_3,0);
      local_180 = (ulonglong *)local_f0;
      local_178 = (uint *)0x0;
      local_188 = (ulonglong *)local_e8;
      local_190 = puVar1;
      param_1 = (uint *)FUN_18020d590(param_2,param_3,local_120[0],0x104,&local_190,0x20);
    }
    if (((param_4[1] >> 0x13 & 1) != 0) && (uVar17 == 0x14)) {
      local_190 = (uint *)((ulonglong)local_190 & 0xffffffffffffff00);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0x80000,2,3,param_2,param_3,0);
      local_180 = (ulonglong *)local_f0;
      local_178 = (uint *)0x0;
      local_188 = (ulonglong *)local_e8;
      local_190 = puVar1;
      FUN_18020d590(param_2,param_3,local_120[0],0x108,&local_190,0x20);
    }
    goto LAB_18017c32c;
  }
  if (uVar17 < 0x27) {
    if ((0x4008000000U >> (uVar27 & 0x3f) & 1) != 0) {
      if (3 < (uint)param_2[0x13e]) goto LAB_18017c32c;
      *(undefined1 *)((longlong)param_2 + (ulonglong)(uint)param_2[0x13e] + 0x50c) = 0;
      if (puVar22[(uint)param_2[0x13e]] == 0) {
        uVar14 = FUN_18020bf88(param_2,4,1);
        puVar22[(uint)param_2[0x13e]] = uVar14;
      }
      uVar14 = param_2[0x13e];
      uVar19 = local_f0[uVar14];
      param_2[0x13e] = uVar14 + 1;
      if (uVar17 == 0x1b) {
        uVar17 = param_4[2];
        param_4 = param_4 + 1;
        param_2[(ulonglong)uVar14 + 0x13f] = param_2[0x13d];
        param_2[0x13d] = param_2[0x13e];
        param_2[(ulonglong)(param_2[0x13e] - 1) + 0xbd] = 0xffffffff;
      }
      else {
        uVar17 = param_4[1];
      }
      uVar17 = uVar17 & 0x7ff;
      if ((*(char *)(param_2 + 0x3e) == '\0') ||
         (lVar28 = *(longlong *)(param_2 + 0x40) + 0x1a0,
         *(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar17 + 400) == '\0')) {
        local_148 = 0;
        uStack_140 = 0;
        local_150 = CONCAT44(local_150._4_4_,0x7f);
        local_158 = CONCAT44(local_158._4_4_,0xff);
        local_178 = (uint *)((ulonglong)uVar17 << 4);
        local_160 = CONCAT44(local_160._4_4_,0xff);
        local_168 = (undefined8 *)CONCAT44(local_168._4_4_,0xe4);
        local_180 = (ulonglong *)CONCAT44(local_180._4_4_,0xe4);
        local_170 = (uint *)CONCAT44(local_170._4_4_,param_2[0x2b]);
        local_190 = (uint *)CONCAT44(local_190._4_4_,7);
        local_188 = (ulonglong *)CONCAT44(local_188._4_4_,param_2[0x22]);
        FUN_18020d408(param_2,param_3,0x25,uVar19,&local_190,0x58);
      }
      else {
        uVar17 = uVar17 * 4;
        local_158 = 0;
        iVar13 = *(int *)(lVar28 + (ulonglong)(uVar17 + 3) * 4);
        iVar4 = *(int *)(lVar28 + (ulonglong)(uVar17 + 2) * 4);
        iVar5 = *(int *)(lVar28 + (ulonglong)(uVar17 + 1) * 4);
        iVar6 = *(int *)(lVar28 + (ulonglong)uVar17 * 4);
        iVar15 = 0;
        if (iVar13 < 0) {
          iVar15 = iVar13;
        }
        local_180 = (ulonglong *)CONCAT44(local_180._4_4_,0xe4);
        iVar13 = 0x7f;
        if (iVar4 < 0x7f) {
          iVar13 = iVar4;
        }
        local_160 = CONCAT44(local_160._4_4_,iVar15);
        local_168 = (undefined8 *)CONCAT44(local_168._4_4_,iVar13);
        iVar15 = 0xff;
        if (iVar5 < 0xff) {
          iVar15 = iVar5;
        }
        iVar13 = 0xff;
        if (iVar6 < 0xff) {
          iVar13 = iVar6;
        }
        local_170 = (uint *)CONCAT44(local_170._4_4_,iVar15);
        local_178 = (uint *)CONCAT44(local_178._4_4_,iVar13);
        local_190 = (uint *)CONCAT44(local_190._4_4_,7);
        local_188 = (ulonglong *)CONCAT44(local_188._4_4_,param_2[0x2b]);
        FUN_18020d408(param_2,param_3,0x36,uVar19,&local_190,0x40);
      }
      local_150 = 0;
      local_148 = 0;
      local_158 = CONCAT44(local_158._4_4_,0xffffff80);
      local_168 = (undefined8 *)0x0;
      local_160 = 0;
      local_170 = (uint *)CONCAT44(local_170._4_4_,0xe4);
      local_188 = (ulonglong *)CONCAT44(local_188._4_4_,uVar19);
      local_178 = (uint *)CONCAT44(local_178._4_4_,param_2[0x2b]);
      local_180 = (ulonglong *)CONCAT44(local_180._4_4_,0xa4);
      local_190._0_4_ = 7;
      FUN_18020d408(param_2,param_3,0x24,uVar19,&local_190,0x50);
      FUN_18020d408(param_2,param_3,0x30,0,&local_190,0);
      local_188 = (ulonglong *)0x0;
      local_180 = (ulonglong *)0x0;
      local_190 = (uint *)(CONCAT44(local_190._4_4_,uVar19) | 0x10000000);
      FUN_18020d408(param_2,param_3,3,0xffffffff,&local_190,0x18);
LAB_18017a864:
      puVar18 = param_4 + 2;
      goto LAB_18017c32c;
    }
LAB_18017a408:
    if ((0x8020000000U >> (uVar27 & 0x3f) & 1) == 0) goto LAB_18017a53c;
    if ((uint)param_2[0x13e] < 5) {
      uVar14 = param_2[0x13e] - 1;
      param_2[0x13e] = uVar14;
      local_160 = 0;
      local_180 = (ulonglong *)0x0;
      uVar14 = puVar22[uVar14];
      local_168 = (undefined8 *)CONCAT44(local_168._4_4_,0xffffffff);
      local_170 = (uint *)CONCAT44(local_170._4_4_,0xe4);
      local_188 = (ulonglong *)CONCAT44(local_188._4_4_,uVar14);
      local_178 = (uint *)CONCAT44(local_178._4_4_,param_2[0x2a]);
      local_190 = (uint *)CONCAT44(local_190._4_4_,1);
      FUN_18020d408(param_2,param_3,0x1e,uVar14,&local_190,0x38);
      if (uVar17 == 0x1d) {
        local_168 = (undefined8 *)0x0;
        local_170 = (uint *)CONCAT44(local_170._4_4_,0xaa);
        local_180 = (ulonglong *)CONCAT44(local_180._4_4_,0x55);
        local_190 = (uint *)CONCAT44(local_190._4_4_,2);
        local_178 = (uint *)CONCAT44(local_178._4_4_,uVar14);
        local_188 = (ulonglong *)CONCAT44(local_188._4_4_,uVar14);
        FUN_18020d408(param_2,param_3,0x1e,uVar14,&local_190,0x30);
        param_2[0x13d] = param_2[(ulonglong)(uint)param_2[0x13e] + 0x13f];
      }
      FUN_18020d408(param_2,param_3,0x16,0,&local_190,0);
      if (*(char *)((longlong)param_2 + (ulonglong)(uint)param_2[0x13e] + 0x50c) == '\0') {
        FUN_18020c028(param_2,uVar14);
        local_f0[(uint)param_2[0x13e]] = 0;
      }
      uVar17 = param_2[0x13e];
      if (uVar17 != 0) {
        *(byte *)((longlong)param_2 + (ulonglong)(uVar17 - 1) + 0x50c) =
             *(byte *)((longlong)param_2 + (ulonglong)(uVar17 - 1) + 0x50c) |
             *(byte *)((longlong)param_2 + (ulonglong)uVar17 + 0x50c);
      }
    }
  }
  else {
    if (uVar17 < 0x28) goto LAB_18017a408;
LAB_18017a53c:
    if (uVar17 - 0x5b < 2) {
      local_190 = (uint *)((ulonglong)uVar8 << 8);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
      uVar14 = 0xb;
      if (uVar17 != 0x5b) {
        uVar14 = 0xc;
      }
      local_190 = param_2 + 0xfc;
      local_188 = (ulonglong *)0x0;
      FUN_18020d590(param_2,param_3,uVar14 | param_2[0xcc],puVar1,&local_190,0x10);
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x1e) {
      local_188 = (ulonglong *)0x0;
      local_180 = (ulonglong *)0x0;
      local_190 = (uint *)(CONCAT44(local_190._4_4_,param_4[1]) & 0xffffffff000007ff | 0x20410a00);
      FUN_18020d408(param_2,param_3,0x2c,0xffffffff,&local_190,0x18);
      goto LAB_18017a864;
    }
    if (uVar17 == 0x20) {
      local_190 = (uint *)CONCAT71(uVar8,1);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
      local_e0 = param_2[0x2a];
      local_dc = 0xe4;
      local_d0 = 0xffffffff00000000;
      uStack_c8 = 0xffffffffffffffff;
      uVar16 = FUN_18020bf88(param_2,4,0);
      local_190 = param_2 + 0xfc;
      local_110._0_5_ = CONCAT14(1,uVar16);
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      local_188 = (ulonglong *)0x0;
      FUN_18020d590(param_2,param_3,0x2f,&local_110,&local_190,0x10);
      local_180 = (ulonglong *)(param_2 + 0x108);
      local_178 = (uint *)0x0;
      local_188 = &local_110;
      local_190 = (uint *)0x100;
      FUN_18020d590(param_2,param_3,0x38,&local_110,&local_190,0x20);
      local_170 = (uint *)&local_110;
      local_168 = (undefined8 *)0x0;
      local_180 = &local_110;
      local_178 = (uint *)0x100;
      local_190 = (uint *)&local_110;
      local_188 = (ulonglong *)0x100;
      FUN_18020d590(param_2,param_3,0x39,0x102,&local_190,0x30);
      local_170 = (uint *)&local_110;
      local_168 = (undefined8 *)0x0;
      local_180 = (ulonglong *)&local_e0;
      local_178 = (uint *)&DAT_00000100;
      local_188 = &local_110;
      local_190 = (uint *)0x155;
      FUN_18020d590(param_2,param_3,0x37,&local_110,&local_190,0x30);
      local_180 = (ulonglong *)0x0;
      local_188 = &local_110;
      local_190 = (uint *)&DAT_00000100;
      FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x19,puVar1,&local_190,0x18);
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x21) {
      local_190 = (uint *)((ulonglong)uVar8 << 8);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
      uVar17 = FUN_18020bf88(param_2,4,0);
      bVar11 = *(byte *)(param_2 + 0x109);
      local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0x700000000);
      puVar22 = param_2 + 0x108;
      local_170 = (uint *)0x0;
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      local_190 = (uint *)((ulonglong)((*(byte *)(param_2 + 0xfd) >> 4 & 3) << 6) |
                           (ulonglong)*(byte *)(param_2 + 0xfd) & 0x3f | 0x100);
      local_180 = (ulonglong *)
                  ((ulonglong)(((bVar11 & 0xc | bVar11 >> 2 & 3) << 2 | bVar11 & 3) << 2) |
                   (ulonglong)(bVar11 >> 4) & 3 | 0x100);
      local_188 = (ulonglong *)puVar22;
      local_178 = puVar22;
      local_110._0_4_ = uVar17;
      FUN_18020d590(param_2,param_3,0x38,&local_110,&local_190,0x28);
      bVar11 = *(byte *)(param_2 + 0x109);
      local_110 = (undefined4 *)(CONCAT44(local_110._4_4_,(uint)local_110) ^ 0x80000000);
      bVar7 = *(byte *)(param_2 + 0xfd);
      local_180 = (ulonglong *)
                  ((ulonglong)(((bVar11 & 0xc | bVar11 >> 2 & 3) << 2 | bVar11 & 3) << 2) |
                   (ulonglong)(bVar11 >> 4) & 3 | 0x100);
      local_190 = (uint *)((ulonglong)(((bVar7 & 3 | (bVar7 & 3) << 2) << 2 | bVar7 >> 4 & 3) << 2)
                           | (ulonglong)(bVar7 >> 2) & 3 | 0x100);
      local_168 = &local_110;
      local_160 = 0;
      local_170 = (uint *)0x152;
      local_188 = (ulonglong *)puVar22;
      local_178 = puVar22;
      FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x32,puVar1,&local_190,0x38);
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x24) {
      local_190 = (uint *)((ulonglong)uVar8 << 8);
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
      uVar16 = FUN_18020bf88(param_2,4,0);
      local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0x100000000);
      local_e0 = param_2[0x2a];
      local_110 = (undefined4 *)CONCAT44(local_110._4_4_,uVar16);
      puVar22 = param_2 + 0xfc;
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      local_180 = (ulonglong *)0x0;
      local_dc = 0xe4;
      local_d0 = 0xffffffff7f800000;
      uStack_c8 = 0xffffffffffffffff;
      local_190 = puVar22;
      local_188 = (ulonglong *)puVar22;
      FUN_18020d590(param_2,param_3,0x10,&local_110,&local_190,0x18);
      local_188 = &local_110;
      local_180 = (ulonglong *)0x0;
      local_190 = (uint *)0x100;
      FUN_18020d590(param_2,param_3,0x44,&local_110,&local_190,0x18);
      local_178 = &local_e0;
      local_170 = (uint *)0x0;
      local_180 = &local_110;
      local_190 = (uint *)&local_110;
      local_188 = (ulonglong *)0x100;
      FUN_18020d590(param_2,param_3,0x27,0x102,&local_190,0x28);
      local_178 = (uint *)&local_110;
      local_170 = (uint *)0x0;
      local_180 = (ulonglong *)0x155;
      local_188 = &local_110;
      local_190 = (uint *)0x100;
      FUN_18020d590(param_2,param_3,1,&local_110,&local_190,0x28);
      local_178 = (uint *)0x0;
      local_188 = &local_110;
      local_190 = (uint *)&DAT_00000100;
      local_180 = (ulonglong *)puVar22;
      FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x38,puVar1,&local_190,0x20);
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x25) {
      local_190 = (uint *)((ulonglong)uVar8 << 8);
      uVar16 = 1;
      if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x126d) != '\x03') {
        uVar16 = 3;
      }
      puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,uVar16,0,param_2,param_3,0);
      puVar22 = param_2 + 0xfc;
      uVar17 = param_2[0xcc] | 0x4d;
      local_188 = (ulonglong *)puVar22;
      if ((param_4[1] & 0xf0000) == 0x10000) {
        local_c0 = param_2[0x2c];
        uStack_bc = (uint)uStack_bc._1_3_ << 8;
        local_180 = (ulonglong *)0x0;
        uStack_a8 = 0xffffffffffffffff;
        local_b0 = 0xffffffffffffffff;
        local_190 = puVar1;
        FUN_18020d590(param_2,param_3,uVar17,&local_c0,&local_190,0x18);
      }
      else if ((param_4[1] & 0xf0000) == 0x20000) {
        local_c0 = param_2[0x2c];
        uStack_bc = (uint)uStack_bc._1_3_ << 8;
        local_180 = (ulonglong *)0x0;
        uStack_a8 = 0xffffffffffffffff;
        local_b0 = 0xffffffffffffffff;
        local_190 = &local_c0;
        FUN_18020d590(param_2,param_3,uVar17,puVar1,&local_190,0x18);
      }
      else {
        local_170 = (uint *)0x0;
        local_188 = (ulonglong *)&DAT_00000101;
        local_190 = puVar1;
        local_180 = (ulonglong *)puVar1;
        local_178 = puVar22;
        FUN_18020d590(param_2,param_3,uVar17,0x102,&local_190,0x28);
      }
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x28) {
      bVar11 = *(byte *)(param_2 + 0x14c);
      uVar14 = param_4[1];
      cVar21 = *(char *)((longlong)param_2 + (ulonglong)bVar11 + 0x510);
      uVar19 = (uVar14 & 0x1800 | uVar14 >> 0x14 & 0x7ff) >> 8;
      uVar17 = uVar14 & 0xf000000;
      if (uVar19 == 0xe) {
        uVar19 = uVar14 & 0x7ff;
        if ((*(char *)(param_2 + 0x3e) == '\0') ||
           (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar19 + 0x2a0) == '\0')) {
          local_180 = (ulonglong *)((ulonglong)(uVar19 >> 2) * 0x10 + 0xe80);
          local_178 = (uint *)0x0;
          uVar16 = 0x4001f;
          local_188 = (ulonglong *)(CONCAT44(local_188._4_4_,uVar14) & 0xffffffff00000003);
          local_190 = (uint *)(CONCAT44(local_190._4_4_,param_2[0x1e]) | 0x10000000);
          if (uVar17 == 0xd000000) {
            uVar16 = 0x1f;
          }
          FUN_18020d408(param_2,param_3,uVar16,0xffffffff,&local_190,0x20);
          cVar25 = *(char *)(param_2 + 0x14c);
          *(byte *)(param_2 + 0x14c) = cVar25 + 1U;
          *(char *)((longlong)param_2 + (ulonglong)(byte)(cVar25 + 1U) + 0x510) = cVar21;
        }
        else {
          if ((cVar21 != '\x02') &&
             (cVar21 = '\x01',
             *(int *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar19 * 4 + 0x2b0) == 0)) {
            cVar21 = '\x02';
          }
          *(byte *)(param_2 + 0x14c) = bVar11 + 1;
          *(char *)((longlong)param_2 + (ulonglong)(byte)(bVar11 + 1) + 0x510) = cVar21;
          *(bool *)(param_3 + 0x18) = cVar21 != '\x02';
        }
      }
      else if (uVar19 == 0x13) {
        iVar15 = param_2[0xc3];
        uVar14 = uVar14 >> 0x10 & 3;
        if (iVar15 == 0) {
          iVar15 = FUN_18020bf88(param_2,4,1);
          param_2[0xc3] = iVar15;
        }
        uVar16 = 0x4001f;
        local_188 = (ulonglong *)CONCAT44(local_188._4_4_,uVar14);
        local_180 = (ulonglong *)0x0;
        if (uVar17 == 0xd000000) {
          uVar16 = 0x1f;
        }
        local_190 = (uint *)(CONCAT44(local_190._4_4_,iVar15) | 0x10000000);
        FUN_18020d408(param_2,param_3,uVar16,0xffffffff,&local_190,0x18);
        cVar25 = *(char *)(param_2 + 0x14c);
        uVar12 = 2;
        if (cVar21 != '\x02') {
          uVar12 = 0;
        }
        *(byte *)(param_2 + 0x14c) = cVar25 + 1U;
        *(undefined1 *)((longlong)param_2 + (ulonglong)(byte)(cVar25 + 1U) + 0x510) = uVar12;
      }
      goto LAB_18017a864;
    }
    if (uVar17 == 0x29) {
      puVar18 = (uint *)FUN_180178e28(param_1,param_4 + 1,2,0,param_2,param_3,0,0);
      local_c0 = FUN_180179ec8(puVar18,local_120[0],param_2,param_3,0);
      local_c0 = local_c0 | 0x10000000;
      uStack_bc = uStack_bc & 0xffffff00;
      local_190 = &local_c0;
      local_188 = (ulonglong *)0x0;
      uStack_a8 = 0xffffffffffffffff;
      local_b0 = 0xffffffffffffffff;
      FUN_18020d590(param_2,param_3,0x4001f,param_2 + 0x134,&local_190,0x10);
      bVar11 = *(byte *)(param_2 + 0x14c);
      cVar21 = *(char *)((longlong)param_2 + (ulonglong)bVar11 + 0x510);
      *(byte *)(param_2 + 0x14c) = bVar11 + 1;
      uVar12 = 2;
      if (cVar21 != '\x02') {
        uVar12 = 0;
      }
      *(undefined1 *)((longlong)param_2 + (ulonglong)(byte)(bVar11 + 1) + 0x510) = uVar12;
      goto LAB_18017c32c;
    }
    if (uVar17 == 0x2a) {
      uVar27 = (ulonglong)*(byte *)(param_2 + 0x14c);
      cVar21 = *(char *)((longlong)param_2 + uVar27 + 0x510);
      if (cVar21 == '\0') {
        uVar20 = 0x12;
LAB_18017b5b4:
        FUN_18020d408(param_2,param_3,uVar20,0,&local_190,0);
        goto LAB_18017b5cc;
      }
      cVar25 = '\x01';
      if (cVar21 == '\x01') {
        cVar25 = '\x02';
      }
      if (*(char *)((longlong)param_2 + uVar27 + 0x50f) != '\x02') {
        cVar21 = cVar25;
      }
      *(char *)((longlong)param_2 + uVar27 + 0x510) = cVar21;
    }
    else {
      if (uVar17 != 0x2b) {
        if (uVar17 == 0x2c) {
          uVar20 = 2;
          goto LAB_18017b5b4;
        }
        if (uVar17 == 0x2d) {
          puVar18 = (uint *)FUN_180178e28(param_1,param_4 + 1,2,0,param_2,param_3,0,0);
          local_c0 = FUN_180179ec8(puVar18,local_120[0],param_2,param_3,0);
          local_c0 = local_c0 | 0x10000000;
          uStack_bc = uStack_bc & 0xffffff00;
          local_190 = &local_c0;
          local_188 = (ulonglong *)0x0;
          uStack_a8 = 0xffffffffffffffff;
          local_b0 = 0xffffffffffffffff;
          FUN_18020d590(param_2,param_3,0x40003,param_2 + 0x134,&local_190,0x10);
          goto LAB_18017c32c;
        }
        if (uVar17 == 0x41) {
          puVar18 = (uint *)FUN_1801794d8(param_1,local_120[0],param_4 + 1,param_2,param_3);
          cVar21 = *(char *)(param_2 + 0xd1);
          if (cVar21 != '\0') {
            if (param_2[0x13c] - 1 < 0xfffffffe) {
              lVar28 = 1;
              if ((param_2[0x13c] & 0xf000000) == 0xd000000) {
                lVar28 = 2;
              }
            }
            else {
              lVar28 = 0;
            }
            uVar16 = FUN_18020bf88(param_2,4,0);
            local_e0 = param_2[0x2a];
            local_190 = param_2 + 0xfc;
            local_110._0_5_ = CONCAT14(cVar21,uVar16);
            local_180 = (ulonglong *)0x0;
            local_dc = 0xe4;
            local_d0 = 0xffffffff00000000;
            uStack_c8 = 0xffffffffffffffff;
            local_188 = (ulonglong *)&local_e0;
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            FUN_18020d590(param_2,param_3,(&DAT_180225438)[lVar28],&local_110,&local_190,0x18);
            uVar27 = (ulonglong)(uint)(&DAT_180225428)[lVar28];
            if ((&DAT_180225428)[lVar28] != 0xffffffff) {
              uVar12 = FUN_18020ba90((uint)param_2[0x13c] >> 0x10 & 0xff,
                                     *(undefined1 *)(param_2 + 0xd1));
              local_c0 = param_2[0xc3];
              if (local_c0 == 0) {
                local_c0 = FUN_18020bf88(param_2,4,1);
                param_2[0xc3] = local_c0;
              }
              uStack_bc = CONCAT31(uStack_bc._1_3_,uVar12);
              uStack_a8 = 0xffffffffffffffff;
              local_b0 = 0xffffffffffffffff;
              local_190 = (uint *)((ulonglong)*(byte *)(param_2 + 0xfd) | 0x100);
              local_180 = (ulonglong *)&local_c0;
              local_178 = (uint *)0x0;
              local_188 = &local_110;
              FUN_18020d590(param_2,param_3,uVar27 & 0xffffffff,&local_110,&local_190,0x20);
            }
            local_120[0] = (uint)*(byte *)(param_2 + 0xd1);
            uVar17 = (local_120[0] & 0xaaaaaaaa) >> 1 | (local_120[0] & 0x55555555) << 1;
            uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
            uVar27 = LZCOUNT((uVar17 >> 4 | (uVar17 & 0xf0f0f0f) << 4) << 0x18);
            uVar17 = (uint)uVar27;
            if ((1 - (uVar17 >> 5) & 0xff) != 0) {
              local_f0 = puVar18;
              *(byte *)((longlong)local_120 + (longlong)((int)uVar17 >> 3)) =
                   *(byte *)((longlong)local_120 + (longlong)((int)uVar17 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
              uVar26 = uVar27;
              while( true ) {
                if ((uint)uVar26 != uVar17) {
                  local_178 = (uint *)((ulonglong)(byte)(&DAT_180225424)[uVar27] | 0x100);
                  local_188 = (ulonglong *)((ulonglong)(byte)(&DAT_180225424)[uVar26] | 0x100);
                  local_170 = (uint *)&local_110;
                  local_168 = (undefined8 *)0x0;
                  local_180 = &local_110;
                  local_190 = (uint *)&local_110;
                  FUN_18020d590(param_2,param_3,(&DAT_180225418)[lVar28],
                                (ulonglong)(byte)(1 << (ulonglong)(uVar17 & 0x1f)) | 0x100,
                                &local_190,0x30);
                }
                uVar14 = (local_120[0] & 0xaaaaaaaa) >> 1 | (local_120[0] & 0x55555555) << 1;
                uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
                uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
                uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
                uVar26 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
                uVar14 = (uint)uVar26;
                puVar18 = local_f0;
                if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)local_120 + (longlong)((int)uVar14 >> 3)) =
                     *(byte *)((longlong)local_120 + (longlong)((int)uVar14 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
              }
            }
            local_190 = (uint *)(uVar27 | 0x100);
            local_180 = (ulonglong *)0x0;
            local_110 = (undefined4 *)((ulonglong)local_110 | 0x10000000);
            local_188 = &local_110;
            FUN_18020d590(param_2,param_3,((&DAT_180225408)[lVar28] & 1) << 0x12 | 0xd,
                          param_2 + 0x134,&local_190,0x18);
          }
          goto LAB_18017a180;
        }
        if (uVar17 == 0x42) {
          local_190 = (uint *)((ulonglong)uVar8 << 8);
          puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
          if ((local_120[0] >> 0x10 & 1) == 0) {
            puVar22 = param_2 + 0x114;
            local_c0 = 0;
            plVar3 = (longlong *)(param_2 + 0x120);
            uStack_bc = uStack_bc & 0xffffff00;
            puVar23 = (undefined8 *)0x0;
            if ((local_120[0] >> 0x11 & 1) != 0) {
              uVar20 = 0x4a;
              *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
              *(undefined8 *)puVar22 = *(undefined8 *)(param_2 + 0xfc);
              *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
              *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
              *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
              *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
              *puVar22 = *puVar22 | 0x10000000;
              *(undefined1 *)(param_2 + 0x115) = 3;
              *(undefined8 *)(param_2 + 0x122) = uStack_b8;
              *plVar3 = (ulonglong)uStack_bc << 0x20;
              *(undefined8 *)(param_2 + 0x126) = 0xffffffffffffffff;
              *(undefined8 *)(param_2 + 0x124) = 0xffffffffffffffff;
              goto LAB_18017b2b4;
            }
            *(undefined8 *)(param_2 + 0x122) = uStack_b8;
            *plVar3 = (ulonglong)uStack_bc << 0x20;
            *(undefined8 *)(param_2 + 0x126) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x124) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
            *(longlong *)puVar22 = *plVar3;
            *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x126);
            *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x124);
          }
          else {
            uVar16 = FUN_18020bf88(param_2,4,1);
            local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0xe400000000);
            puVar22 = param_2 + 0xfc;
            local_110 = (undefined4 *)CONCAT44(local_110._4_4_,uVar16);
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            local_170 = (uint *)0x0;
            uVar17 = (uint)(*(byte *)(param_2 + 0xfd) >> 6);
            local_180 = (ulonglong *)
                        ((ulonglong)*(byte *)(param_2 + 0xfd) & 0xc0 |
                         (ulonglong)(uVar17 | uVar17 << 2) << 2 | (ulonglong)uVar17 | 0x100);
            local_190 = (uint *)&local_110;
            local_188 = (ulonglong *)puVar22;
            local_178 = puVar22;
            FUN_18020d590(param_2,param_3,0xe,0x10f,&local_190,0x28);
            uStack_bc = uStack_bc & 0xffffff00;
            puVar23 = &local_110;
            *(longlong *)(param_2 + 0xfe) = lStack_108;
            *(undefined4 **)puVar22 = local_110;
            *(undefined8 *)(param_2 + 0x102) = uStack_f8;
            *(undefined8 *)(param_2 + 0x100) = local_100;
            *(undefined8 *)(param_2 + 0x122) = uStack_b8;
            *(ulonglong *)(param_2 + 0x120) = (ulonglong)uStack_bc << 0x20;
            *(undefined8 *)(param_2 + 0x126) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x124) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
            *(longlong *)(param_2 + 0x114) = *(longlong *)(param_2 + 0x120);
            *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x126);
            *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x124);
          }
          local_c0 = 0;
          uVar20 = 0x45;
        }
        else {
          if (uVar17 == 0x58) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0);
            puVar22 = param_2 + 0xfc;
            if ((*puVar22 & 0x88000000) == 0x8000000) {
              local_188 = (ulonglong *)0x0;
              local_190 = puVar22;
              FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x36,puVar1,&local_190,0x10);
            }
            else {
              local_dc = *(byte *)(param_2 + 0xd1);
              local_e0 = FUN_18020bf88(param_2,4,0);
              uStack_c8 = 0xffffffffffffffff;
              local_d0 = 0xffffffffffffffff;
              uVar27 = FUN_18020baf0(*(undefined1 *)(param_2 + 0xd1));
              FUN_18016e468(0,uVar27,&local_c0,param_2,uVar27 & 0xffffffff);
              local_188 = (ulonglong *)&local_c0;
              local_180 = (ulonglong *)0x0;
              local_190 = puVar22;
              FUN_18020d590(param_2,param_3,0x1d,&local_e0,&local_190,0x18);
              puVar22 = param_2 + 0x114;
              puVar24 = param_2 + 0x108;
              bVar11 = FUN_18020ba90(0xe4,*(undefined1 *)(param_2 + 0xd1));
              local_170 = (uint *)0x0;
              local_190 = (uint *)((ulonglong)bVar11 | 0x100);
              local_188 = (ulonglong *)&local_e0;
              local_180 = (ulonglong *)puVar24;
              local_178 = puVar22;
              FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x28);
            }
            goto LAB_18017c32c;
          }
          if (uVar17 == 0x5a) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0);
            local_dc = *(byte *)(param_2 + 0xd1);
            local_e0 = FUN_18020bf88(param_2,4,0);
            local_188 = (ulonglong *)(param_2 + 0x108);
            local_190 = param_2 + 0xfc;
            local_180 = (ulonglong *)0x0;
            uStack_c8 = 0xffffffffffffffff;
            local_d0 = 0xffffffffffffffff;
            FUN_18020d590(param_2,param_3,0xf,&local_e0,&local_190,0x18);
            puVar22 = param_2 + 0x114;
            bVar11 = FUN_18020ba90(0xe4,*(undefined1 *)(param_2 + 0xd1));
            local_178 = (uint *)0x0;
            local_190 = (uint *)((ulonglong)bVar11 | 0x100);
            local_188 = (ulonglong *)&local_e0;
            local_180 = (ulonglong *)puVar22;
            FUN_18020d590(param_2,param_3,param_2[0xcc],puVar1,&local_190,0x20);
            goto LAB_18017c32c;
          }
          if (uVar17 == 4) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0);
            local_180 = (ulonglong *)(param_2 + 0x114);
            local_188 = (ulonglong *)(param_2 + 0x108);
            local_178 = (uint *)0x0;
            local_190 = param_2 + 0xfc;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x32,puVar1,&local_190,0x20);
            goto LAB_18017c32c;
          }
          if (uVar17 == 5) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
            local_188 = (ulonglong *)(param_2 + 0x108);
            local_180 = (ulonglong *)0x0;
            local_190 = param_2 + 0xfc;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x38,puVar1,&local_190,0x18);
            goto LAB_18017c32c;
          }
          if (uVar17 == 6) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
            uVar16 = FUN_18020bf88(param_2,4,0);
            local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0x200000000);
            local_c0 = param_2[0x2b];
            puVar2 = (ulonglong *)(param_2 + 0xfc);
            local_110 = (undefined4 *)CONCAT44(local_110._4_4_,uVar16);
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            local_8c = 0xe4;
            local_80 = 0;
            uStack_78 = 0;
            uStack_bc = CONCAT31(uStack_bc._1_3_,0xe4);
            uStack_a8 = 0x7cf0bdc27cf0bdc2;
            local_b0 = 0x7cf0bdc27cf0bdc2;
            uStack_68 = *(undefined8 *)(param_2 + 0xfe);
            uStack_58 = *(undefined8 *)(param_2 + 0x102);
            uStack_60 = *(undefined8 *)(param_2 + 0x100);
            uStack_48 = *(undefined8 *)(param_2 + 0x106);
            local_50 = *(undefined8 *)(param_2 + 0x104);
            local_70 = *puVar2 & 0xffffffff7fffffff | 0x8000000;
            local_188 = &local_70;
            local_180 = (ulonglong *)0x0;
            local_190 = &local_90;
            local_90 = local_c0;
            FUN_18020d590(param_2,param_3,0x31,&local_110,&local_190,0x18);
            iVar15 = FUN_18020b860(*param_2);
            if (iVar15 - 0x40U < 2) {
              local_e0 = param_2[0x2a];
              local_dc = 0xe4;
              local_178 = (uint *)0x0;
              local_d0 = 0xffffffff3f800000;
              uStack_c8 = 0xffffffffffffffff;
              local_188 = (ulonglong *)&local_e0;
              local_190 = (uint *)&local_110;
              local_180 = puVar2;
              FUN_18020d590(param_2,param_3,0xe,0x101,&local_190,0x20);
            }
            else {
              local_190 = (uint *)&local_110;
              local_180 = (ulonglong *)0x0;
              local_188 = puVar2;
              FUN_18020d590(param_2,param_3,0x81,0x101,&local_190,0x18);
            }
            local_170 = &local_c0;
            local_168 = (undefined8 *)0x0;
            local_178 = (uint *)&local_110;
            local_180 = (ulonglong *)&DAT_00000100;
            local_188 = &local_110;
            local_190 = (uint *)0x155;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x30);
            goto LAB_18017c32c;
          }
          if (uVar17 == 7) {
            local_190 = (uint *)CONCAT71(uVar8,1);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,1);
            uVar16 = FUN_18020bf88(param_2,4,0);
            local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0x200000000);
            local_e0 = param_2[0x2a];
            local_110 = (undefined4 *)CONCAT44(local_110._4_4_,uVar16);
            local_80 = 0xffffffff7f800000;
            uStack_78 = 0xffffffffffffffff;
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            local_190 = param_2 + 0xfc;
            local_188 = (ulonglong *)0x0;
            local_8c = 0xe4;
            local_dc = 0xe4;
            uStack_c8 = 0xffffffffffffffff;
            local_d0 = 0xffffffff7cf0bdc2;
            local_90 = local_e0;
            FUN_18020d590(param_2,param_3,0x44,&local_110,&local_190,0x10);
            local_178 = &local_90;
            local_170 = (uint *)0x0;
            local_180 = &local_110;
            local_190 = (uint *)&local_110;
            local_188 = (ulonglong *)0x155;
            FUN_18020d590(param_2,param_3,0x20,0x101,&local_190,0x28);
            local_170 = (uint *)&local_110;
            local_168 = (undefined8 *)0x0;
            local_180 = (ulonglong *)&local_e0;
            local_178 = (uint *)0x155;
            local_188 = &local_110;
            local_190 = (uint *)&DAT_00000100;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x30);
            goto LAB_18017c32c;
          }
          if (uVar17 == 0xe) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
            local_190 = param_2 + 0xfc;
            local_188 = (ulonglong *)0x0;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x19,puVar1,&local_190,0x10);
            goto LAB_18017c32c;
          }
          if (uVar17 == 0xf) {
            local_190 = (uint *)CONCAT71(uVar8,1);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,1);
            uVar16 = FUN_18020bf88(param_2,4,0);
            local_110 = (undefined4 *)CONCAT35(local_110._5_3_,0x200000000);
            local_e0 = param_2[0x2a];
            local_110 = (undefined4 *)CONCAT44(local_110._4_4_,uVar16);
            local_80 = 0xffffffffff800000;
            uStack_78 = 0xffffffffffffffff;
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            local_190 = param_2 + 0xfc;
            local_188 = (ulonglong *)0x0;
            local_8c = 0xe4;
            local_dc = 0xe4;
            uStack_c8 = 0xffffffffffffffff;
            local_d0 = 0xfffffffffcf0bdc2;
            local_90 = local_e0;
            FUN_18020d590(param_2,param_3,0x2f,&local_110,&local_190,0x10);
            local_178 = &local_90;
            local_170 = (uint *)0x0;
            local_180 = &local_110;
            local_190 = (uint *)&local_110;
            local_188 = (ulonglong *)0x155;
            FUN_18020d590(param_2,param_3,0x20,0x101,&local_190,0x28);
            local_170 = (uint *)&local_110;
            local_168 = (undefined8 *)0x0;
            local_180 = (ulonglong *)&local_e0;
            local_178 = (uint *)0x155;
            local_188 = &local_110;
            local_190 = (uint *)&DAT_00000100;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x37,puVar1,&local_190,0x30);
            goto LAB_18017c32c;
          }
          if (uVar17 == 0x12) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0);
            uVar12 = *(undefined1 *)(param_2 + 0xd1);
            uVar16 = FUN_18020bf88(param_2,4,0);
            puVar22 = param_2 + 0x114;
            local_110._0_5_ = CONCAT14(uVar12,uVar16);
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            local_180 = (ulonglong *)0x0;
            *puVar22 = *puVar22 ^ 0x80000000;
            local_190 = param_2 + 0x108;
            local_188 = (ulonglong *)puVar22;
            FUN_18020d590(param_2,param_3,0,&local_110,&local_190,0x18);
            *puVar22 = *puVar22 ^ 0x80000000;
            bVar11 = FUN_18020ba90(0xe4,*(undefined1 *)(param_2 + 0xd1));
            local_170 = (uint *)0x0;
            local_188 = (ulonglong *)((ulonglong)bVar11 | 0x100);
            local_180 = &local_110;
            local_190 = param_2 + 0xfc;
            local_178 = puVar22;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x32,puVar1,&local_190,0x28);
            goto LAB_18017c32c;
          }
          if (uVar17 == 0x13) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0);
            local_190 = param_2 + 0xfc;
            local_188 = (ulonglong *)0x0;
            FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x1a,puVar1,&local_190,0x10);
            goto LAB_18017c32c;
          }
          if (uVar17 == 0x5d) {
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,4,0,param_2,param_3,0);
            uVar20 = 0x49;
          }
          else {
            if (uVar17 == 0x5e) {
              local_190 = (uint *)((ulonglong)uVar8 << 8);
              puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
              FUN_180179ec8(puVar18,local_120[0],param_2,param_3,1);
              goto LAB_18017c32c;
            }
            if (uVar17 != 0x5f) {
              if (uVar17 == 0x60) {
                local_e0 = param_2[0xc3];
                uVar17 = param_4[1] & 0xf000000;
                local_dc = (byte)(param_4[1] >> 0x10) & 3;
                if (local_e0 == 0) {
                  local_e0 = FUN_18020bf88(param_2,4,1);
                  param_2[0xc3] = local_e0;
                }
                local_e0 = local_e0 | 0x10000000;
                uVar16 = 0x40003;
                if (uVar17 == 0xd000000) {
                  uVar16 = 3;
                }
                uStack_c8 = 0xffffffffffffffff;
                local_d0 = 0xffffffffffffffff;
                local_190 = &local_e0;
                local_188 = (ulonglong *)0x0;
                FUN_18020d590(param_2,param_3,uVar16,param_2 + 0x134,&local_190,0x10);
              }
              else {
                if (uVar17 != 0x19) {
                  if (uVar17 == 0x1a) {
                    uVar14 = param_4[2];
                    uVar19 = (uVar14 & 0x1800 | uVar14 >> 0x14 & 0x7ff) >> 8;
                    uVar17 = uVar14 & 0xf000000;
                    if (uVar19 == 0xe) {
                      uVar19 = param_4[1];
                      local_120[0] = uVar14 & 0x7ff;
                      if ((*(char *)(param_2 + 0x3e) == '\0') ||
                         (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)local_120[0] + 0x2a0)
                          == '\0')) {
                        FUN_18017c440(&local_110);
                        uVar16 = 0x40005;
                        local_170 = (uint *)0x0;
                        local_168 = (undefined8 *)0x0;
                        local_178 = (uint *)(CONCAT44(local_178._4_4_,uVar19) & 0xffffffff000007ff |
                                            0x20410a00);
                        local_180 = (ulonglong *)
                                    (((ulonglong)(local_120[0] >> 2) & 0xfffffff) * 0x10 + 0xe80);
                        local_188 = (ulonglong *)
                                    (CONCAT44(local_188._4_4_,uVar14) & 0xffffffff00000003);
                        local_190 = (uint *)(CONCAT44(local_190._4_4_,param_2[0x1e]) | 0x10000000);
                        if (uVar17 == 0xd000000) {
                          uVar16 = 5;
                        }
                        FUN_18020d408(param_2,param_3,uVar16,0xffffffff,&local_190,0x30);
                      }
                      else {
                        bVar9 = *(int *)(*(longlong *)(param_2 + 0x40) + (ulonglong)local_120[0] * 4
                                        + 0x2b0) == 0;
                        bVar10 = !bVar9;
                        if (uVar17 == 0xd000000) {
                          bVar10 = bVar9;
                        }
                        if (bVar10) {
                          FUN_18017c440(&local_110);
                          local_188 = (ulonglong *)0x0;
                          local_180 = (ulonglong *)0x0;
                          local_190 = (uint *)(CONCAT44(local_190._4_4_,uVar19) & 0xffffffff000007ff
                                              | 0x20410a00);
                          FUN_18020d408(param_2,param_3,4,0xffffffff,&local_190,0x18);
                        }
                      }
                    }
                    else if (uVar19 == 0x13) {
                      FUN_18017c440(&local_110);
                      iVar15 = param_2[0xc3];
                      uVar19 = param_4[2] >> 0x10 & 3;
                      uVar14 = param_4[1] & 0x7ff | 0x20410a00;
                      if (iVar15 == 0) {
                        iVar15 = FUN_18020bf88(param_2,4,1);
                        param_2[0xc3] = iVar15;
                      }
                      uVar16 = 0x40005;
                      local_180 = (ulonglong *)CONCAT44(local_180._4_4_,uVar14);
                      local_188 = (ulonglong *)CONCAT44(local_188._4_4_,uVar19);
                      if (uVar17 == 0xd000000) {
                        uVar16 = 5;
                      }
                      local_178 = (uint *)0x0;
                      local_170 = (uint *)0x0;
                      local_190 = (uint *)(CONCAT44(local_190._4_4_,iVar15) | 0x10000000);
                      FUN_18020d408(param_2,param_3,uVar16,0xffffffff,&local_190,0x28);
                    }
                    puVar18 = param_4 + 3;
                  }
                  goto LAB_18017c32c;
                }
                FUN_18017c440(&local_110);
                local_188 = (ulonglong *)0x0;
                local_180 = (ulonglong *)0x0;
                local_190 = (uint *)(CONCAT44(local_190._4_4_,param_4[1]) & 0xffffffff000007ff |
                                    0x20410a00);
                FUN_18020d408(param_2,param_3,4,0xffffffff,&local_190,0x18);
              }
              goto LAB_18017a864;
            }
            local_190 = (uint *)((ulonglong)uVar8 << 8);
            puVar18 = (uint *)FUN_180178a10(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0);
            puVar22 = param_2 + 0x114;
            local_c0 = 0;
            uVar20 = 0x48;
            uStack_bc = uStack_bc & 0xffffff00;
            *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
            *(undefined8 *)puVar22 = *(undefined8 *)(param_2 + 0xfc);
            *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
            *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
            *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
            *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
            *puVar22 = *puVar22 | 0x10000000;
            *(undefined1 *)(param_2 + 0x115) = 3;
            *(undefined8 *)(param_2 + 0x122) = uStack_b8;
            *(ulonglong *)(param_2 + 0x120) = (ulonglong)uStack_bc << 0x20;
            *(undefined8 *)(param_2 + 0x126) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x124) = 0xffffffffffffffff;
          }
          puVar23 = (undefined8 *)0x0;
        }
LAB_18017b2b4:
        FUN_180179600(local_e8,param_2,param_3,uVar20,local_a0,puVar23);
        goto LAB_18017c32c;
      }
      if (*(char *)((longlong)param_2 + (ulonglong)*(byte *)(param_2 + 0x14c) + 0x510) == '\0') {
        FUN_18020d408(param_2,param_3,0x15,0,&local_190,0);
      }
      cVar21 = *(char *)(param_2 + 0x14c);
      *(byte *)(param_2 + 0x14c) = cVar21 - 1U;
      cVar21 = *(char *)((longlong)param_2 + (ulonglong)(byte)(cVar21 - 1U) + 0x510);
    }
    *(bool *)(param_3 + 0x18) = cVar21 != '\x02';
  }
LAB_18017b5cc:
  puVar18 = param_4 + 1;
LAB_18017c32c:
  if (param_2[0x13c] != -1) {
    uVar17 = param_2[0xc3];
    uVar12 = (undefined1)((uint)param_2[0x13c] >> 0x10);
    if (uVar17 == 0) {
      uVar17 = FUN_18020bf88(param_2,4,1);
      param_2[0xc3] = uVar17;
    }
    uStack_bc = CONCAT31(uStack_bc._1_3_,uVar12);
    uStack_a8 = 0xffffffffffffffff;
    local_b0 = 0xffffffffffffffff;
    local_178 = (uint *)0x0;
    bVar10 = (param_2[0x13c] & 0xf000000) == 0xd000000;
    lVar28 = 0x3a0;
    if (bVar10) {
      lVar28 = 0x3d0;
    }
    local_180 = (ulonglong *)((longlong)param_2 + lVar28);
    lVar28 = 0x3d0;
    if (bVar10) {
      lVar28 = 0x3a0;
    }
    local_188 = (ulonglong *)((longlong)param_2 + lVar28);
    local_190 = &local_c0;
    local_c0 = uVar17;
    FUN_18020d590(param_2,param_3,0x37,param_2 + 0xdc,&local_190,0x20);
    FUN_18020c028(param_2,param_2[0xd0]);
    param_2[0xd0] = 0;
  }
  return puVar18;
}

