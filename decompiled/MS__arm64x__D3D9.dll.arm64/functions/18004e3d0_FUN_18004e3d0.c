/*
 * FUN_18004e3d0 at 18004e3d0
 * undefined FUN_18004e3d0(void)
 * Address ranges: 18004e3d0-18004ed47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e3d0(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  uint **param_5,int param_6,uint **param_7,int param_8,uint param_9,code param_10)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  code *pcVar5;
  uint **ppuVar6;
  uint **ppuVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  longlong *plVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint **ppuVar24;
  code *pcVar25;
  longlong *plVar26;
  undefined4 uVar27;
  ulonglong *puVar28;
  undefined8 uVar29;
  uint local_100;
  undefined4 local_fc;
  ulonglong local_f8;
  code *local_f0;
  uint *local_e8;
  uint **local_e0;
  uint **local_d8;
  uint local_d0;
  int local_cc;
  uint local_c8;
  undefined8 local_c4;
  uint **local_b8;
  code *local_b0;
  undefined8 local_a8;
  uint **local_a0;
  longlong lStack_98;
  ulonglong local_90;
  undefined8 uStack_88;
  ulonglong *local_80;
  undefined8 *local_78;
  ulonglong local_70;
  undefined8 uStack_68;
  int local_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  
  lVar19 = *(longlong *)(param_1 + 0xf6e0);
  local_c4 = 0;
  local_d0 = param_3[2] << 4;
  local_100 = 0;
  local_cc = 0;
  local_c8 = param_9;
  local_fc = param_2;
  local_e8 = param_3;
  local_e0 = param_5;
  local_d8 = param_7;
  local_b8 = param_7;
  local_a8 = param_4;
  uVar8 = FUN_1800fe1b0(lVar19 + 0x12c0);
  if (*(char *)(lVar19 + 0x1500) == '\0') {
    iVar18 = local_c4._4_4_;
  }
  else {
    if (*param_3 == *(uint *)(param_1 + 0x100f0)) {
      local_e8 = *(uint **)(param_1 + 0x100f8);
    }
    else {
      uVar12 = *(uint *)(param_1 + 0xf7c8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar16 = 0;
      if (uVar12 == 0) {
LAB_18004e4dc:
        local_f0 = (code *)FUN_1800ffaf8(0x254);
        uVar8 = 0;
        if (local_f0 != (code *)0x0) {
          uVar8 = thunk_FUN_1800013f0(local_f0,param_3,0x254);
          uVar12 = *(uint *)(param_1 + 0xf7c8);
          uVar16 = 0;
          uVar23 = (ulonglong)*param_3;
          uVar13 = 0;
          if (uVar12 != 0) {
            uVar17 = uVar12;
            do {
              uVar20 = uVar17 + uVar16 >> 1;
              uVar13 = (ulonglong)uVar20;
              uVar22 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
              if (uVar22 <= uVar23) {
                if (uVar23 <= uVar22) break;
                uVar16 = uVar20 + 1;
                uVar13 = (ulonglong)uVar16;
                uVar20 = uVar17;
              }
              uVar17 = uVar20;
            } while (uVar17 != uVar16);
          }
          if (((uint)uVar13 == uVar12) ||
             (puVar28 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
             *puVar28 != uVar23)) {
            uVar16 = *(uint *)(param_1 + 0xf7cc);
            if (uVar16 == uVar12) {
              local_100 = 0x10;
              if (uVar16 != 0) {
                local_100 = uVar16 << 1;
              }
              local_b0 = (code *)thunk_FUN_1800ffaf8((ulonglong)local_100 * 0x18 + 0x7f);
              uVar8 = 0;
              if (local_b0 != (code *)0x0) {
                local_f8 = (ulonglong)(local_b0 + 0x7f) & 0xffffffffffffff80;
                uVar22 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar16 = (int)uVar22 + 1;
                    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar22 * 0x18);
                    puVar1 = (undefined8 *)(local_f8 + uVar22 * 0x18);
                    uVar8 = *puVar9;
                    puVar1[1] = puVar9[1];
                    *puVar1 = uVar8;
                    puVar1[2] = puVar9[2];
                    uVar22 = (ulonglong)uVar16;
                  } while (uVar16 < *(uint *)(param_1 + 0xf7c8));
                }
                uVar8 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *(code **)(param_1 + 0xf7b8) = local_b0;
                *(ulonglong *)(param_1 + 0xf7c0) = local_f8;
                *(uint *)(param_1 + 0xf7cc) = local_100;
              }
            }
            uVar22 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar13 < (uint)uVar22) {
                uVar14 = (ulonglong)((uint)uVar22 - 1);
                puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar22 * 0x18);
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
                uVar29 = *puVar1;
                puVar9[1] = puVar1[1];
                *puVar9 = uVar29;
                puVar9[2] = puVar1[2];
                uVar22 = uVar14;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18 + 8) = *param_3;
              *(code **)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18 + 0x10) = local_f0;
              *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18) = uVar23;
            }
          }
          else {
            puVar28[2] = (ulonglong)local_f0;
          }
          uVar12 = *(uint *)(param_1 + 0xf7c8);
          uVar16 = 0;
          if (uVar12 != 0) {
            uVar17 = *param_3;
            uVar20 = uVar12;
            do {
              uVar4 = uVar20 + uVar16 >> 1;
              uVar13 = (ulonglong)uVar4;
              uVar23 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
              if (uVar23 <= uVar17) {
                if (uVar17 <= uVar23) break;
                uVar16 = uVar4 + 1;
                uVar13 = (ulonglong)uVar16;
                uVar4 = uVar20;
              }
              uVar20 = uVar4;
            } while (uVar20 != uVar16);
            if ((((uint)uVar13 != uVar12) &&
                (puVar28 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
                *puVar28 == (ulonglong)uVar17)) && (puVar28 != (ulonglong *)0xfffffffffffffff0))
            goto LAB_18004e710;
          }
        }
        local_e8 = (uint *)0x0;
      }
      else {
        uVar17 = *param_3;
        uVar20 = uVar12;
        do {
          uVar4 = uVar20 + uVar16 >> 1;
          uVar13 = (ulonglong)uVar4;
          uVar23 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
          if (uVar23 <= uVar17) {
            if (uVar17 <= uVar23) break;
            uVar16 = uVar4 + 1;
            uVar13 = (ulonglong)uVar16;
            uVar4 = uVar20;
          }
          uVar20 = uVar4;
        } while (uVar20 != uVar16);
        if ((((uint)uVar13 == uVar12) ||
            (puVar28 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
            *puVar28 != (ulonglong)uVar17)) || (puVar28 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004e4dc;
LAB_18004e710:
        local_e8 = (uint *)puVar28[2];
      }
      *(uint **)(param_1 + 0x100f8) = local_e8;
    }
    if (local_e8 == (uint *)0x0) {
      iVar18 = local_c4._4_4_;
    }
    else {
      local_100 = 0;
      FUN_180044e60(uVar8,local_b8,param_8,param_10,&local_c4,&local_100);
      param_6 = (local_100 - (int)local_c4) + 1;
      uVar13 = 0;
      if (param_3[2] != 0) {
        do {
          lVar19 = uVar13 + 0x214;
          uVar16 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar16;
          local_cc = local_cc +
                     (uint)*(byte *)((longlong)param_3 +
                                    (ulonglong)*(byte *)((longlong)param_3 + lVar19) * 8 + 0x16) *
                     param_6 + 0x10;
        } while (uVar16 < param_3[2]);
      }
      iVar18 = ((uint)(byte)param_10 * 2 + 2) * param_8;
      local_c4 = CONCAT44(iVar18,(int)local_c4);
    }
    local_100 = 1;
  }
  puVar10 = local_e8;
  uStack_58 = param_10;
  iVar18 = iVar18 + local_cc + local_d0;
  uVar16 = iVar18 + 0x28;
  local_f8 = CONCAT44(local_f8._4_4_,iVar18);
  local_60 = param_6;
  iStack_5c = param_8;
  if (0x3eff < uVar16 || local_100 == 0) {
    local_a0 = (uint **)0x0;
    lStack_98 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    ppuVar24 = local_a0;
    uVar27 = 0;
    if (local_100 != 0) {
      uVar13 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,uVar16,&local_a0);
      ppuVar24 = local_a0;
      ppuVar6 = local_e0;
      if ((uVar13 & 1) == 0) {
        uVar27 = (undefined4)local_90;
      }
      else {
        local_e0 = local_a0 + 1;
        uVar13 = 0;
        puVar10 = (uint *)((longlong)local_a0 + (ulonglong)local_d0 + 0x17 & 0xfffffffffffffff0);
        if (local_e8[2] != 0) {
          do {
            uVar23 = (ulonglong)*(byte *)((longlong)local_e8 + uVar13 + 0x214);
            local_e0[uVar13 * 2] = puVar10;
            *(uint *)(local_e0 + uVar13 * 2 + 1) =
                 (uint)*(byte *)((longlong)local_e8 + uVar23 * 8 + 0x16);
            *(undefined4 *)((longlong)local_e0 + uVar13 * 0x10 + 0xc) =
                 *(undefined4 *)((longlong)ppuVar6 + uVar13 * 0x10 + 0xc);
            uVar3 = *(undefined1 *)((longlong)local_e8 + uVar23 * 8 + 0x16);
            lVar19 = FUN_1800475a0(param_6,uVar3,
                                   (longlong)ppuVar6[uVar13 * 2] +
                                   (ulonglong)
                                   (*(int *)(ppuVar6 + uVar13 * 2 + 1) * ((int)local_c4 + local_c8))
                                   ,*(int *)(ppuVar6 + uVar13 * 2 + 1),puVar10,uVar3);
            uVar16 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar16;
            puVar10 = (uint *)(lVar19 + 0xfU & 0xfffffffffffffff0);
          } while (uVar16 < local_e8[2]);
        }
        local_d8 = (uint **)FUN_180044f80(puVar10,local_d8,puVar10,param_8,-(int)local_c4,param_10);
        local_c8 = 0;
        *ppuVar24 = (uint *)local_d8;
        uVar27 = (undefined4)local_90;
      }
    }
    lVar19 = lStack_98;
    ppuVar6 = local_d8;
    puVar10 = local_e8;
    lVar21 = *(longlong *)(param_1 + 0xf6e0);
    local_100 = local_c8;
    local_b8 = local_e0;
    local_b0 = FUN_18004eda0;
    puVar2 = (undefined4 *)(lVar21 + 0x12c0);
    local_f8 = lVar21;
    if (*(char *)(lVar21 + 0x1500) != '\0') {
      local_f0 = (code *)FUN_1800fe070(puVar2,0x50);
      pcVar25 = __imp_KERNEL32_dll_Sleep;
      if (local_f0 != (code *)0x0) {
        FUN_180001330(local_f8 + 0x1300);
        *(longlong *)(local_f0 + 8) = 0x50;
        *(longlong *)(local_f0 + 0x10) = param_1;
        *(undefined4 *)(local_f0 + 0x18) = local_fc;
        *(uint **)(local_f0 + 0x1c) = puVar10;
        *(undefined8 *)(local_f0 + 0x24) = local_a8;
        *(uint ***)(local_f0 + 0x2c) = local_b8;
        *(int *)(local_f0 + 0x34) = param_6;
        *(uint ***)(local_f0 + 0x38) = ppuVar6;
        *(int *)(local_f0 + 0x40) = param_8;
        *(uint *)(local_f0 + 0x44) = local_100;
        local_f0[0x48] = param_10;
        *(uint ***)(local_f0 + 0x4c) = ppuVar24;
        *(longlong *)(local_f0 + 0x54) = lVar19;
        *(undefined4 *)(local_f0 + 0x5c) = uVar27;
        *(undefined8 *)((ulonglong)(local_f0 + 0x67) & 0xfffffffffffffff8) = 0;
        *(code **)local_f0 = local_b0;
        *(undefined8 **)(local_f8 + (ulonglong)*(uint *)(lVar21 + 0x14fc) * 0x28 + 0x1390) =
             (undefined8 *)((ulonglong)(local_f0 + 0x67) & 0xfffffffffffffff8);
        if (*(char *)(lVar21 + 0x1501) != '\0') {
          *puVar2 = 0;
          uVar8 = *(undefined8 *)(local_f8 + 0x1380);
LAB_18004ea14:
          (*__imp_KERNEL32_dll_SetEvent)(uVar8);
          return;
        }
        goto LAB_18004ed28;
      }
      *puVar2 = 0;
      (*pcVar25)(100);
      FUN_1800fe1b0(puVar2);
    }
    plVar11 = *(longlong **)(local_f8 + 0x14e0);
    *plVar11 = param_1;
    *(undefined4 *)(plVar11 + 1) = local_fc;
    *(uint **)((longlong)plVar11 + 0xc) = puVar10;
    *(undefined8 *)((longlong)plVar11 + 0x14) = local_a8;
    *(uint ***)((longlong)plVar11 + 0x1c) = local_b8;
    *(int *)((longlong)plVar11 + 0x24) = param_6;
    plVar11[5] = (longlong)ppuVar6;
    *(int *)(plVar11 + 6) = param_8;
    *(uint *)((longlong)plVar11 + 0x34) = local_100;
    *(code *)(plVar11 + 7) = param_10;
    *(uint ***)((longlong)plVar11 + 0x3c) = ppuVar24;
    *(longlong *)((longlong)plVar11 + 0x44) = lVar19;
    *(undefined4 *)((longlong)plVar11 + 0x4c) = uVar27;
    (*local_b0)();
LAB_18004ed28:
    *puVar2 = 0;
    return;
  }
  pcVar25 = *(code **)(param_1 + 0xf6e0);
  local_f0 = FUN_18004ed48;
  ppuVar24 = (uint **)(pcVar25 + 0x12c0);
  local_a0 = &local_e8;
  local_100 = (uint)(byte)pcVar25[0x1500];
  uStack_68 = CONCAT71(uStack_57,param_10);
  local_70 = CONCAT44(param_8,param_6);
  lStack_98 = param_1;
  if (local_100 == 0) {
LAB_18004ea44:
    if (local_100 != 0) goto LAB_18004eaa8;
  }
  else {
    if (uVar16 == 0) {
      uVar12 = 0x28;
    }
    else {
      uVar12 = (iVar18 + 0x2fU & 0xfffffff8) + 0x30;
    }
    puVar9 = (undefined8 *)FUN_1800fe070(ppuVar24,(ulonglong)uVar12);
    pcVar5 = __imp_KERNEL32_dll_Sleep;
    local_78 = puVar9;
    if (puVar9 != (undefined8 *)0x0) {
      FUN_180001330(pcVar25 + 0x1300);
      ppuVar7 = local_a0;
      ppuVar6 = local_e0;
      puVar9[1] = (ulonglong)uVar12;
      lVar19 = 2;
      if (uVar16 != 0) {
        lVar19 = 3;
      }
      plVar11 = puVar9 + lVar19;
      *plVar11 = param_1;
      *(undefined4 *)(plVar11 + 1) = local_fc;
      *(uint **)((longlong)plVar11 + 0xc) = puVar10;
      *(undefined8 *)((longlong)plVar11 + 0x14) = local_a8;
      *(int *)((longlong)plVar11 + 0x1c) = param_6;
      *(int *)(plVar11 + 4) = param_8;
      puVar28 = (ulonglong *)((longlong)plVar11 + 0x2fU & 0xfffffffffffffff8);
      *(code *)((longlong)plVar11 + 0x24) = param_10;
      if (uVar16 != 0) {
        puVar9[2] = puVar28;
        local_e0 = (uint **)(puVar28 + 1);
        uVar13 = (longlong)puVar28 + (ulonglong)local_d0 + 0x17 & 0xfffffffffffffff0;
        if (local_e8[2] != 0) {
          uVar23 = 0;
          uVar22 = local_70 & 0xffffffff;
          puVar15 = local_e8;
          local_b8 = ppuVar24;
          local_b0 = pcVar25;
          local_80 = puVar28;
          do {
            uVar14 = (ulonglong)*(byte *)((longlong)puVar15 + uVar23 + 0x214);
            *(ulonglong *)(ppuVar7[1] + uVar23 * 4) = uVar13;
            ppuVar7[1][uVar23 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar7 + uVar14 * 8 + 0x16);
            ppuVar7[1][uVar23 * 4 + 3] = *(uint *)((longlong)ppuVar6 + uVar23 * 0x10 + 0xc);
            uVar3 = *(undefined1 *)((longlong)*ppuVar7 + uVar14 * 8 + 0x16);
            lVar19 = FUN_1800475a0(uVar22,uVar3,
                                   (longlong)ppuVar6[uVar23 * 2] +
                                   (ulonglong)
                                   (uint)((*(int *)((longlong)ppuVar7 + 0x24) +
                                          *(int *)(ppuVar7 + 4)) *
                                         *(int *)(ppuVar6 + uVar23 * 2 + 1)),
                                   *(int *)(ppuVar6 + uVar23 * 2 + 1),uVar13,uVar3);
            uVar12 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar12;
            uVar13 = lVar19 + 0xfU & 0xfffffffffffffff0;
            puVar15 = *ppuVar7;
            ppuVar24 = local_b8;
            pcVar25 = local_b0;
            puVar28 = local_80;
          } while (uVar12 < puVar15[2]);
        }
        puVar15 = (uint *)FUN_180044f80(uVar13,ppuVar7[2],uVar13,local_70 >> 0x20,
                                        -*(int *)((longlong)ppuVar7 + 0x24),(uint)uStack_68 & 0xff);
        iVar18 = (int)local_f8;
        *(undefined4 *)(ppuVar7 + 4) = 0;
        *puVar28 = (ulonglong)puVar15;
        ppuVar7[2] = puVar15;
        puVar28 = (ulonglong *)(((ulonglong)(iVar18 + 0x2f) & 0xfffffff8) + (longlong)puVar28);
      }
      *puVar28 = 0;
      *local_78 = local_f0;
      *(ulonglong **)(pcVar25 + (ulonglong)*(uint *)((longlong)ppuVar24 + 0x23c) * 0x28 + 0x1390) =
           puVar28;
      if (*(char *)((longlong)ppuVar24 + 0x241) != '\0') {
        *(undefined4 *)ppuVar24 = 0;
        uVar8 = *(undefined8 *)(pcVar25 + 0x1380);
        goto LAB_18004ea14;
      }
      goto LAB_18004ea44;
    }
    *(undefined4 *)ppuVar24 = 0;
    (*pcVar5)(100);
    FUN_1800fe1b0(ppuVar24);
  }
  plVar26 = *(longlong **)(pcVar25 + 0x14e0);
  plVar11 = plVar26 + (uVar16 != 0);
  *plVar11 = param_1;
  uStack_88 = uStack_68;
  local_90 = local_70;
  *(undefined4 *)(plVar11 + 1) = local_fc;
  *(uint **)((longlong)plVar11 + 0xc) = puVar10;
  *(undefined8 *)((longlong)plVar11 + 0x14) = local_a8;
  *(int *)((longlong)plVar11 + 0x1c) = param_6;
  *(int *)(plVar11 + 4) = param_8;
  *(code *)((longlong)plVar11 + 0x24) = param_10;
  if (uVar16 != 0) {
    *plVar26 = (longlong)(plVar11 + 5);
    FUN_180049f98(&local_a0);
  }
  (*local_f0)(plVar26);
LAB_18004eaa8:
  *(undefined4 *)ppuVar24 = 0;
  return;
}

