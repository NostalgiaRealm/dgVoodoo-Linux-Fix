/*
 * FUN_18015ad38 at 18015ad38
 * undefined FUN_18015ad38(void)
 * Address ranges: 18015ad38-18015ae4b;18015b070-18015b5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015ad38(uint *param_1,undefined4 param_2,uint *param_3,undefined8 param_4,uint **param_5,
                  int param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  undefined *puVar6;
  uint **ppuVar7;
  uint *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong *plVar22;
  uint **ppuVar23;
  longlong lVar24;
  uint **ppuVar25;
  uint *local_a8;
  uint **local_a0;
  uint local_98;
  int local_94;
  code *local_90;
  uint **local_80;
  uint *puStack_78;
  uint local_70;
  undefined8 local_60;
  uint **local_50;
  uint *puStack_48;
  
  bVar5 = false;
  lVar20 = *(longlong *)(param_1 + 0x3db8);
  local_98 = param_3[2] << 4;
  local_94 = 0;
  local_a8 = param_3;
  local_a0 = param_5;
  local_60 = param_4;
  FUN_18021af30(lVar20 + 0x12c0);
  if (*(char *)(lVar20 + 0x1500) != '\0') {
    if (*param_3 == param_1[0x403c]) {
      local_a8 = *(uint **)(param_1 + 0x403e);
    }
    else {
      uVar15 = param_1[0x3df2];
      param_1[0x403c] = *param_3;
      uVar19 = 0;
      if (uVar15 == 0) {
LAB_18015ae30:
        local_90 = (code *)FUN_18021c090(0x254);
        if (local_90 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_90,param_3,0x254);
        }
        local_a8 = (uint *)0x0;
        local_90 = (code *)0x0;
      }
      else {
        uVar2 = *param_3;
        uVar21 = uVar15;
        do {
          uVar4 = uVar21 + uVar19 >> 1;
          uVar16 = (ulonglong)uVar4;
          uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar16 * 0x18);
          if (uVar14 <= uVar2) {
            if (uVar2 <= uVar14) break;
            uVar19 = uVar4 + 1;
            uVar16 = (ulonglong)uVar19;
            uVar4 = uVar21;
          }
          uVar21 = uVar4;
        } while (uVar21 != uVar19);
        if ((((uint)uVar16 == uVar15) ||
            (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar16 * 0x18),
            *puVar12 != (ulonglong)uVar2)) || (puVar12 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18015ae30;
        local_a8 = (uint *)puVar12[2];
      }
      *(uint **)(param_1 + 0x403e) = local_a8;
    }
    if (local_a8 != (uint *)0x0) {
      uVar14 = 0;
      if (param_3[2] != 0) {
        do {
          lVar20 = uVar14 + 0x214;
          uVar19 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar19;
          local_94 = local_94 +
                     (uint)*(byte *)((longlong)param_3 +
                                    (ulonglong)*(byte *)((longlong)param_3 + lVar20) * 8 + 0x16) *
                     param_6 + 0x10;
        } while (uVar19 < param_3[2]);
      }
    }
    bVar5 = true;
  }
  puVar18 = local_a8;
  local_80 = &local_a8;
  puStack_78 = (uint *)CONCAT44(puStack_78._4_4_,param_6);
  iVar1 = local_94 + local_98;
  uVar19 = iVar1 + 0x10;
  if (uVar19 < 0x3f00 && bVar5) {
    local_90 = (code *)&LAB_18015b5c8;
    lVar24 = *(longlong *)(param_1 + 0x3db8);
    puStack_48 = puStack_78;
    lVar20 = lVar24 + 0x12c0;
    local_50 = local_80;
    if (*(char *)(lVar24 + 0x1500) != '\0') {
      if (uVar19 == 0) {
        uVar15 = 0x20;
      }
      else {
        uVar15 = (iVar1 + 0x17U & 0xfffffff8) + 0x28;
      }
      puVar9 = (undefined8 *)FUN_18021af80(lVar20,(ulonglong)uVar15);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar24 + 0x1300);
        ppuVar7 = local_80;
        ppuVar23 = local_a0;
        puVar9[1] = (ulonglong)uVar15;
        lVar10 = 2;
        if (uVar19 != 0) {
          lVar10 = 3;
        }
        puVar12 = puVar9 + lVar10;
        *puVar12 = (ulonglong)param_1;
        *(undefined4 *)(puVar12 + 1) = param_2;
        *(uint **)((longlong)puVar12 + 0xc) = puVar18;
        *(undefined8 *)((longlong)puVar12 + 0x14) = local_60;
        *(int *)((longlong)puVar12 + 0x1c) = param_6;
        ppuVar25 = (uint **)((lVar10 << 3 | 0x27U) + (longlong)puVar9 & 0xfffffffffffffff8);
        if (uVar19 != 0) {
          puVar9[2] = ppuVar25;
          uVar14 = 0;
          local_a0 = ppuVar25;
          if (local_a8[2] != 0) {
            lVar10 = (longlong)ppuVar25 + (ulonglong)local_98;
            uVar16 = (ulonglong)puStack_78 & 0xffffffff;
            puVar18 = local_a8;
            local_80 = ppuVar25;
            do {
              uVar13 = lVar10 + 0xfU & 0xfffffffffffffff0;
              uVar17 = (ulonglong)*(byte *)((longlong)puVar18 + uVar14 + 0x214);
              *(ulonglong *)(ppuVar7[1] + uVar14 * 4) = uVar13;
              ppuVar7[1][uVar14 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar7 + uVar17 * 8 + 0x16);
              ppuVar7[1][uVar14 * 4 + 3] = *(uint *)((longlong)ppuVar23 + uVar14 * 0x10 + 0xc);
              uVar3 = *(undefined1 *)((longlong)*ppuVar7 + uVar17 * 8 + 0x16);
              lVar10 = FUN_180153d38(uVar16,uVar3,ppuVar23[uVar14 * 2],
                                     *(undefined4 *)(ppuVar23 + uVar14 * 2 + 1),uVar13,uVar3);
              uVar19 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar19;
              puVar18 = *ppuVar7;
              ppuVar25 = local_80;
            } while (uVar19 < puVar18[2]);
          }
          ppuVar25 = (uint **)(((ulonglong)(iVar1 + 0x17) & 0xfffffff8) + (longlong)ppuVar25);
        }
        DataMemoryBarrier(2,3);
        *ppuVar25 = (uint *)0x0;
        *puVar9 = local_90;
        *(uint ***)(lVar24 + (ulonglong)*(uint *)(lVar24 + 0x14fc) * 0x28 + 0x1390) = ppuVar25;
        if (*(char *)(lVar24 + 0x1501) != '\0') {
          FUN_18021b280(lVar20);
          uVar11 = *(undefined8 *)(lVar24 + 0x1380);
          goto LAB_18015b2d8;
        }
        goto LAB_18015b5a4;
      }
      FUN_18021b280(lVar20);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar20);
    }
    plVar22 = *(longlong **)(lVar24 + 0x14e0);
    uVar14 = (ulonglong)(uVar19 != 0);
    uVar16 = uVar14 * 8;
    puStack_78 = puStack_48;
    local_80 = local_50;
    plVar22[uVar14] = (longlong)param_1;
    *(undefined4 *)(plVar22 + uVar14 + 1) = param_2;
    *(uint **)((longlong)plVar22 + uVar16 + 0xc) = puVar18;
    *(undefined8 *)((longlong)plVar22 + uVar16 + 0x14) = local_60;
    *(int *)((longlong)plVar22 + uVar16 + 0x1c) = param_6;
    if (uVar19 != 0) {
      *plVar22 = (uVar16 | 0x20) + (longlong)plVar22;
      FUN_180155e50(&local_80);
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(plVar22);
    goto LAB_18015b5a4;
  }
  ppuVar23 = (uint **)0x0;
  local_80 = (uint **)0x0;
  puStack_78 = (uint *)0x0;
  local_70 = 0;
  uVar14 = 0;
  if (bVar5) {
    uVar16 = FUN_18020a498(*(longlong *)(param_1 + 0x3db8) + 0x1830,uVar19,&local_80);
    ppuVar23 = local_80;
    ppuVar7 = local_a0;
    if ((uVar16 & 1) == 0) {
LAB_18015b45c:
      uVar14 = (ulonglong)local_70;
      goto LAB_18015b464;
    }
    local_a0 = local_80;
    uVar19 = local_70;
    if (local_a8[2] != 0) {
      lVar20 = (longlong)local_80 + (ulonglong)local_98;
      do {
        puVar18 = (uint *)(lVar20 + 0xfU & 0xfffffffffffffff0);
        uVar16 = (ulonglong)*(byte *)((longlong)local_a8 + uVar14 + 0x214);
        local_a0[uVar14 * 2] = puVar18;
        *(uint *)(local_a0 + uVar14 * 2 + 1) =
             (uint)*(byte *)((longlong)local_a8 + uVar16 * 8 + 0x16);
        *(undefined4 *)((longlong)local_a0 + uVar14 * 0x10 + 0xc) =
             *(undefined4 *)((longlong)ppuVar7 + uVar14 * 0x10 + 0xc);
        uVar3 = *(undefined1 *)((longlong)local_a8 + uVar16 * 8 + 0x16);
        lVar20 = FUN_180153d38(param_6,uVar3,ppuVar7[uVar14 * 2],
                               *(undefined4 *)(ppuVar7 + uVar14 * 2 + 1),puVar18,uVar3);
        uVar19 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar19;
      } while (uVar19 < local_a8[2]);
      goto LAB_18015b45c;
    }
  }
  else {
LAB_18015b464:
    uVar19 = (uint)uVar14;
  }
  puVar8 = puStack_78;
  ppuVar7 = local_a0;
  puVar18 = local_a8;
  local_90 = FUN_18015b5f0;
  lVar24 = *(longlong *)(param_1 + 0x3db8);
  lVar20 = lVar24 + 0x12c0;
  if (*(char *)(lVar24 + 0x1500) != '\0') {
    local_80 = (uint **)FUN_18021af80(lVar20,0x40);
    if (local_80 != (uint **)0x0) {
      FUN_1801012e0(lVar24 + 0x1300);
      local_80[1] = (uint *)0x40;
      local_80[2] = param_1;
      *(undefined4 *)(local_80 + 3) = param_2;
      *(uint **)((longlong)local_80 + 0x1c) = puVar18;
      *(undefined8 *)((longlong)local_80 + 0x24) = local_60;
      *(uint ***)((longlong)local_80 + 0x2c) = ppuVar7;
      puVar9 = (undefined8 *)((longlong)local_80 + 0x53U & 0xfffffffffffffff8);
      *(int *)((longlong)local_80 + 0x34) = param_6;
      local_80[7] = (uint *)ppuVar23;
      local_80[8] = puVar8;
      *(uint *)(local_80 + 9) = uVar19;
      DataMemoryBarrier(2,3);
      *puVar9 = 0;
      *local_80 = (uint *)local_90;
      *(undefined8 **)(lVar24 + (ulonglong)*(uint *)(lVar24 + 0x14fc) * 0x28 + 0x1390) = puVar9;
      if (*(char *)(lVar24 + 0x1501) != '\0') {
        FUN_18021b280();
        uVar11 = *(undefined8 *)(lVar24 + 0x1380);
LAB_18015b2d8:
        thunk_FUN_18021cf54(uVar11);
        return;
      }
      goto LAB_18015b5a4;
    }
    FUN_18021b280(lVar20);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar20);
  }
  puVar12 = *(ulonglong **)(lVar24 + 0x14e0);
  *puVar12 = (ulonglong)param_1;
  *(undefined4 *)(puVar12 + 1) = param_2;
  *(uint **)((longlong)puVar12 + 0xc) = puVar18;
  *(undefined8 *)((longlong)puVar12 + 0x14) = local_60;
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  *(uint ***)((longlong)puVar12 + 0x1c) = ppuVar7;
  *(int *)((longlong)puVar12 + 0x24) = param_6;
  puVar12[5] = (ulonglong)ppuVar23;
  puVar12[6] = (ulonglong)puVar8;
  *(uint *)(puVar12 + 7) = uVar19;
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_00)();
LAB_18015b5a4:
  FUN_18021b280(lVar20);
  return;
}

