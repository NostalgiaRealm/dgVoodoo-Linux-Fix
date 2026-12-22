/*
 * FUN_1801b13d8 at 1801b13d8
 * undefined FUN_1801b13d8(void)
 * Address ranges: 1801b13d8-1801b1c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801b13d8(longlong param_1,uint param_2,longlong param_3,uint param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  uint extraout_w10;
  int extraout_w11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  longlong local_1a8;
  longlong local_1a0;
  uint local_198;
  code *local_190;
  longlong local_188;
  undefined8 local_180;
  longlong lStack_178;
  uint local_170;
  uint uStack_16c;
  uint local_160;
  undefined4 local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  longlong local_110;
  undefined8 local_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  longlong local_d0;
  int local_c8 [6];
  undefined1 auStack_b0 [32];
  undefined4 local_90;
  undefined1 auStack_78 [56];
  
  local_1b0 = 0;
  lVar14 = *(longlong *)(param_1 + 0x18);
  uStack_138 = 0;
  local_140 = 0;
  uVar8 = *(uint *)(lVar14 + 0x68);
  lVar19 = *(longlong *)(lVar14 + 0x1cf60);
  if (*(char *)(param_1 + -3) == '\0') {
    local_110 = 0;
    local_1b8 = param_5;
    local_1b4 = param_4;
    local_1a0 = param_3;
  }
  else {
    plVar10 = (longlong *)
              FUN_1801bade8(param_1 + -0x20,&local_140,lVar14,param_2,param_3,param_4,param_5);
    local_1a0 = *plVar10;
    iVar7 = (int)plVar10[1];
    local_1b4 = iVar7 << 2;
    local_1b8 = (int)((ulonglong)plVar10[1] >> 0x20) * iVar7 * 4;
    local_110 = local_1a0;
  }
  local_190 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar11 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar7 = (*extraout_x11)(uVar11,local_c8,0);
  if (iVar7 < 0) goto LAB_1801b1bd4;
  lVar17 = lVar19 + (ulonglong)uVar8 * 0x1b00;
  lVar14 = lVar17 + 0x1bc0;
  uVar12 = FUN_18021b540(lVar14);
  if (((uVar12 & 1) != 0) && (local_c8[0] == 4)) {
    local_1a8 = *(longlong *)(param_1 + 0x20);
    lVar20 = *(longlong *)(lVar19 + 0x1b900);
    local_1c0 = param_2;
    thunk_FUN_18021cdd8(lVar20 + 0x28);
    bVar5 = true;
    lVar19 = FUN_180207560(lVar20,&local_1a8);
    if (lVar19 != 0) {
      plVar10 = (longlong *)FUN_180207738(lVar19 + 8,&local_1c0);
      if (plVar10 == (longlong *)0x0) {
        local_1c0 = 0xffffffff;
        plVar10 = (longlong *)FUN_180207738(lVar19 + 8,&local_1c0);
        if (plVar10 == (longlong *)0x0) goto LAB_1801b158c;
      }
      if ((*(int *)((longlong)plVar10 + 0x14) == 0) || (*(int *)(*plVar10 + 0x30) == 3)) {
        (*local_190)();
        uVar12 = (*extraout_x11_00)();
        bVar5 = true;
        if ((ulonglong)plVar10[3] <= uVar12) goto LAB_1801b158c;
      }
      bVar5 = false;
    }
LAB_1801b158c:
    thunk_FUN_18021cdec(lVar20 + 0x28);
    pcVar6 = local_190;
    if (bVar5) {
      uVar11 = (*local_190)(0x18021e000);
      iVar7 = (*extraout_x11_01)(uVar11,param_2,0,0);
      if (-1 < iVar7) {
        uVar11 = (*pcVar6)(0x18021e000);
        uVar8 = (*extraout_x11_02)(uVar11,param_2,0,local_1a0,local_1b4,local_1b8);
        local_1b0 = ~uVar8 >> 0x1f;
        uVar11 = (*pcVar6)(0x18021e000);
        (*extraout_x11_03)(uVar11,param_2,0);
      }
      goto LAB_1801b1bd4;
    }
  }
  uVar8 = *(uint *)(param_1 + -0x18) >> (ulonglong)(param_2 & 0x1f);
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  uVar18 = *(uint *)(param_1 + -0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar18 == 0) {
    uVar18 = 1;
  }
  local_1bc = *(uint *)(param_1 + -0x10) >> (ulonglong)(param_2 & 0x1f);
  if (local_1bc == 0) {
    local_1bc = 1;
  }
  bVar2 = (&DAT_180226c68)[*(uint *)(param_1 + -0xc)];
  if (bVar2 != 0) {
    uVar8 = (bVar2 + uVar8) - 1 & -(uint)bVar2;
  }
  bVar2 = (&DAT_180226c98)[*(uint *)(param_1 + -0xc)];
  if (bVar2 != 0) {
    uVar18 = (bVar2 + uVar18) - 1 & -(uint)bVar2;
  }
  lStack_178 = (ulonglong)uVar8 << 0x20;
  lVar19 = *(longlong *)(lVar17 + 0x1e48);
  local_148 = *(ulonglong *)(param_1 + 0x20);
  local_1c0 = local_1b8;
  local_1ac = local_1b4;
  local_188 = local_1a0;
  local_180 = 0;
  local_170 = uVar18;
  uStack_16c = local_1bc;
  FUN_180203868(lVar19,&local_140,local_148,lVar17 + 0x2010,&local_180);
  if (uStack_138 == 0) {
    FUN_18021b5b0(lVar14);
    local_1a8 = *(longlong *)(lVar19 + 0xb78);
    FUN_1801ffee8(lVar19 + 8,0);
    FUN_180204910(*(undefined8 *)(lVar19 + 0xb10),local_1a8);
    puVar13 = (undefined8 *)
              FUN_180203868(lVar19,&local_100,local_148,lVar17 + 0x2010,&local_180,local_188,
                            local_1ac,local_1c0);
    uStack_138 = puVar13[1];
    local_140 = *puVar13;
    uStack_128 = puVar13[3];
    local_130 = puVar13[2];
    uStack_118 = puVar13[5];
    local_120 = puVar13[4];
  }
  local_1a8 = param_1 + -0x20;
  local_1b0 = 1;
  local_188 = local_1a8;
  if (uStack_138 == 0) {
    uVar11 = (*local_190)();
    (*extraout_x11_05)(uVar11,auStack_b0);
    FUN_180205828(local_90);
    FUN_180205880(extraout_x12 & 0xffffffff);
    iVar9 = FUN_180205790(extraout_x12_00 & 0xffffffff);
    iVar7 = extraout_w11;
    if (extraout_w11 == 0) {
      iVar7 = iVar9;
    }
    if (extraout_w10 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801b18f4);
      (*pcVar6)();
    }
    uVar3 = 0;
    if (extraout_w10 != 0) {
      uVar3 = (iVar7 * uVar8) / extraout_w10;
    }
    uVar3 = uVar3 + 0xff & 0xffffff00;
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801b190c);
      (*pcVar6)();
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 0x1000000 / uVar3;
    }
    if (uVar18 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801b1918);
      (*pcVar6)();
    }
    uVar3 = 0;
    if (uVar18 != 0) {
      uVar3 = uVar4 / uVar18;
    }
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    if (local_1bc != 0) {
      uVar16 = 0;
      local_1a8 = CONCAT44(uStack_16c,local_170);
      local_160 = local_180._4_4_;
      local_15c = (undefined4)local_180;
      local_148 = CONCAT44(local_148._4_4_,local_1b8 * uVar3);
      local_1c0 = uVar3;
      local_198 = param_2;
      local_158 = uVar8;
      local_154 = uVar4;
      local_d0 = param_1;
      do {
        if (local_160 < uVar18) {
          local_150 = local_1c0 + uVar16;
          uVar8 = local_160;
          local_1ac = uVar16;
          do {
            lVar19 = *(longlong *)(lVar17 + 0x1e48);
            local_140 = CONCAT44(uVar8,local_15c);
            uStack_138 = CONCAT44(local_158,local_1ac);
            uVar8 = uVar8 + local_154;
            uVar3 = uVar8;
            if (uVar18 <= uVar8) {
              uVar3 = uVar18;
            }
            uVar4 = local_150;
            if (local_1bc <= local_150) {
              uVar4 = local_1bc;
            }
            local_130 = CONCAT44(uVar4,uVar3);
            uVar11 = *(undefined8 *)(local_d0 + 0x20);
            FUN_180203868(lVar19,&local_100,uVar11,lVar17 + 0x2010,&local_140,local_1a0,local_1b4,
                          local_1b8);
            if (lStack_f8 == 0) {
              FUN_18021b5b0(lVar14);
              uVar21 = *(undefined8 *)(lVar19 + 0xb78);
              FUN_1801ffee8(lVar19 + 8,0);
              FUN_180204910(*(undefined8 *)(lVar19 + 0xb10),uVar21);
              puVar13 = (undefined8 *)
                        FUN_180203868(lVar19,auStack_78,uVar11,lVar17 + 0x2010,&local_140,local_1a0,
                                      local_1b4,local_1b8);
              lStack_f8 = puVar13[1];
              local_100 = *puVar13;
              uStack_e8 = puVar13[3];
              uStack_f0 = puVar13[2];
              uStack_d8 = puVar13[5];
              local_e0 = puVar13[4];
              if (lStack_f8 == 0) {
                FUN_1801e59d8(s__dgVoodoo__D3D12_Core__FATAL_ERR_180232710,
                              s_an_upload_heap_buffer_1802248e0);
                thunk_FUN_18021ce00();
                local_1b0 = 0;
                uVar16 = local_1bc;
                break;
              }
            }
            FUN_18021af30(lVar14);
            cVar1 = *(char *)(lVar17 + 0x1e00);
            if (cVar1 == '\0') {
LAB_1801b1b48:
              if (cVar1 == '\0') {
LAB_1801b1b4c:
                plVar10 = *(longlong **)(lVar17 + 0x1de0);
                *plVar10 = local_188;
                *(uint *)(plVar10 + 1) = local_198;
                *(longlong *)((longlong)plVar10 + 0x14) = lStack_f8;
                *(undefined8 *)((longlong)plVar10 + 0xc) = local_100;
                *(undefined8 *)((longlong)plVar10 + 0x24) = uStack_e8;
                *(undefined8 *)((longlong)plVar10 + 0x1c) = uStack_f0;
                *(undefined8 *)((longlong)plVar10 + 0x34) = uStack_d8;
                *(undefined8 *)((longlong)plVar10 + 0x2c) = local_e0;
                *(longlong *)((longlong)plVar10 + 0x44) = lStack_178;
                *(undefined8 *)((longlong)plVar10 + 0x3c) = local_180;
                *(longlong *)((longlong)plVar10 + 0x4c) = local_1a8;
                (*local_190)();
                (*extraout_x11_06)();
              }
              FUN_18021b280(lVar14);
            }
            else {
              puVar13 = (undefined8 *)FUN_18021af80(lVar14,0x58);
              if (puVar13 == (undefined8 *)0x0) {
                FUN_18021b280(lVar14);
                thunk_FUN_18021cea0(100);
                FUN_18021af30(lVar14);
                goto LAB_1801b1b4c;
              }
              FUN_1801012e0(lVar17 + 0x1c00);
              puVar13[1] = 0x58;
              puVar13[2] = local_188;
              *(uint *)(puVar13 + 3) = local_198;
              *(longlong *)((longlong)puVar13 + 0x24) = lStack_f8;
              *(undefined8 *)((longlong)puVar13 + 0x1c) = local_100;
              *(undefined8 *)((longlong)puVar13 + 0x34) = uStack_e8;
              *(undefined8 *)((longlong)puVar13 + 0x2c) = uStack_f0;
              *(undefined8 *)((longlong)puVar13 + 0x44) = uStack_d8;
              *(undefined8 *)((longlong)puVar13 + 0x3c) = local_e0;
              *(longlong *)((longlong)puVar13 + 0x54) = lStack_178;
              *(undefined8 *)((longlong)puVar13 + 0x4c) = local_180;
              *(longlong *)((longlong)puVar13 + 0x5c) = local_1a8;
              puVar15 = (undefined8 *)((longlong)puVar13 + 0x6bU & 0xfffffffffffffff8);
              DataMemoryBarrier(2,3);
              *puVar15 = 0;
              *puVar13 = FUN_1801b1c30;
              *(undefined8 **)(lVar17 + 0x1c90 + (ulonglong)*(uint *)(lVar17 + 0x1dfc) * 0x28) =
                   puVar15;
              if (*(char *)(lVar17 + 0x1e01) == '\0') goto LAB_1801b1b48;
              FUN_18021b280(lVar14);
              thunk_FUN_18021cf54(*(undefined8 *)(lVar17 + 0x1c80));
            }
            uVar16 = local_1ac;
          } while (uVar8 < uVar18);
        }
        local_1a0 = local_1a0 + (local_148 & 0xffffffff);
        uVar16 = uVar16 + local_1c0;
      } while (uVar16 < local_1bc);
    }
    goto LAB_1801b1bd4;
  }
  FUN_18021af30(lVar14);
  if (*(char *)(lVar17 + 0x1e00) == '\0') {
LAB_1801b1840:
    plVar10 = *(longlong **)(lVar17 + 0x1de0);
    *plVar10 = local_188;
    *(uint *)(plVar10 + 1) = param_2;
    *(longlong *)((longlong)plVar10 + 0x14) = uStack_138;
    *(undefined8 *)((longlong)plVar10 + 0xc) = local_140;
    *(undefined8 *)((longlong)plVar10 + 0x24) = uStack_128;
    *(undefined8 *)((longlong)plVar10 + 0x1c) = local_130;
    *(undefined8 *)((longlong)plVar10 + 0x34) = uStack_118;
    *(undefined8 *)((longlong)plVar10 + 0x2c) = local_120;
    *(undefined8 *)((longlong)plVar10 + 0x3c) = 0;
    *(undefined4 *)((longlong)plVar10 + 0x44) = 0;
    *(uint *)(plVar10 + 9) = uVar8;
    *(uint *)((longlong)plVar10 + 0x4c) = uVar18;
    *(uint *)(plVar10 + 10) = local_1bc;
    (*local_190)();
    (*extraout_x11_04)();
  }
  else {
    puVar13 = (undefined8 *)FUN_18021af80(lVar14,0x58);
    if (puVar13 == (undefined8 *)0x0) {
      FUN_18021b280(lVar14);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar14);
      goto LAB_1801b1840;
    }
    FUN_1801012e0(lVar17 + 0x1c00);
    puVar13[1] = 0x58;
    puVar13[2] = local_1a8;
    *(uint *)(puVar13 + 3) = param_2;
    *(longlong *)((longlong)puVar13 + 0x24) = uStack_138;
    *(undefined8 *)((longlong)puVar13 + 0x1c) = local_140;
    *(undefined8 *)((longlong)puVar13 + 0x34) = uStack_128;
    *(undefined8 *)((longlong)puVar13 + 0x2c) = local_130;
    *(undefined8 *)((longlong)puVar13 + 0x44) = uStack_118;
    *(undefined8 *)((longlong)puVar13 + 0x3c) = local_120;
    *(undefined8 *)((longlong)puVar13 + 0x4c) = 0;
    *(undefined4 *)((longlong)puVar13 + 0x54) = 0;
    *(uint *)(puVar13 + 0xb) = uVar8;
    *(uint *)((longlong)puVar13 + 0x5c) = uVar18;
    *(uint *)(puVar13 + 0xc) = local_1bc;
    puVar15 = (undefined8 *)((longlong)puVar13 + 0x6bU & 0xfffffffffffffff8);
    DataMemoryBarrier(2,3);
    *puVar15 = 0;
    *puVar13 = FUN_1801b1c30;
    *(undefined8 **)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x1dfc) * 0x28 + 0x1c90) = puVar15;
    if (*(char *)(lVar17 + 0x1e01) != '\0') {
      FUN_18021b280(lVar14);
      thunk_FUN_18021cf54(*(undefined8 *)(lVar17 + 0x1c80));
      goto LAB_1801b1bd4;
    }
  }
  FUN_18021b280(lVar14);
LAB_1801b1bd4:
  if (local_110 != 0) {
    FUN_18021c0c0();
  }
  return local_1b0;
}

