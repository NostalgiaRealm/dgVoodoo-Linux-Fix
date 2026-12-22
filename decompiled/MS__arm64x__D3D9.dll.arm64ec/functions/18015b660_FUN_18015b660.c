/*
 * FUN_18015b660 at 18015b660
 * undefined FUN_18015b660(void)
 * Address ranges: 18015b660-18015b78f;18015b9bc-18015c08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015b660(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  uint **param_5,int param_6,uint *param_7,int param_8,int param_9,code param_10)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined *puVar5;
  uint **ppuVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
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
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint **ppuVar23;
  undefined4 uVar24;
  uint *puVar25;
  longlong *plVar26;
  ulonglong uVar27;
  uint **local_100;
  uint *local_f8;
  undefined4 local_f0;
  code *local_e8;
  code *local_e0;
  uint *local_d8;
  uint **local_d0;
  uint *local_c8;
  uint local_c0;
  int local_bc;
  int local_b8;
  undefined8 local_b4;
  code *local_a8;
  undefined8 local_a0;
  uint *local_98;
  uint **local_90;
  longlong lStack_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  ulonglong local_60;
  undefined8 uStack_58;
  int local_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  
  lVar18 = *(longlong *)(param_1 + 0xf6e0);
  local_c0 = param_3[2] << 4;
  local_bc = 0;
  local_b4 = 0;
  local_100 = (uint **)((ulonglong)local_100 & 0xffffffff00000000);
  local_b8 = param_9;
  local_f8 = param_3;
  local_f0 = param_2;
  local_d8 = param_3;
  local_d0 = param_5;
  local_c8 = param_7;
  local_a0 = param_4;
  local_98 = param_7;
  uVar7 = FUN_18021af30(lVar18 + 0x12c0);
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
LAB_18015b770:
        local_100 = (uint **)FUN_18021c090(0x254);
        if (local_100 != (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_100,local_f8,0x254);
        }
        local_d8 = (uint *)0x0;
        uVar7 = 0;
        local_100 = (uint **)0x0;
      }
      else {
        uVar2 = *param_3;
        uVar19 = uVar13;
        do {
          uVar4 = uVar19 + uVar17 >> 1;
          uVar14 = (ulonglong)uVar4;
          uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar12 <= uVar2) {
            if (uVar2 <= uVar12) break;
            uVar17 = uVar4 + 1;
            uVar14 = (ulonglong)uVar17;
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
        } while (uVar19 != uVar17);
        if ((((uint)uVar14 == uVar13) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar1 != (ulonglong)uVar2)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18015b770;
        local_d8 = (uint *)puVar1[2];
      }
      *(uint **)(param_1 + 0x100f8) = local_d8;
    }
    if (local_d8 == (uint *)0x0) {
      iVar20 = local_b4._4_4_;
    }
    else {
      local_100 = (uint **)((ulonglong)local_100 & 0xffffffff00000000);
      FUN_1801515a0(uVar7,local_98,param_8,param_10,&local_b4,&local_100);
      param_6 = ((int)local_100 - (int)local_b4) + 1;
      uVar12 = 0;
      if (local_f8[2] != 0) {
        do {
          lVar18 = uVar12 + 0x214;
          uVar17 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar17;
          local_bc = local_bc +
                     (uint)*(byte *)((longlong)local_f8 +
                                    (ulonglong)*(byte *)((longlong)local_f8 + lVar18) * 8 + 0x16) *
                     param_6 + 0x10;
        } while (uVar17 < local_f8[2]);
      }
      iVar20 = ((uint)(byte)param_10 * 2 + 2) * param_8;
      local_b4 = CONCAT44(iVar20,(int)local_b4);
    }
    local_100 = (uint **)CONCAT44(local_100._4_4_,1);
  }
  puVar9 = local_d8;
  uStack_48 = param_10;
  iVar20 = iVar20 + local_bc + local_c0;
  uVar17 = iVar20 + 0x28;
  local_e8 = (code *)CONCAT44(local_e8._4_4_,iVar20);
  local_50 = param_6;
  iStack_4c = param_8;
  if (0x3eff < uVar17 || (int)local_100 == 0) {
    local_90 = (uint **)0x0;
    lStack_88 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    ppuVar23 = local_90;
    uVar24 = 0;
    if ((int)local_100 != 0) {
      uVar12 = FUN_18020a498(*(longlong *)(param_1 + 0xf6e0) + 0x1830,uVar17,&local_90);
      ppuVar23 = local_90;
      ppuVar6 = local_d0;
      if ((uVar12 & 1) == 0) {
        uVar24 = (undefined4)local_80;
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
                 *(undefined4 *)((longlong)ppuVar6 + uVar12 * 0x10 + 0xc);
            uVar3 = *(undefined1 *)((longlong)local_d8 + uVar14 * 8 + 0x16);
            lVar18 = FUN_180153d38(param_6,uVar3,
                                   (longlong)ppuVar6[uVar12 * 2] +
                                   (ulonglong)
                                   (uint)(*(int *)(ppuVar6 + uVar12 * 2 + 1) *
                                         ((int)local_b4 + local_b8)),
                                   *(int *)(ppuVar6 + uVar12 * 2 + 1),puVar9,uVar3);
            uVar17 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar17;
            puVar9 = (uint *)(lVar18 + 0xfU & 0xfffffffffffffff0);
          } while (uVar17 < local_d8[2]);
        }
        local_c8 = (uint *)FUN_1801516c0(puVar9,local_c8,puVar9,param_8,-(int)local_b4,param_10);
        local_b8 = 0;
        *ppuVar23 = local_c8;
        uVar24 = (undefined4)local_80;
      }
    }
    lVar18 = lStack_88;
    iVar20 = local_b8;
    puVar9 = local_d8;
    local_100 = local_d0;
    local_a8 = FUN_18015c0f8;
    lVar21 = *(longlong *)(param_1 + 0xf6e0);
    local_e8 = (code *)(lVar21 + 0x12c0);
    local_f8 = local_c8;
    if (*(char *)(lVar21 + 0x1500) != '\0') {
      local_e0 = (code *)FUN_18021af80(local_e8,0x50);
      if (local_e0 != (code *)0x0) {
        FUN_1801012e0(lVar21 + 0x1300);
        *(longlong *)(local_e0 + 8) = 0x50;
        *(longlong *)(local_e0 + 0x10) = param_1;
        *(undefined4 *)(local_e0 + 0x18) = local_f0;
        *(uint **)(local_e0 + 0x1c) = puVar9;
        *(undefined8 *)(local_e0 + 0x24) = local_a0;
        *(uint ***)(local_e0 + 0x2c) = local_100;
        *(int *)(local_e0 + 0x34) = param_6;
        *(uint **)(local_e0 + 0x38) = local_f8;
        *(int *)(local_e0 + 0x40) = param_8;
        *(int *)(local_e0 + 0x44) = iVar20;
        local_e0[0x48] = param_10;
        *(uint ***)(local_e0 + 0x4c) = ppuVar23;
        *(longlong *)(local_e0 + 0x54) = lVar18;
        *(undefined4 *)(local_e0 + 0x5c) = uVar24;
        DataMemoryBarrier(2,3);
        *(undefined8 *)((ulonglong)(local_e0 + 0x67) & 0xfffffffffffffff8) = 0;
        *(code **)local_e0 = local_a8;
        *(undefined8 **)(lVar21 + (ulonglong)*(uint *)(local_e8 + 0x23c) * 0x28 + 0x1390) =
             (undefined8 *)((ulonglong)(local_e0 + 0x67) & 0xfffffffffffffff8);
        pcVar11 = local_e8;
        if (local_e8[0x241] != (code)0x0) {
          FUN_18021b280();
          uVar7 = *(undefined8 *)(lVar21 + 0x1380);
          goto LAB_18015bd0c;
        }
        goto LAB_18015c074;
      }
      FUN_18021b280(local_e8);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(local_e8);
    }
    plVar10 = *(longlong **)(lVar21 + 0x14e0);
    *plVar10 = param_1;
    *(undefined4 *)(plVar10 + 1) = local_f0;
    *(uint **)((longlong)plVar10 + 0xc) = puVar9;
    *(undefined8 *)((longlong)plVar10 + 0x14) = local_a0;
    *(uint ***)((longlong)plVar10 + 0x1c) = local_100;
    *(int *)((longlong)plVar10 + 0x24) = param_6;
    plVar10[5] = (longlong)local_f8;
    *(int *)(plVar10 + 6) = param_8;
    *(int *)((longlong)plVar10 + 0x34) = iVar20;
    *(code *)(plVar10 + 7) = param_10;
    *(uint ***)((longlong)plVar10 + 0x3c) = ppuVar23;
    *(longlong *)((longlong)plVar10 + 0x44) = lVar18;
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    *(undefined4 *)((longlong)plVar10 + 0x4c) = uVar24;
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_01)();
    pcVar11 = local_e8;
    goto LAB_18015c074;
  }
  local_e0 = FUN_18015c098;
  puVar25 = *(uint **)(param_1 + 0xf6e0);
  pcVar11 = (code *)(puVar25 + 0x4b0);
  local_90 = &local_d8;
  local_f8 = (uint *)CONCAT44(local_f8._4_4_,(uint)(byte)puVar25[0x540]);
  uStack_58 = CONCAT71(uStack_47,param_10);
  local_60 = CONCAT44(param_8,param_6);
  lStack_88 = param_1;
  if ((byte)puVar25[0x540] == 0) {
LAB_18015bd30:
    if ((int)local_f8 != 0) goto LAB_18015c074;
  }
  else {
    if (uVar17 == 0) {
      uVar13 = 0x28;
    }
    else {
      uVar13 = (iVar20 + 0x2fU & 0xfffffff8) + 0x30;
    }
    puVar8 = (undefined8 *)FUN_18021af80(pcVar11,(ulonglong)uVar13);
    local_70 = puVar8;
    if (puVar8 != (undefined8 *)0x0) {
      FUN_1801012e0(puVar25 + 0x4c0);
      ppuVar6 = local_90;
      ppuVar23 = local_d0;
      puVar8[1] = (ulonglong)uVar13;
      lVar18 = 2;
      if (uVar17 != 0) {
        lVar18 = 3;
      }
      plVar10 = puVar8 + lVar18;
      *plVar10 = param_1;
      *(undefined4 *)(plVar10 + 1) = local_f0;
      *(uint **)((longlong)plVar10 + 0xc) = puVar9;
      *(undefined8 *)((longlong)plVar10 + 0x14) = local_a0;
      *(int *)((longlong)plVar10 + 0x1c) = param_6;
      *(int *)(plVar10 + 4) = param_8;
      *(code *)((longlong)plVar10 + 0x24) = param_10;
      puVar22 = (undefined8 *)((longlong)plVar10 + 0x2fU & 0xfffffffffffffff8);
      if (uVar17 != 0) {
        puVar8[2] = puVar22;
        local_d0 = (uint **)(puVar22 + 1);
        uVar12 = (longlong)puVar22 + (ulonglong)local_c0 + 0x17 & 0xfffffffffffffff0;
        if (local_d8[2] != 0) {
          uVar14 = 0;
          local_100 = (uint **)CONCAT44(local_100._4_4_,param_8);
          uVar27 = local_60 & 0xffffffff;
          puVar16 = local_d8;
          local_a8 = pcVar11;
          local_98 = puVar25;
          do {
            uVar15 = (ulonglong)*(byte *)((longlong)puVar16 + uVar14 + 0x214);
            *(ulonglong *)(ppuVar6[1] + uVar14 * 4) = uVar12;
            ppuVar6[1][uVar14 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar6 + uVar15 * 8 + 0x16);
            ppuVar6[1][uVar14 * 4 + 3] = *(uint *)((longlong)ppuVar23 + uVar14 * 0x10 + 0xc);
            uVar3 = *(undefined1 *)((longlong)*ppuVar6 + uVar15 * 8 + 0x16);
            lVar18 = FUN_180153d38(uVar27,uVar3,
                                   (longlong)ppuVar23[uVar14 * 2] +
                                   (ulonglong)
                                   (uint)((*(int *)((longlong)ppuVar6 + 0x24) +
                                          *(int *)(ppuVar6 + 4)) *
                                         *(int *)(ppuVar23 + uVar14 * 2 + 1)),
                                   *(int *)(ppuVar23 + uVar14 * 2 + 1),uVar12,uVar3);
            uVar13 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar13;
            uVar12 = lVar18 + 0xfU & 0xfffffffffffffff0;
            puVar16 = *ppuVar6;
          } while (uVar13 < puVar16[2]);
          pcVar11 = local_a8;
          puVar25 = local_98;
          param_8 = (int)local_100;
        }
        puVar16 = (uint *)FUN_1801516c0(uVar12,ppuVar6[2],uVar12,local_60 >> 0x20,
                                        -*(int *)((longlong)ppuVar6 + 0x24),(uint)uStack_58 & 0xff);
        iVar20 = (int)local_e8;
        *(undefined4 *)(ppuVar6 + 4) = 0;
        *extraout_x11 = (ulonglong)puVar16;
        ppuVar6[2] = puVar16;
        puVar22 = (undefined8 *)(((ulonglong)(iVar20 + 0x2f) & 0xfffffff8) + (longlong)extraout_x11)
        ;
      }
      DataMemoryBarrier(2,3);
      *puVar22 = 0;
      *local_70 = local_e0;
      *(undefined8 **)(puVar25 + (ulonglong)*(uint *)(pcVar11 + 0x23c) * 10 + 0x4e4) = puVar22;
      if (pcVar11[0x241] != (code)0x0) {
        FUN_18021b280(pcVar11);
        uVar7 = *(undefined8 *)(puVar25 + 0x4e0);
LAB_18015bd0c:
        thunk_FUN_18021cf54(uVar7);
        return;
      }
      goto LAB_18015bd30;
    }
    FUN_18021b280(pcVar11);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(pcVar11);
  }
  plVar26 = *(longlong **)(puVar25 + 0x538);
  plVar10 = plVar26 + (uVar17 != 0);
  *plVar10 = param_1;
  uStack_78 = uStack_58;
  local_80 = local_60;
  *(undefined4 *)(plVar10 + 1) = local_f0;
  *(uint **)((longlong)plVar10 + 0xc) = puVar9;
  *(undefined8 *)((longlong)plVar10 + 0x14) = local_a0;
  *(int *)((longlong)plVar10 + 0x1c) = param_6;
  *(int *)(plVar10 + 4) = param_8;
  *(code *)((longlong)plVar10 + 0x24) = param_10;
  if (uVar17 != 0) {
    *plVar26 = (longlong)(plVar10 + 5);
    FUN_180156aa0(&local_90);
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11_00)(plVar26);
LAB_18015c074:
  FUN_18021b280(pcVar11);
  return;
}

