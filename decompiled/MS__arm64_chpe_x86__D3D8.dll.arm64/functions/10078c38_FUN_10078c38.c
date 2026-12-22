/*
 * FUN_10078c38 at 10078c38
 * undefined FUN_10078c38(void)
 * Address ranges: 10078c38-10078ca3;1007a150-1007aa5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Exceeded maximum restarts with more pending */

uint * FUN_10078c38(undefined1 *param_1,uint param_2,undefined4 param_3,ushort *param_4,
                   undefined8 param_5,undefined4 param_6)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint3 uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  uint *extraout_w9;
  undefined4 *extraout_w11;
  uint extraout_w14;
  uint *extraout_w14_00;
  uint *extraout_w14_01;
  ulonglong extraout_x15;
  uint *puVar15;
  float fVar16;
  float extraout_s17;
  float extraout_s18;
  float extraout_s18_00;
  float extraout_s19;
  uint local_120;
  undefined4 uStack_11c;
  uint local_118;
  uint *puStack_114;
  uint *local_110;
  uint *puStack_10c;
  uint *local_108;
  uint *puStack_104;
  undefined4 local_100;
  float local_d0;
  uint uStack_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  undefined1 *local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint local_a0;
  undefined1 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  
  uVar5 = *param_4;
  puVar15 = (uint *)(param_4 + 2);
  local_b8 = param_1;
  uStack_b4 = param_2;
  local_b0 = param_3;
  if ((uVar5 & 0xffc0) != 0) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
    switch(uVar5) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto switchD_10078ca0_default;
  }
  if ((ushort)(uVar5 - 2) < 2) {
    fVar16 = 1.0;
    if (uVar5 != 2) {
      fVar16 = -1.0;
    }
    uVar8 = *(uint *)(param_4 + 4) >> 0x18 & 0xf;
    local_d0 = *(float *)(&DAT_1014b8c0 + uVar8 * 8);
    uVar9 = *(uint *)(param_4 + 6) >> 0x18 & 0xf;
    local_c8 = *(float *)(&DAT_1014b8c0 + uVar9 * 8);
    local_bc = *(float *)(&DAT_1014b8c4 + uVar9 * 8) * fVar16 +
               *(float *)(&DAT_1014b8c4 + uVar8 * 8);
    uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
    local_b8 = (undefined1 *)0x0;
    uStack_b4 = uStack_b4 & 0xffffff00;
    local_120 = local_120 & 0xffffff00;
    uVar10 = FUN_10077ef0(uVar10,param_2,param_3,0,*(uint *)(param_4 + 4),
                          (ulonglong)uStack_b4 << 0x20,0,0);
    local_b8 = (undefined1 *)0x0;
    uStack_b4 = uStack_b4 & 0xffffff00;
    local_120 = local_120 & 0xffffff00;
    FUN_10077ef0(uVar10,param_2,param_3,1,*(uint *)(param_4 + 6),(ulonglong)uStack_b4 << 0x20,0,0);
    uVar8 = 0x80000000;
    if (uVar5 != 3) {
      uVar8 = 0;
    }
    bVar7 = local_bc != 0.0;
    *(uint *)(param_2 + 0x280) = uVar8 ^ *(uint *)(param_2 + 0x280);
    iVar13 = *(int *)(param_2 + 0x234);
    if (iVar13 != 0 || bVar7) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(param_2 + 0x230);
    }
    local_b8 = (undefined1 *)(param_2 + 0x244);
    puVar15 = (uint *)(param_2 + 0x240);
    uVar9 = FUN_1010c098(0xe4,*local_b8);
    puStack_114 = puVar15;
    if ((local_d0 == 1.0) && (local_c8 == 1.0)) {
      local_110 = (uint *)(param_2 + 0x260);
      local_108 = (uint *)0x0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = uVar8;
      puStack_10c = extraout_w14_00;
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      uVar11 = FUN_1010c100(extraout_x15 & 0xffffffff);
      if (local_d0 == local_c8) {
        FUN_10072528(uVar11,&local_a0,param_2,uVar11 & 0xff);
        local_108 = (uint *)0x0;
        local_118 = 0;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_1010b8f0(&local_120,0x1c);
        local_110 = (uint *)(uVar9 & 0xff | 0x100);
        local_108 = &local_a0;
        local_118 = uVar8 | 0x38;
        puStack_104 = (uint *)0x0;
        local_120 = param_2;
        uStack_11c = param_3;
        puStack_114 = puVar15;
        puStack_10c = puVar15;
        FUN_1010b8f0(&local_120,0x20);
      }
      else {
        fVar16 = local_c8;
        if (local_c8 == 1.0) {
          fVar16 = local_d0;
        }
        FUN_10072528(fVar16,uVar11,&local_a0,param_2,uVar11 & 0xff);
        local_108 = extraout_w9;
        if (extraout_s18_00 == extraout_s19) {
          local_108 = extraout_w14_01;
        }
        puStack_104 = (uint *)0x0;
        puStack_10c = extraout_w14_01;
        if (extraout_s18_00 == extraout_s19) {
          puStack_10c = extraout_w9;
        }
        local_118 = uVar8 | 0x32;
        local_110 = &local_a0;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_1010b8f0(&local_120,0x20);
      }
    }
    if (bVar7) {
      uVar11 = FUN_1010c100(*local_b8);
      FUN_10072528(local_bc,uVar11,&local_a0,param_2,uVar11 & 0xff);
      if (iVar13 == 0) {
        local_118 = *(uint *)(param_2 + 0x230);
      }
      else {
        local_118 = 0;
      }
      local_110 = (uint *)(uVar9 & 0xff | 0x100);
      local_108 = &local_a0;
      puStack_104 = (uint *)0x0;
      local_120 = param_2;
      uStack_11c = param_3;
      puStack_114 = puVar15;
      puStack_10c = puVar15;
      FUN_1010b8f0(&local_120,0x20);
    }
  }
  else {
    if (1 < (ushort)(uVar5 - 8)) {
      if (uVar5 == 4) {
        uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
        if (*(int *)(param_2 + 0x234) == 0) {
          uVar8 = *(uint *)(param_2 + 0x230);
        }
        else {
          uVar8 = 0;
        }
        FUN_100786c8(uVar10,param_2,param_3,*(undefined4 *)(param_4 + 4),
                     *(undefined4 *)(param_4 + 6),*(undefined4 *)(param_4 + 8));
        local_118 = uVar8 | 0x32;
        local_108 = (uint *)(param_2 + 0x2a0);
        puStack_10c = (uint *)(param_2 + 0x280);
        puStack_104 = (uint *)0x0;
        local_110 = (uint *)(param_2 + 0x260);
        puStack_114 = (uint *)(param_2 + 0x240);
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_1010b8f0(&local_120,0x20);
      }
      else {
        if (uVar5 == 5) {
          puVar1 = (uint *)(param_4 + 4);
          puVar2 = (uint *)(param_4 + 6);
          local_b8 = *(undefined1 **)(&DAT_1014b8c4 + (*puVar1 >> 0x18 & 0xf) * 8);
          local_c0 = *(float *)(&DAT_1014b8c4 + (*puVar2 >> 0x18 & 0xf) * 8);
          uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
          if (*(int *)(param_2 + 0x234) == 0) {
            uVar8 = *(uint *)(param_2 + 0x230);
          }
          else {
            uVar8 = 0;
          }
          if ((extraout_s18 == 1.0) && (extraout_s17 == 1.0)) {
            uVar6 = uStack_cc._1_3_;
            if (((float)local_b8 == 0.0) && (local_c0 == 0.0)) {
              local_d0 = 0.0;
              uStack_cc = (uint)uStack_cc._1_3_ << 8;
              local_120 = (uint)local_120._1_3_ << 8;
              uVar10 = FUN_10077ef0(uVar10,param_2,param_3,0,*puVar1,(ulonglong)uVar6 << 0x28,0,0);
              local_d0 = 0.0;
              uStack_cc = uStack_cc & 0xffffff00;
              local_120 = local_120 & 0xffffff00;
              FUN_10077ef0(uVar10,param_2,param_3,1,*puVar2,(ulonglong)uStack_cc << 0x20,0,0);
              puStack_10c = (uint *)(param_2 + 0x280);
              local_108 = (uint *)0x0;
              local_110 = (uint *)(param_2 + 0x260);
              puStack_114 = (uint *)(param_2 + 0x240);
              local_118 = uVar8 | 0x38;
              local_120 = param_2;
              uStack_11c = param_3;
              FUN_1010b8f0(&local_120,0x1c);
            }
            else if ((ABS((float)local_b8) == 1.0) && (local_c0 == 0.0)) {
              local_d0 = 0.0;
              uStack_cc = (uint)uStack_cc._1_3_ << 8;
              local_120 = (uint)local_120._1_3_ << 8;
              uVar10 = FUN_10077ef0(uVar10,param_2,param_3,0,*puVar1,(ulonglong)uVar6 << 0x28,0,0);
              local_d0 = 0.0;
              uStack_cc = uStack_cc & 0xffffff00;
              local_120 = local_120 & 0xffffff00;
              FUN_10077ef0(uVar10,param_2,param_3,1,*puVar2,(ulonglong)uStack_cc << 0x20,0,0);
              puStack_10c = (uint *)(param_2 + 0x280);
              local_108 = (uint *)(param_2 + 0x2a0);
              puStack_104 = (uint *)0x0;
              local_110 = (uint *)(param_2 + 0x260);
              *(undefined8 *)(param_2 + 0x2a8) = *(undefined8 *)(param_2 + 0x288);
              *(undefined8 *)local_108 = *(undefined8 *)puStack_10c;
              *(undefined8 *)(param_2 + 0x2b8) = *(undefined8 *)(param_2 + 0x298);
              *(undefined8 *)(param_2 + 0x2b0) = *(undefined8 *)(param_2 + 0x290);
              uVar9 = 0x80000000;
              if (0.0 <= (float)local_b8) {
                uVar9 = 0;
              }
              *local_108 = uVar9 ^ *local_108;
              local_118 = uVar8 | 0x32;
              puStack_114 = (uint *)(param_2 + 0x240);
              local_120 = param_2;
              uStack_11c = param_3;
              FUN_1010b8f0(&local_120,0x20);
            }
            else {
              if ((ABS(local_c0) != 1.0) || ((float)local_b8 != 0.0)) goto LAB_1007a5f8;
              local_d0 = 0.0;
              uStack_cc = (uint)uStack_cc._1_3_ << 8;
              local_120 = (uint)local_120._1_3_ << 8;
              uVar10 = FUN_10077ef0(uVar10,param_2,param_3,0,*puVar1,(ulonglong)uVar6 << 0x28,0,0);
              local_d0 = 0.0;
              uStack_cc = uStack_cc & 0xffffff00;
              local_120 = local_120 & 0xffffff00;
              FUN_10077ef0(uVar10,param_2,param_3,1,*puVar2,(ulonglong)uStack_cc << 0x20,0,0);
              local_110 = (uint *)(param_2 + 0x260);
              local_108 = (uint *)(param_2 + 0x2a0);
              puStack_104 = (uint *)0x0;
              puStack_10c = (uint *)(param_2 + 0x280);
              *(undefined8 *)(param_2 + 0x2a8) = *(undefined8 *)(param_2 + 0x268);
              *(undefined8 *)local_108 = *(undefined8 *)local_110;
              *(undefined8 *)(param_2 + 0x2b8) = *(undefined8 *)(param_2 + 0x278);
              *(undefined8 *)(param_2 + 0x2b0) = *(undefined8 *)(param_2 + 0x270);
              uVar9 = 0x80000000;
              if (0.0 <= local_c0) {
                uVar9 = 0;
              }
              *local_108 = uVar9 ^ *local_108;
              local_118 = uVar8 | 0x32;
              puStack_114 = (uint *)(param_2 + 0x240);
              local_120 = param_2;
              uStack_11c = param_3;
              FUN_1010b8f0(&local_120,0x20);
            }
          }
          else {
LAB_1007a5f8:
            FUN_100785a0(uVar10,param_2,param_3,*puVar1,*puVar2);
            puStack_10c = (uint *)(param_2 + 0x280);
            local_108 = (uint *)0x0;
            local_110 = (uint *)(param_2 + 0x260);
            puStack_114 = (uint *)(param_2 + 0x240);
            local_118 = uVar8 | 0x38;
            local_120 = param_2;
            uStack_11c = param_3;
            FUN_1010b8f0(&local_120,0x1c);
          }
          goto LAB_1007a9ec;
        }
        if (uVar5 == 1) {
          uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
          local_120 = CONCAT31(local_120._1_3_,1);
          FUN_10077ef0(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                       *(undefined8 *)(param_2 + 0x240),*puVar15 >> 7 & 0x2000,
                       *puVar15 >> 0x18 & 0xf);
          *(undefined4 *)(param_2 + 0x234) = 0;
          puVar15 = (uint *)(param_4 + 6);
          goto switchD_10078ca0_default;
        }
        if (uVar5 != 0x12) goto switchD_10078ca0_default;
        uVar8 = *(uint *)(param_4 + 4);
        if ((uVar8 & 0xf000000) == 0x6000000) {
          uVar8 = uVar8 & 0xf0ffffff;
          iVar14 = 0x10;
          iVar13 = 0xc;
        }
        else {
          iVar14 = 0xc;
          iVar13 = 0x10;
        }
        uVar3 = *(undefined4 *)(iVar13 + (int)param_4);
        uVar4 = *(undefined4 *)(iVar14 + (int)param_4);
        uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
        FUN_100786c8(uVar10,param_2,param_3,uVar8,uVar4,uVar3);
        uVar12 = *(undefined1 *)(param_2 + 0x244);
        local_a0 = FUN_1010a3b8(param_2,4,0);
        puVar15 = (uint *)(param_2 + 0x2a0);
        uStack_88 = 0xffffffffffffffff;
        local_90 = 0xffffffffffffffff;
        local_108 = (uint *)0x0;
        *puVar15 = *puVar15 ^ 0x80000000;
        local_110 = (uint *)(param_2 + 0x280);
        puStack_114 = &local_a0;
        local_118 = 0;
        local_120 = param_2;
        uStack_11c = param_3;
        puStack_10c = puVar15;
        local_9c = uVar12;
        FUN_1010b8f0(&local_120,0x1c);
        *puVar15 = *puVar15 ^ 0x80000000;
        uVar8 = FUN_1010c098(0xe4,local_9c);
        puStack_114 = (uint *)(param_2 + 0x240);
        local_100 = 0;
        local_110 = (uint *)(uVar8 & 0xff | 0x100);
        local_118 = extraout_w14 | 0x32;
        puStack_10c = &local_a0;
        local_120 = param_2;
        uStack_11c = param_3;
        local_108 = (uint *)(param_2 + 0x260);
        puStack_104 = puVar15;
        FUN_1010b8f0(&local_120,0x24);
      }
      puVar15 = (uint *)(param_4 + 10);
      goto switchD_10078ca0_default;
    }
    uVar10 = FUN_10077dc8(param_1,param_2,*puVar15,param_6);
    FUN_100785a0(uVar10,param_2,param_3,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 6));
    uVar8 = 0x10;
    if (uVar5 != 8) {
      uVar8 = 0x11;
    }
    if (*(int *)(param_2 + 0x234) == 0) {
      local_118 = *(uint *)(param_2 + 0x230);
    }
    else {
      local_118 = 0;
    }
    puStack_10c = (uint *)(param_2 + 0x280);
    local_108 = (uint *)0x0;
    local_110 = (uint *)(param_2 + 0x260);
    puStack_114 = (uint *)(param_2 + 0x240);
    local_118 = local_118 | uVar8;
    local_120 = param_2;
    uStack_11c = param_3;
    FUN_1010b8f0(&local_120,0x1c);
  }
LAB_1007a9ec:
  puVar15 = (uint *)(param_4 + 8);
switchD_10078ca0_default:
  iVar13 = *(int *)(param_2 + 0x2c0);
  uVar8 = 0;
  while ((iVar13 != 0 && (uVar8 < 4))) {
    param_2 = FUN_1010a478(param_2,*(undefined4 *)(param_2 + uVar8 * 4 + 0x2c0));
    uVar8 = uVar8 + 1;
    *extraout_w11 = 0;
    iVar13 = *(int *)(param_2 + uVar8 * 4 + 0x2c0);
  }
  return puVar15;
}

