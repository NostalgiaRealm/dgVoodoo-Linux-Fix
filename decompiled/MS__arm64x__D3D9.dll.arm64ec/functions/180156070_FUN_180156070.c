/*
 * FUN_180156070 at 180156070
 * undefined FUN_180156070(void)
 * Address ranges: 180156070-180156197;1801563c4-180156a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180156070(longlong param_1,undefined4 param_2,uint *param_3,uint **param_4,int param_5,
                  uint *param_6,int param_7,int param_8,code param_9,code param_10)

{
  ulonglong *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined *puVar6;
  uint **ppuVar7;
  undefined8 uVar8;
  uint *puVar9;
  longlong *plVar10;
  code *pcVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  undefined8 *puVar21;
  ulonglong *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint **ppuVar22;
  undefined4 uVar23;
  uint *puVar24;
  longlong *plVar25;
  ulonglong uVar26;
  uint **local_108;
  code *local_100;
  uint *local_f8;
  undefined4 local_f0;
  uint *local_e8;
  code *local_e0;
  uint *local_d8;
  uint **local_d0;
  uint *local_c8;
  uint local_c0;
  int local_bc;
  int local_b8;
  undefined8 local_b4;
  code *local_a8;
  uint *local_a0;
  uint **local_90;
  longlong lStack_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  code *local_68;
  ulonglong local_60;
  undefined8 uStack_58;
  int local_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  
  local_100 = (code *)(param_1 + 0x8000);
  lVar18 = *(longlong *)(param_1 + 0xf6e0);
  local_c0 = param_3[2] << 4;
  local_bc = 0;
  local_b4 = 0;
  local_108 = (uint **)((ulonglong)local_108 & 0xffffffff00000000);
  local_f8 = param_3;
  local_f0 = param_2;
  local_d8 = param_3;
  local_d0 = param_4;
  local_c8 = param_6;
  local_b8 = param_8;
  local_a0 = param_6;
  uVar8 = FUN_18021af30(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) == '\0') {
    iVar20 = local_b4._4_4_;
  }
  else {
    if (*param_3 == *(uint *)(param_1 + 0x100f0)) {
      local_d8 = *(uint **)(param_1 + 0x100f8);
    }
    else {
      uVar13 = *(uint *)(param_1 + 0xf7c8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar17 = 0;
      if (uVar13 == 0) {
LAB_180156178:
        local_108 = (uint **)FUN_18021c090(0x254);
        if (local_108 != (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_108,local_f8,0x254);
        }
        local_d8 = (uint *)0x0;
        uVar8 = 0;
        local_108 = (uint **)0x0;
      }
      else {
        uVar3 = *param_3;
        uVar19 = uVar13;
        do {
          uVar5 = uVar19 + uVar17 >> 1;
          uVar14 = (ulonglong)uVar5;
          uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar12 <= uVar3) {
            if (uVar3 <= uVar12) break;
            uVar17 = uVar5 + 1;
            uVar14 = (ulonglong)uVar17;
            uVar5 = uVar19;
          }
          uVar19 = uVar5;
        } while (uVar19 != uVar17);
        if ((((uint)uVar14 == uVar13) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar1 != (ulonglong)uVar3)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180156178;
        local_d8 = (uint *)puVar1[2];
      }
      *(uint **)(param_1 + 0x100f8) = local_d8;
    }
    if (local_d8 == (uint *)0x0) {
      iVar20 = local_b4._4_4_;
    }
    else {
      local_108 = (uint **)((ulonglong)local_108 & 0xffffffff00000000);
      FUN_1801515a0(uVar8,local_a0,param_7,param_9,&local_b4,&local_108);
      param_5 = ((int)local_108 - (int)local_b4) + 1;
      uVar12 = 0;
      if (local_f8[2] != 0) {
        do {
          lVar18 = uVar12 + 0x214;
          uVar17 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar17;
          local_bc = local_bc +
                     (uint)*(byte *)((longlong)local_f8 +
                                    (ulonglong)*(byte *)((longlong)local_f8 + lVar18) * 8 + 0x16) *
                     param_5 + 0x10;
        } while (uVar17 < local_f8[2]);
      }
      iVar20 = ((uint)(byte)param_9 * 2 + 2) * param_7;
      local_b4 = CONCAT44(iVar20,(int)local_b4);
    }
    local_108 = (uint **)CONCAT44(local_108._4_4_,1);
  }
  puVar9 = local_d8;
  uStack_48 = param_9;
  iVar20 = iVar20 + local_bc + local_c0;
  uVar17 = iVar20 + 0x28;
  local_e8 = (uint *)CONCAT44(local_e8._4_4_,iVar20);
  local_50 = param_5;
  iStack_4c = param_7;
  if (0x3eff < uVar17 || (int)local_108 == 0) {
    local_90 = (uint **)0x0;
    lStack_88 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    ppuVar22 = local_90;
    uVar23 = 0;
    if ((int)local_108 != 0) {
      uVar12 = FUN_18020a498(*(longlong *)(local_100 + 0x76e0) + 0x1830,uVar17,&local_90);
      ppuVar22 = local_90;
      ppuVar7 = local_d0;
      if ((uVar12 & 1) == 0) {
        uVar23 = (undefined4)local_80;
      }
      else {
        local_d0 = local_90 + 1;
        uVar12 = 0;
        puVar9 = (uint *)((longlong)local_90 + (ulonglong)local_c0 + 0x17 & 0xfffffffffffffff0);
        if (local_d8[2] != 0) {
          do {
            uVar14 = (ulonglong)*(byte *)((longlong)local_d8 + uVar12 + 0x214);
            local_d0[uVar12 * 2] = puVar9;
            *(uint *)(local_d0 + uVar12 * 2 + 1) =
                 (uint)*(byte *)((longlong)local_d8 + uVar14 * 8 + 0x16);
            *(undefined4 *)((longlong)local_d0 + uVar12 * 0x10 + 0xc) =
                 *(undefined4 *)((longlong)ppuVar7 + uVar12 * 0x10 + 0xc);
            uVar4 = *(undefined1 *)((longlong)local_d8 + uVar14 * 8 + 0x16);
            lVar18 = FUN_180153d38(param_5,uVar4,
                                   (longlong)ppuVar7[uVar12 * 2] +
                                   (ulonglong)
                                   (uint)(*(int *)(ppuVar7 + uVar12 * 2 + 1) *
                                         ((int)local_b4 + local_b8)),
                                   *(int *)(ppuVar7 + uVar12 * 2 + 1),puVar9,uVar4);
            uVar17 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar17;
            puVar9 = (uint *)(lVar18 + 0xfU & 0xfffffffffffffff0);
          } while (uVar17 < local_d8[2]);
        }
        local_c8 = (uint *)FUN_1801516c0(puVar9,local_c8,puVar9,param_7,-(int)local_b4,param_9);
        local_b8 = 0;
        *ppuVar22 = local_c8;
        uVar23 = (undefined4)local_80;
      }
    }
    lVar18 = lStack_88;
    iVar20 = local_b8;
    puVar9 = local_d8;
    local_a8 = FUN_180156c80;
    local_f8 = *(uint **)(local_100 + 0x76e0);
    local_100 = (code *)((longlong)local_f8 + 0x12c0);
    local_108 = local_d0;
    local_e8 = local_c8;
    if (*(char *)((longlong)local_f8 + 0x1500) != '\0') {
      local_e0 = (code *)FUN_18021af80(local_100,0x50);
      if (local_e0 != (code *)0x0) {
        FUN_1801012e0((longlong)local_f8 + 0x1300);
        *(longlong *)(local_e0 + 8) = 0x50;
        *(longlong *)(local_e0 + 0x10) = param_1;
        *(undefined4 *)(local_e0 + 0x18) = local_f0;
        *(uint **)(local_e0 + 0x1c) = puVar9;
        *(uint ***)(local_e0 + 0x24) = local_108;
        *(int *)(local_e0 + 0x2c) = param_5;
        *(uint **)(local_e0 + 0x30) = local_e8;
        *(int *)(local_e0 + 0x38) = param_7;
        *(int *)(local_e0 + 0x3c) = iVar20;
        local_e0[0x40] = param_9;
        local_e0[0x44] = param_10;
        *(uint ***)(local_e0 + 0x48) = ppuVar22;
        *(longlong *)(local_e0 + 0x50) = lVar18;
        *(undefined4 *)(local_e0 + 0x58) = uVar23;
        DataMemoryBarrier(2,3);
        *(undefined8 *)((ulonglong)(local_e0 + 99) & 0xfffffffffffffff8) = 0;
        *(code **)local_e0 = local_a8;
        *(undefined8 **)
         ((longlong)local_f8 + (ulonglong)*(uint *)(local_100 + 0x23c) * 0x28 + 0x1390) =
             (undefined8 *)((ulonglong)(local_e0 + 99) & 0xfffffffffffffff8);
        pcVar11 = local_100;
        if (local_100[0x241] != (code)0x0) {
          FUN_18021b280();
          uVar8 = *(undefined8 *)((longlong)local_f8 + 0x1380);
          goto LAB_180156718;
        }
        goto LAB_180156a84;
      }
      FUN_18021b280(local_100);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(local_100);
    }
    plVar10 = *(longlong **)((longlong)local_f8 + 0x14e0);
    *plVar10 = param_1;
    *(undefined4 *)(plVar10 + 1) = local_f0;
    *(uint **)((longlong)plVar10 + 0xc) = puVar9;
    *(uint ***)((longlong)plVar10 + 0x14) = local_108;
    *(int *)((longlong)plVar10 + 0x1c) = param_5;
    plVar10[4] = (longlong)local_e8;
    *(int *)(plVar10 + 5) = param_7;
    *(int *)((longlong)plVar10 + 0x2c) = iVar20;
    *(code *)(plVar10 + 6) = param_9;
    *(code *)((longlong)plVar10 + 0x34) = param_10;
    puVar6 = __hybrid_os_arm64x_dispatch_icall;
    plVar10[7] = (longlong)ppuVar22;
    plVar10[8] = lVar18;
    *(undefined4 *)(plVar10 + 9) = uVar23;
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_01)();
    pcVar11 = local_100;
    goto LAB_180156a84;
  }
  local_e0 = FUN_180156bd0;
  puVar24 = *(uint **)(local_100 + 0x76e0);
  pcVar11 = (code *)(puVar24 + 0x4b0);
  local_90 = &local_d8;
  local_f8 = (uint *)CONCAT44(local_f8._4_4_,(uint)(byte)puVar24[0x540]);
  local_108 = (uint **)CONCAT44(local_108._4_4_,(uint)(byte)param_10);
  uStack_58 = CONCAT71(uStack_47,param_9);
  local_60 = CONCAT44(param_7,param_5);
  lStack_88 = param_1;
  if ((byte)puVar24[0x540] == 0) {
LAB_18015673c:
    if ((int)local_f8 != 0) goto LAB_180156a84;
  }
  else {
    if (uVar17 == 0) {
      uVar13 = 0x28;
    }
    else {
      uVar13 = (iVar20 + 0x2fU & 0xfffffff8) + 0x30;
    }
    local_100 = (code *)FUN_18021af80(pcVar11,(ulonglong)uVar13);
    local_68 = local_100;
    if (local_100 != (code *)0x0) {
      FUN_1801012e0(puVar24 + 0x4c0);
      ppuVar7 = local_90;
      ppuVar22 = local_d0;
      *(ulonglong *)(local_100 + 8) = (ulonglong)uVar13;
      lVar18 = 2;
      if (uVar17 != 0) {
        lVar18 = 3;
      }
      pcVar2 = local_100 + lVar18 * 8;
      *(longlong *)pcVar2 = param_1;
      *(undefined4 *)(pcVar2 + 8) = local_f0;
      *(uint **)(pcVar2 + 0xc) = puVar9;
      *(int *)(pcVar2 + 0x14) = param_5;
      *(int *)(pcVar2 + 0x18) = param_7;
      pcVar2[0x1c] = param_9;
      pcVar2[0x20] = local_108._0_1_;
      puVar21 = (undefined8 *)((ulonglong)(pcVar2 + 0x2b) & 0xfffffffffffffff8);
      if (uVar17 != 0) {
        *(undefined8 **)(local_100 + 0x10) = puVar21;
        local_d0 = (uint **)(puVar21 + 1);
        uVar12 = (longlong)puVar21 + (ulonglong)local_c0 + 0x17 & 0xfffffffffffffff0;
        if (local_d8[2] != 0) {
          local_100 = (code *)CONCAT44(local_100._4_4_,param_7);
          uVar14 = 0;
          uVar26 = local_60 & 0xffffffff;
          puVar16 = local_d8;
          local_a8 = pcVar11;
          local_a0 = puVar24;
          local_70 = puVar21;
          do {
            uVar15 = (ulonglong)*(byte *)((longlong)puVar16 + uVar14 + 0x214);
            *(ulonglong *)(ppuVar7[1] + uVar14 * 4) = uVar12;
            ppuVar7[1][uVar14 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar7 + uVar15 * 8 + 0x16);
            ppuVar7[1][uVar14 * 4 + 3] = *(uint *)((longlong)ppuVar22 + uVar14 * 0x10 + 0xc);
            uVar4 = *(undefined1 *)((longlong)*ppuVar7 + uVar15 * 8 + 0x16);
            lVar18 = FUN_180153d38(uVar26,uVar4,
                                   (longlong)ppuVar22[uVar14 * 2] +
                                   (ulonglong)
                                   (uint)((*(int *)((longlong)ppuVar7 + 0x24) +
                                          *(int *)(ppuVar7 + 4)) *
                                         *(int *)(ppuVar22 + uVar14 * 2 + 1)),
                                   *(int *)(ppuVar22 + uVar14 * 2 + 1),uVar12,uVar4);
            uVar13 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar13;
            uVar12 = lVar18 + 0xfU & 0xfffffffffffffff0;
            puVar16 = *ppuVar7;
          } while (uVar13 < puVar16[2]);
          pcVar11 = local_a8;
          puVar24 = local_a0;
          param_7 = (int)local_100;
        }
        puVar16 = (uint *)FUN_1801516c0(uVar12,ppuVar7[2],uVar12,local_60 >> 0x20,
                                        -*(int *)((longlong)ppuVar7 + 0x24),(uint)uStack_58 & 0xff);
        iVar20 = (int)local_e8;
        *(undefined4 *)(ppuVar7 + 4) = 0;
        *extraout_x11 = (ulonglong)puVar16;
        ppuVar7[2] = puVar16;
        puVar21 = (undefined8 *)(((ulonglong)(iVar20 + 0x2f) & 0xfffffff8) + (longlong)extraout_x11)
        ;
      }
      DataMemoryBarrier(2,3);
      *puVar21 = 0;
      *(code **)local_68 = local_e0;
      *(undefined8 **)(puVar24 + (ulonglong)*(uint *)(pcVar11 + 0x23c) * 10 + 0x4e4) = puVar21;
      if (pcVar11[0x241] != (code)0x0) {
        FUN_18021b280(pcVar11);
        uVar8 = *(undefined8 *)(puVar24 + 0x4e0);
LAB_180156718:
        thunk_FUN_18021cf54(uVar8);
        return;
      }
      goto LAB_18015673c;
    }
    FUN_18021b280(pcVar11);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(pcVar11);
  }
  plVar25 = *(longlong **)(puVar24 + 0x538);
  plVar10 = plVar25 + (uVar17 != 0);
  *plVar10 = param_1;
  *(undefined4 *)(plVar10 + 1) = local_f0;
  *(uint **)((longlong)plVar10 + 0xc) = puVar9;
  *(int *)((longlong)plVar10 + 0x14) = param_5;
  *(int *)(plVar10 + 3) = param_7;
  uStack_78 = uStack_58;
  local_80 = local_60;
  *(code *)((longlong)plVar10 + 0x1c) = param_9;
  *(code *)(plVar10 + 4) = local_108._0_1_;
  if (uVar17 != 0) {
    *plVar25 = ((ulonglong)(uVar17 != 0) << 3 | 0x24) + (longlong)plVar25;
    FUN_180156aa0(&local_90);
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11_00)(plVar25);
LAB_180156a84:
  FUN_18021b280(pcVar11);
  return;
}

