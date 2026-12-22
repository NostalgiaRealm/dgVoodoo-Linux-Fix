/*
 * FUN_1801555d0 at 1801555d0
 * undefined FUN_1801555d0(void)
 * Address ranges: 1801555d0-1801556df;180155904-180155e4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801555d0(uint *param_1,undefined4 param_2,uint *param_3,uint **param_4,int param_5,
                  undefined1 param_6)

{
  int iVar1;
  ulonglong *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  undefined *puVar7;
  uint **ppuVar8;
  ulonglong *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  uint uVar21;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong *plVar22;
  uint **ppuVar23;
  longlong lVar24;
  uint **ppuVar25;
  uint *local_90;
  uint **local_88;
  uint local_80;
  int local_7c;
  code *local_78;
  uint **local_70;
  ulonglong uStack_68;
  uint local_60;
  uint **local_50;
  ulonglong uStack_48;
  
  bVar6 = false;
  lVar19 = *(longlong *)(param_1 + 0x3db8);
  local_80 = param_3[2] << 4;
  local_7c = 0;
  local_90 = param_3;
  local_88 = param_4;
  FUN_18021af30(lVar19 + 0x12c0);
  if (*(char *)(lVar19 + 0x1500) != '\0') {
    if (*param_3 == param_1[0x403c]) {
      local_90 = *(uint **)(param_1 + 0x403e);
    }
    else {
      uVar14 = param_1[0x3df2];
      param_1[0x403c] = *param_3;
      uVar18 = 0;
      if (uVar14 == 0) {
LAB_1801556c4:
        local_78 = (code *)FUN_18021c090(0x254);
        if (local_78 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_78,param_3,0x254);
        }
        local_90 = (uint *)0x0;
        local_78 = (code *)0x0;
      }
      else {
        uVar3 = *param_3;
        uVar21 = uVar14;
        do {
          uVar5 = uVar21 + uVar18 >> 1;
          uVar15 = (ulonglong)uVar5;
          uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar15 * 0x18);
          if (uVar13 <= uVar3) {
            if (uVar3 <= uVar13) break;
            uVar18 = uVar5 + 1;
            uVar15 = (ulonglong)uVar18;
            uVar5 = uVar21;
          }
          uVar21 = uVar5;
        } while (uVar21 != uVar18);
        if ((((uint)uVar15 == uVar14) ||
            (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar15 * 0x18),
            *puVar9 != (ulonglong)uVar3)) || (puVar9 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_1801556c4;
        local_90 = (uint *)puVar9[2];
      }
      *(uint **)(param_1 + 0x403e) = local_90;
    }
    if (local_90 != (uint *)0x0) {
      uVar13 = 0;
      if (param_3[2] != 0) {
        do {
          lVar19 = uVar13 + 0x214;
          uVar18 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar18;
          local_7c = local_7c +
                     (uint)*(byte *)((longlong)param_3 +
                                    (ulonglong)*(byte *)((longlong)param_3 + lVar19) * 8 + 0x16) *
                     param_5 + 0x10;
        } while (uVar18 < param_3[2]);
      }
    }
    bVar6 = true;
  }
  puVar17 = local_90;
  local_70 = &local_90;
  uStack_68 = CONCAT44(uStack_68._4_4_,param_5);
  iVar1 = local_7c + local_80;
  uVar18 = iVar1 + 0x10;
  if (uVar18 < 0x3f00 && bVar6) {
    local_78 = FUN_180155f30;
    lVar24 = *(longlong *)(param_1 + 0x3db8);
    uStack_48 = uStack_68;
    lVar19 = lVar24 + 0x12c0;
    local_50 = local_70;
    if (*(char *)(lVar24 + 0x1500) != '\0') {
      if (uVar18 == 0) {
        uVar14 = 0x20;
      }
      else {
        uVar14 = (iVar1 + 0x17U & 0xfffffff8) + 0x28;
      }
      puVar9 = (ulonglong *)FUN_18021af80(lVar19,(ulonglong)uVar14);
      if (puVar9 != (ulonglong *)0x0) {
        FUN_1801012e0(lVar24 + 0x1300);
        ppuVar8 = local_70;
        ppuVar23 = local_88;
        puVar9[1] = (ulonglong)uVar14;
        lVar10 = 2;
        if (uVar18 != 0) {
          lVar10 = 3;
        }
        puVar2 = puVar9 + lVar10;
        *puVar2 = (ulonglong)param_1;
        *(undefined4 *)(puVar2 + 1) = param_2;
        *(uint **)((longlong)puVar2 + 0xc) = puVar17;
        *(int *)((longlong)puVar2 + 0x14) = param_5;
        *(undefined1 *)(puVar2 + 3) = param_6;
        ppuVar25 = (uint **)((lVar10 << 3 | 0x23U) + (longlong)puVar9 & 0xfffffffffffffff8);
        if (uVar18 != 0) {
          puVar9[2] = (ulonglong)ppuVar25;
          uVar13 = 0;
          local_88 = ppuVar25;
          if (local_90[2] != 0) {
            lVar10 = (longlong)ppuVar25 + (ulonglong)local_80;
            uVar15 = uStack_68 & 0xffffffff;
            puVar17 = local_90;
            local_70 = ppuVar25;
            do {
              uVar12 = lVar10 + 0xfU & 0xfffffffffffffff0;
              uVar16 = (ulonglong)*(byte *)((longlong)puVar17 + uVar13 + 0x214);
              *(ulonglong *)(ppuVar8[1] + uVar13 * 4) = uVar12;
              ppuVar8[1][uVar13 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar8 + uVar16 * 8 + 0x16);
              ppuVar8[1][uVar13 * 4 + 3] = *(uint *)((longlong)ppuVar23 + uVar13 * 0x10 + 0xc);
              uVar4 = *(undefined1 *)((longlong)*ppuVar8 + uVar16 * 8 + 0x16);
              lVar10 = FUN_180153d38(uVar15,uVar4,ppuVar23[uVar13 * 2],
                                     *(undefined4 *)(ppuVar23 + uVar13 * 2 + 1),uVar12,uVar4);
              uVar18 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar18;
              puVar17 = *ppuVar8;
              ppuVar25 = local_70;
            } while (uVar18 < puVar17[2]);
          }
          ppuVar25 = (uint **)(((ulonglong)(iVar1 + 0x17) & 0xfffffff8) + (longlong)ppuVar25);
        }
        DataMemoryBarrier(2,3);
        *ppuVar25 = (uint *)0x0;
        *puVar9 = (ulonglong)local_78;
        *(uint ***)(lVar24 + (ulonglong)*(uint *)(lVar24 + 0x14fc) * 0x28 + 0x1390) = ppuVar25;
        if (*(char *)(lVar24 + 0x1501) != '\0') {
          FUN_18021b280(lVar19);
          uVar11 = *(undefined8 *)(lVar24 + 0x1380);
          goto LAB_180155b70;
        }
        goto LAB_180155e34;
      }
      FUN_18021b280(lVar19);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar19);
    }
    plVar22 = *(longlong **)(lVar24 + 0x14e0);
    puVar9 = (ulonglong *)(plVar22 + (uVar18 != 0));
    uStack_68 = uStack_48;
    local_70 = local_50;
    *puVar9 = (ulonglong)param_1;
    *(undefined4 *)(puVar9 + 1) = param_2;
    *(uint **)((longlong)puVar9 + 0xc) = puVar17;
    *(int *)((longlong)puVar9 + 0x14) = param_5;
    *(undefined1 *)(puVar9 + 3) = param_6;
    if (uVar18 != 0) {
      *plVar22 = (longlong)puVar9 + 0x1c;
      FUN_180155e50(&local_70);
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(plVar22);
    goto LAB_180155e34;
  }
  ppuVar23 = (uint **)0x0;
  local_70 = (uint **)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uVar13 = 0;
  if (bVar6) {
    uVar15 = FUN_18020a498(*(longlong *)(param_1 + 0x3db8) + 0x1830,uVar18,&local_70);
    ppuVar23 = local_70;
    ppuVar8 = local_88;
    if ((uVar15 & 1) == 0) {
LAB_180155cec:
      uVar13 = (ulonglong)local_60;
      goto LAB_180155cf4;
    }
    local_88 = local_70;
    uVar18 = local_60;
    if (local_90[2] != 0) {
      lVar19 = (longlong)local_70 + (ulonglong)local_80;
      do {
        puVar17 = (uint *)(lVar19 + 0xfU & 0xfffffffffffffff0);
        uVar15 = (ulonglong)*(byte *)((longlong)local_90 + uVar13 + 0x214);
        local_88[uVar13 * 2] = puVar17;
        *(uint *)(local_88 + uVar13 * 2 + 1) =
             (uint)*(byte *)((longlong)local_90 + uVar15 * 8 + 0x16);
        *(undefined4 *)((longlong)local_88 + uVar13 * 0x10 + 0xc) =
             *(undefined4 *)((longlong)ppuVar8 + uVar13 * 0x10 + 0xc);
        uVar4 = *(undefined1 *)((longlong)local_90 + uVar15 * 8 + 0x16);
        lVar19 = FUN_180153d38(param_5,uVar4,ppuVar8[uVar13 * 2],
                               *(undefined4 *)(ppuVar8 + uVar13 * 2 + 1),puVar17,uVar4);
        uVar18 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar18;
      } while (uVar18 < local_90[2]);
      goto LAB_180155cec;
    }
  }
  else {
LAB_180155cf4:
    uVar18 = (uint)uVar13;
  }
  uVar13 = uStack_68;
  ppuVar8 = local_88;
  puVar17 = local_90;
  local_78 = FUN_180155fb8;
  lVar24 = *(longlong *)(param_1 + 0x3db8);
  lVar19 = lVar24 + 0x12c0;
  if (*(char *)(lVar24 + 0x1500) != '\0') {
    local_70 = (uint **)FUN_18021af80(lVar19,0x38);
    if (local_70 != (uint **)0x0) {
      FUN_1801012e0(lVar24 + 0x1300);
      local_70[1] = (uint *)0x38;
      local_70[2] = param_1;
      *(undefined4 *)(local_70 + 3) = param_2;
      *(uint **)((longlong)local_70 + 0x1c) = puVar17;
      *(uint ***)((longlong)local_70 + 0x24) = ppuVar8;
      *(int *)((longlong)local_70 + 0x2c) = param_5;
      *(undefined1 *)(local_70 + 6) = param_6;
      *(uint ***)((longlong)local_70 + 0x34) = ppuVar23;
      *(ulonglong *)((longlong)local_70 + 0x3c) = uVar13;
      puVar20 = (undefined8 *)((longlong)local_70 + 0x4fU & 0xfffffffffffffff8);
      *(uint *)((longlong)local_70 + 0x44) = uVar18;
      DataMemoryBarrier(2,3);
      *puVar20 = 0;
      *local_70 = (uint *)local_78;
      *(undefined8 **)(lVar24 + (ulonglong)*(uint *)(lVar24 + 0x14fc) * 0x28 + 0x1390) = puVar20;
      if (*(char *)(lVar24 + 0x1501) != '\0') {
        FUN_18021b280();
        uVar11 = *(undefined8 *)(lVar24 + 0x1380);
LAB_180155b70:
        thunk_FUN_18021cf54(uVar11);
        return;
      }
      goto LAB_180155e34;
    }
    FUN_18021b280(lVar19);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar19);
  }
  puVar9 = *(ulonglong **)(lVar24 + 0x14e0);
  *puVar9 = (ulonglong)param_1;
  *(undefined4 *)(puVar9 + 1) = param_2;
  *(uint **)((longlong)puVar9 + 0xc) = puVar17;
  *(uint ***)((longlong)puVar9 + 0x14) = ppuVar8;
  *(int *)((longlong)puVar9 + 0x1c) = param_5;
  *(undefined1 *)(puVar9 + 4) = param_6;
  *(uint ***)((longlong)puVar9 + 0x24) = ppuVar23;
  *(ulonglong *)((longlong)puVar9 + 0x2c) = uVar13;
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  *(uint *)((longlong)puVar9 + 0x34) = uVar18;
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11_00)();
LAB_180155e34:
  FUN_18021b280(lVar19);
  return;
}

