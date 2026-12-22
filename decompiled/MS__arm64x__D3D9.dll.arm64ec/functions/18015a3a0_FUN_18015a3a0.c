/*
 * FUN_18015a3a0 at 18015a3a0
 * undefined FUN_18015a3a0(void)
 * Address ranges: 18015a3a0-18015a4b3;18015a6e4-18015ac47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015a3a0(longlong param_1,uint param_2,ulonglong *param_3,ulonglong param_4,
                  undefined8 *param_5,uint param_6,uint param_7,code *param_8,uint param_9,
                  uint param_10,char param_11)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong *extraout_x9;
  longlong lVar16;
  uint uVar17;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar18;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  ulonglong local_c0;
  int local_b8 [2];
  longlong local_b0;
  ulonglong *local_a8;
  uint local_a0;
  uint local_9c;
  undefined8 *local_98;
  code *local_90;
  undefined8 *local_88;
  longlong local_80;
  code *local_78;
  ulonglong local_70;
  code *local_68;
  longlong *local_60;
  undefined8 *local_58;
  longlong local_50;
  undefined4 local_48;
  
  local_c0 = param_1 + 0x8000;
  lVar15 = *(longlong *)(param_1 + 0xf6e0);
  local_b8[0] = 0;
  local_80 = 0;
  local_cc = param_7;
  local_c8 = param_6;
  local_a0 = param_6;
  local_9c = param_2;
  local_90 = param_8;
  local_88 = param_5;
  local_78 = param_8;
  local_70 = param_4;
  uVar8 = FUN_18021af30(lVar15 + 0x12c0);
  if (*(char *)(lVar15 + 0x1500) == '\0') {
    uVar14 = 0;
    bVar5 = false;
    local_a8 = param_3;
LAB_18015aa04:
    puVar18 = (undefined8 *)0x0;
    local_b0 = 0;
    local_58 = (undefined8 *)0x0;
    local_50 = 0;
    local_48 = 0;
    local_98 = local_88;
    local_d0 = param_10;
    if ((bVar5) &&
       (uVar11 = FUN_18020a498(*(longlong *)(local_c0 + 0x76e0) + 0x1830,uVar14,&local_58),
       puVar18 = local_58, (uVar11 & 1) != 0)) {
      local_c8 = *(uint *)((longlong)param_3 + 0xc);
      local_98 = local_58;
      local_d0 = 0;
      lVar15 = FUN_180153d38(local_cc,local_c8,local_80,local_a0,local_58,local_c8);
      local_90 = (code *)(lVar15 + 0xfU & 0xfffffffffffffff0);
      FUN_1801516c0(lVar15,local_78,local_90,param_9,-local_b8[0],param_11);
    }
    uVar7 = local_48;
    uVar14 = local_cc;
    local_68 = FUN_18015acb0;
    uVar11 = *(ulonglong *)(local_c0 + 0x76e0);
    lVar15 = uVar11 + 0x12c0;
    local_c0 = uVar11;
    local_b0 = local_50;
    if (*(char *)(uVar11 + 0x1500) != '\0') {
      local_88 = (undefined8 *)FUN_18021af80(lVar15,0x58);
      if (local_88 != (undefined8 *)0x0) {
        FUN_1801012e0(local_c0 + 0x1300);
        local_88[1] = 0x58;
        local_88[2] = param_1;
        *(uint *)(local_88 + 3) = local_9c;
        *(ulonglong **)((longlong)local_88 + 0x1c) = local_a8;
        *(ulonglong *)((longlong)local_88 + 0x24) = local_70;
        *(undefined8 **)((longlong)local_88 + 0x2c) = local_98;
        *(uint *)((longlong)local_88 + 0x34) = local_c8;
        *(uint *)(local_88 + 7) = uVar14;
        *(code **)((longlong)local_88 + 0x3c) = local_90;
        *(uint *)((longlong)local_88 + 0x44) = param_9;
        *(uint *)(local_88 + 9) = local_d0;
        *(char *)((longlong)local_88 + 0x4c) = param_11;
        local_88[10] = puVar18;
        local_88[0xb] = local_b0;
        puVar18 = (undefined8 *)((longlong)local_88 + 0x6bU & 0xfffffffffffffff8);
        *(undefined4 *)(local_88 + 0xc) = uVar7;
        DataMemoryBarrier(2,3);
        *puVar18 = 0;
        *local_88 = local_68;
        *(undefined8 **)(local_c0 + (ulonglong)*(uint *)(uVar11 + 0x14fc) * 0x28 + 0x1390) = puVar18
        ;
        if (*(char *)(uVar11 + 0x1501) != '\0') {
          FUN_18021b280(lVar15);
          uVar8 = *(undefined8 *)(local_c0 + 0x1380);
          goto LAB_18015a910;
        }
        goto LAB_18015ac2c;
      }
      FUN_18021b280(lVar15);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar15);
    }
    plVar10 = *(longlong **)(local_c0 + 0x14e0);
    *plVar10 = param_1;
    *(uint *)(plVar10 + 1) = local_9c;
    *(ulonglong **)((longlong)plVar10 + 0xc) = local_a8;
    *(ulonglong *)((longlong)plVar10 + 0x14) = local_70;
    *(undefined8 **)((longlong)plVar10 + 0x1c) = local_98;
    *(uint *)((longlong)plVar10 + 0x24) = local_c8;
    *(uint *)(plVar10 + 5) = uVar14;
    *(code **)((longlong)plVar10 + 0x2c) = local_90;
    *(uint *)((longlong)plVar10 + 0x34) = param_9;
    *(uint *)(plVar10 + 7) = local_d0;
    *(char *)((longlong)plVar10 + 0x3c) = param_11;
    plVar10[8] = (longlong)puVar18;
    plVar10[9] = local_b0;
    puVar6 = __hybrid_os_arm64x_dispatch_icall;
    *(undefined4 *)(plVar10 + 10) = uVar7;
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_00)();
  }
  else {
    local_d0 = 0;
    if ((uint)*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = (uint)*param_3;
      uVar3 = *(uint *)(param_1 + 0xf7c8);
      uVar14 = 0;
      if (uVar3 == 0) {
LAB_18015a498:
        local_a8 = (ulonglong *)FUN_18021c090(0x254);
        if (local_a8 != (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_a8,param_3,0x254);
        }
        uVar11 = 0;
        uVar8 = 0;
        local_a8 = (ulonglong *)0x0;
      }
      else {
        uVar2 = (uint)*param_3;
        uVar17 = uVar3;
        do {
          uVar4 = uVar17 + uVar14 >> 1;
          uVar13 = (ulonglong)uVar4;
          uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
          if (uVar11 <= uVar2) {
            if (uVar2 <= uVar11) break;
            uVar14 = uVar4 + 1;
            uVar13 = (ulonglong)uVar14;
            uVar4 = uVar17;
          }
          uVar17 = uVar4;
        } while (uVar17 != uVar14);
        if ((((uint)uVar13 == uVar3) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
            *puVar1 != (ulonglong)uVar2)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18015a498;
        uVar11 = puVar1[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar11;
    }
    local_98 = *(undefined8 **)(param_1 + 0x100f8);
    if (local_98 == (undefined8 *)0x0) {
      uVar14 = 0;
    }
    else {
      local_d0 = 0;
      FUN_1801515a0(uVar8,local_78,param_9,param_11,local_b8,&local_d0);
      local_cc = (local_d0 - local_b8[0]) + 1;
      iVar12 = 4;
      if (param_11 == '\0') {
        iVar12 = 2;
      }
      local_d0 = *(uint *)((longlong)param_3 + 0xc) * local_cc;
      uVar14 = local_d0 + iVar12 * param_9 + 0x20;
      local_80 = (longlong)local_88 + (ulonglong)((local_b8[0] + param_10) * local_a0);
      if (0x3eff < uVar14) {
        bVar5 = true;
        local_a8 = extraout_x9;
        goto LAB_18015aa04;
      }
    }
    uVar3 = local_cc;
    local_c8 = *(uint *)((longlong)param_3 + 0xc);
    local_90 = FUN_18015ac50;
    lVar16 = *(longlong *)(local_c0 + 0x76e0);
    lVar15 = lVar16 + 0x12c0;
    local_b0 = lVar16;
    if (*(char *)(lVar16 + 0x1500) != '\0') {
      if (uVar14 == 0) {
        iVar12 = 0x30;
      }
      else {
        iVar12 = (uVar14 + 7 & 0xfffffff8) + 0x38;
      }
      local_c0 = CONCAT44(local_c0._4_4_,iVar12);
      local_a8 = (ulonglong *)FUN_18021af80(lVar15);
      if (local_a8 != (ulonglong *)0x0) {
        FUN_1801012e0(local_b0 + 0x1300);
        lVar9 = 2;
        if (uVar14 != 0) {
          lVar9 = 3;
        }
        puVar1 = local_a8 + lVar9;
        local_a8[1] = local_c0 & 0xffffffff;
        *(uint *)puVar1 = local_d0;
        *(longlong *)((longlong)puVar1 + 4) = param_1;
        *(uint *)((longlong)puVar1 + 0xc) = local_9c;
        puVar1[2] = (ulonglong)local_98;
        puVar1[3] = local_70;
        *(uint *)(puVar1 + 4) = local_c8;
        *(uint *)((longlong)puVar1 + 0x24) = uVar3;
        *(uint *)(puVar1 + 5) = param_9;
        puVar18 = (undefined8 *)((longlong)puVar1 + 0x37U & 0xfffffffffffffff8);
        *(char *)((longlong)puVar1 + 0x2c) = param_11;
        if (uVar14 != 0) {
          local_a8[2] = (ulonglong)puVar18;
          lVar9 = FUN_180153d38(local_cc,*(uint *)((longlong)param_3 + 0xc),local_80,local_a0,
                                puVar18,*(uint *)((longlong)param_3 + 0xc));
          FUN_1801516c0(lVar9,local_78,lVar9 + 0xfU & 0xfffffffffffffff0,param_9,-local_b8[0],
                        param_11);
          puVar18 = (undefined8 *)(((ulonglong)(uVar14 + 7) & 0xfffffff8) + (longlong)puVar18);
        }
        DataMemoryBarrier(2,3);
        *puVar18 = 0;
        *local_a8 = (ulonglong)local_90;
        *(undefined8 **)(local_b0 + (ulonglong)*(uint *)(lVar16 + 0x14fc) * 0x28 + 0x1390) = puVar18
        ;
        if (*(char *)(lVar16 + 0x1501) != '\0') {
          FUN_18021b280(lVar15);
          uVar8 = *(undefined8 *)(local_b0 + 0x1380);
LAB_18015a910:
          thunk_FUN_18021cf54(uVar8);
          return;
        }
        goto LAB_18015ac2c;
      }
      FUN_18021b280(lVar15);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar15);
    }
    uVar11 = (ulonglong)(uVar14 != 0);
    uVar13 = uVar11 * 8;
    local_60 = *(longlong **)(local_b0 + 0x14e0);
    *(uint *)(local_60 + uVar11) = local_d0;
    *(longlong *)((longlong)local_60 + uVar13 + 4) = param_1;
    *(uint *)((longlong)local_60 + uVar13 + 0xc) = local_9c;
    local_60[uVar11 + 2] = (longlong)local_98;
    local_60[uVar11 + 3] = local_70;
    *(uint *)(local_60 + uVar11 + 4) = local_c8;
    *(uint *)((longlong)local_60 + uVar13 + 0x24) = uVar3;
    *(uint *)(local_60 + uVar11 + 5) = param_9;
    *(char *)((longlong)local_60 + uVar13 + 0x2c) = param_11;
    if (uVar14 != 0) {
      lVar16 = (uVar13 | 0x30) + (longlong)local_60;
      *local_60 = lVar16;
      lVar16 = FUN_180153d38(local_cc,*(uint *)((longlong)param_3 + 0xc),local_80,local_a0,lVar16,
                             *(uint *)((longlong)param_3 + 0xc));
      FUN_1801516c0(lVar16,local_78,lVar16 + 0xfU & 0xfffffffffffffff0,param_9,-local_b8[0],param_11
                   );
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(local_60);
  }
LAB_18015ac2c:
  FUN_18021b280(lVar15);
  return;
}

