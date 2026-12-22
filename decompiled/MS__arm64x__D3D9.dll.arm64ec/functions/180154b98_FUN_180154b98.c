/*
 * FUN_180154b98 at 180154b98
 * undefined FUN_180154b98(void)
 * Address ranges: 180154b98-180154cab;180154edc-180155433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180154b98(longlong param_1,uint param_2,ulonglong *param_3,undefined8 *param_4,uint param_5
                  ,uint param_6,code *param_7,uint param_8,uint param_9,char param_10,
                  undefined1 param_11)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *plVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong *extraout_x9;
  longlong lVar17;
  uint uVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar19;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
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
  code *local_70;
  longlong *local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined4 local_50;
  
  local_c0 = param_1 + 0x8000;
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  local_b8[0] = 0;
  local_80 = 0;
  local_cc = param_8;
  local_c8 = param_6;
  local_c4 = param_5;
  local_a0 = param_5;
  local_9c = param_2;
  local_90 = param_7;
  local_88 = param_4;
  local_78 = param_7;
  uVar9 = FUN_18021af30(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) == '\0') {
    uVar15 = 0;
    bVar6 = false;
    local_a8 = param_3;
LAB_1801551f0:
    puVar19 = (undefined8 *)0x0;
    local_b0 = 0;
    local_60 = (undefined8 *)0x0;
    local_58 = 0;
    local_50 = 0;
    local_98 = local_88;
    local_d0 = param_9;
    if ((bVar6) &&
       (uVar12 = FUN_18020a498(*(longlong *)(local_c0 + 0x76e0) + 0x1830,uVar15,&local_60),
       puVar19 = local_60, (uVar12 & 1) != 0)) {
      local_c4 = *(uint *)((longlong)param_3 + 0xc);
      local_98 = local_60;
      local_d0 = 0;
      lVar16 = FUN_180153d38(local_c8,local_c4,local_80,local_a0,local_60,local_c4);
      local_90 = (code *)(lVar16 + 0xfU & 0xfffffffffffffff0);
      FUN_1801516c0(lVar16,local_78,local_90,local_cc,-local_b8[0],param_10);
    }
    uVar8 = local_50;
    uVar4 = local_c8;
    uVar15 = local_cc;
    local_70 = FUN_1801554f8;
    uVar12 = *(ulonglong *)(local_c0 + 0x76e0);
    lVar16 = uVar12 + 0x12c0;
    local_c0 = uVar12;
    local_b0 = local_58;
    if (*(char *)(uVar12 + 0x1500) != '\0') {
      local_88 = (undefined8 *)FUN_18021af80(lVar16,0x50);
      if (local_88 != (undefined8 *)0x0) {
        FUN_1801012e0(local_c0 + 0x1300);
        local_88[1] = 0x50;
        local_88[2] = param_1;
        *(uint *)(local_88 + 3) = local_9c;
        *(ulonglong **)((longlong)local_88 + 0x1c) = local_a8;
        *(undefined8 **)((longlong)local_88 + 0x24) = local_98;
        *(uint *)((longlong)local_88 + 0x2c) = local_c4;
        *(uint *)(local_88 + 6) = uVar4;
        *(code **)((longlong)local_88 + 0x34) = local_90;
        *(uint *)((longlong)local_88 + 0x3c) = uVar15;
        *(uint *)(local_88 + 8) = local_d0;
        *(char *)((longlong)local_88 + 0x44) = param_10;
        *(undefined1 *)(local_88 + 9) = param_11;
        *(undefined8 **)((longlong)local_88 + 0x4c) = puVar19;
        *(longlong *)((longlong)local_88 + 0x54) = local_b0;
        puVar19 = (undefined8 *)((longlong)local_88 + 0x67U & 0xfffffffffffffff8);
        *(undefined4 *)((longlong)local_88 + 0x5c) = uVar8;
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *local_88 = local_70;
        *(undefined8 **)(local_c0 + (ulonglong)*(uint *)(uVar12 + 0x14fc) * 0x28 + 0x1390) = puVar19
        ;
        if (*(char *)(uVar12 + 0x1501) != '\0') {
          FUN_18021b280(lVar16);
          uVar9 = *(undefined8 *)(local_c0 + 0x1380);
          goto LAB_180155104;
        }
        goto LAB_180155418;
      }
      FUN_18021b280(lVar16);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar16);
    }
    plVar11 = *(longlong **)(local_c0 + 0x14e0);
    *plVar11 = param_1;
    *(uint *)(plVar11 + 1) = local_9c;
    *(ulonglong **)((longlong)plVar11 + 0xc) = local_a8;
    *(undefined8 **)((longlong)plVar11 + 0x14) = local_98;
    *(uint *)((longlong)plVar11 + 0x1c) = local_c4;
    *(uint *)(plVar11 + 4) = uVar4;
    *(code **)((longlong)plVar11 + 0x24) = local_90;
    *(uint *)((longlong)plVar11 + 0x2c) = uVar15;
    *(uint *)(plVar11 + 6) = local_d0;
    *(char *)((longlong)plVar11 + 0x34) = param_10;
    *(undefined1 *)(plVar11 + 7) = param_11;
    *(undefined8 **)((longlong)plVar11 + 0x3c) = puVar19;
    *(longlong *)((longlong)plVar11 + 0x44) = local_b0;
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    *(undefined4 *)((longlong)plVar11 + 0x4c) = uVar8;
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_00)();
  }
  else {
    local_d0 = 0;
    if ((uint)*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = (uint)*param_3;
      uVar4 = *(uint *)(param_1 + 0xf7c8);
      uVar15 = 0;
      if (uVar4 == 0) {
LAB_180154c90:
        local_a8 = (ulonglong *)FUN_18021c090(0x254);
        if (local_a8 != (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_a8,param_3,0x254);
        }
        uVar12 = 0;
        uVar9 = 0;
        local_a8 = (ulonglong *)0x0;
      }
      else {
        uVar3 = (uint)*param_3;
        uVar18 = uVar4;
        do {
          uVar5 = uVar18 + uVar15 >> 1;
          uVar14 = (ulonglong)uVar5;
          uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar12 <= uVar3) {
            if (uVar3 <= uVar12) break;
            uVar15 = uVar5 + 1;
            uVar14 = (ulonglong)uVar15;
            uVar5 = uVar18;
          }
          uVar18 = uVar5;
        } while (uVar18 != uVar15);
        if ((((uint)uVar14 == uVar4) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar1 != (ulonglong)uVar3)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180154c90;
        uVar12 = puVar1[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar12;
    }
    local_98 = *(undefined8 **)(param_1 + 0x100f8);
    if (local_98 == (undefined8 *)0x0) {
      uVar15 = 0;
    }
    else {
      local_d0 = 0;
      FUN_1801515a0(uVar9,local_78,local_cc,param_10,local_b8,&local_d0);
      local_c8 = (local_d0 - local_b8[0]) + 1;
      local_d0 = *(uint *)((longlong)param_3 + 0xc) * local_c8;
      iVar13 = 4;
      if (param_10 == '\0') {
        iVar13 = 2;
      }
      uVar15 = local_d0 + iVar13 * local_cc + 0x20;
      local_80 = (longlong)local_88 + (ulonglong)((local_b8[0] + param_9) * local_a0);
      if (0x3eff < uVar15) {
        bVar6 = true;
        local_a8 = extraout_x9;
        goto LAB_1801551f0;
      }
    }
    uVar3 = local_c8;
    uVar4 = local_cc;
    local_c4 = *(uint *)((longlong)param_3 + 0xc);
    local_90 = FUN_180155438;
    lVar17 = *(longlong *)(local_c0 + 0x76e0);
    lVar16 = lVar17 + 0x12c0;
    local_b0 = lVar17;
    if (*(char *)(lVar17 + 0x1500) != '\0') {
      if (uVar15 == 0) {
        iVar13 = 0x30;
      }
      else {
        iVar13 = (uVar15 + 7 & 0xfffffff8) + 0x38;
      }
      local_c0 = CONCAT44(local_c0._4_4_,iVar13);
      local_a8 = (ulonglong *)FUN_18021af80(lVar16);
      if (local_a8 != (ulonglong *)0x0) {
        FUN_1801012e0(local_b0 + 0x1300);
        lVar10 = 2;
        if (uVar15 != 0) {
          lVar10 = 3;
        }
        puVar1 = local_a8 + lVar10;
        local_a8[1] = local_c0 & 0xffffffff;
        *(uint *)puVar1 = local_d0;
        *(longlong *)((longlong)puVar1 + 4) = param_1;
        *(uint *)((longlong)puVar1 + 0xc) = local_9c;
        puVar1[2] = (ulonglong)local_98;
        *(uint *)(puVar1 + 3) = local_c4;
        *(uint *)((longlong)puVar1 + 0x1c) = uVar3;
        *(uint *)(puVar1 + 4) = uVar4;
        *(char *)((longlong)puVar1 + 0x24) = param_10;
        *(undefined1 *)(puVar1 + 5) = param_11;
        puVar19 = (undefined8 *)((longlong)puVar1 + 0x33U & 0xfffffffffffffff8);
        if (uVar15 != 0) {
          local_a8[2] = (ulonglong)puVar19;
          lVar10 = FUN_180153d38(local_c8,*(uint *)((longlong)param_3 + 0xc),local_80,local_a0,
                                 puVar19,*(uint *)((longlong)param_3 + 0xc));
          FUN_1801516c0(lVar10,local_78,lVar10 + 0xfU & 0xfffffffffffffff0,local_cc,-local_b8[0],
                        param_10);
          puVar19 = (undefined8 *)(((ulonglong)(uVar15 + 7) & 0xfffffff8) + (longlong)puVar19);
        }
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *local_a8 = (ulonglong)local_90;
        *(undefined8 **)(local_b0 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = puVar19
        ;
        if (*(char *)(lVar17 + 0x1501) != '\0') {
          FUN_18021b280(lVar16);
          uVar9 = *(undefined8 *)(local_b0 + 0x1380);
LAB_180155104:
          thunk_FUN_18021cf54(uVar9);
          return;
        }
        goto LAB_180155418;
      }
      FUN_18021b280(lVar16);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar16);
    }
    local_68 = *(longlong **)(local_b0 + 0x14e0);
    puVar2 = (uint *)(local_68 + (uVar15 != 0));
    *puVar2 = local_d0;
    *(longlong *)(puVar2 + 1) = param_1;
    puVar2[3] = local_9c;
    *(undefined8 **)(puVar2 + 4) = local_98;
    puVar2[6] = local_c4;
    puVar2[7] = uVar3;
    puVar2[8] = uVar4;
    *(char *)(puVar2 + 9) = param_10;
    *(undefined1 *)(puVar2 + 10) = param_11;
    if (uVar15 != 0) {
      *local_68 = (longlong)(puVar2 + 0xb);
      lVar17 = FUN_180153d38(local_c8,*(uint *)((longlong)param_3 + 0xc),local_80,local_a0,
                             puVar2 + 0xb,*(uint *)((longlong)param_3 + 0xc));
      FUN_1801516c0(lVar17,local_78,lVar17 + 0xfU & 0xfffffffffffffff0,local_cc,-local_b8[0],
                    param_10);
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(local_68);
  }
LAB_180155418:
  FUN_18021b280(lVar16);
  return;
}

