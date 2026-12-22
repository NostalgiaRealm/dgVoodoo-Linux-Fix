/*
 * FUN_180049618 at 180049618
 * undefined FUN_180049618(void)
 * Address ranges: 180049618-180049f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049618(ulonglong param_1,uint param_2,uint *param_3,uint **param_4,uint param_5,
                  code *param_6,uint param_7,uint param_8,code param_9,code param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  code *pcVar6;
  uint **ppuVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  code *pcVar22;
  uint **ppuVar23;
  code *pcVar24;
  longlong *plVar25;
  ulonglong *puVar26;
  undefined8 uVar27;
  uint local_110;
  uint local_10c;
  ulonglong local_108;
  uint **local_100;
  code *local_f8;
  uint *local_f0;
  uint **local_e8;
  code *local_e0;
  uint local_d8;
  int local_d4;
  uint local_d0;
  undefined8 local_cc;
  code *local_c0;
  uint **local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  undefined8 uStack_98;
  code *local_90;
  ulonglong *puStack_88;
  ulonglong *local_80;
  ulonglong local_70;
  undefined8 uStack_68;
  uint local_60;
  uint uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  
  lVar18 = *(longlong *)(param_1 + 0xf6e0);
  local_cc = 0;
  local_d8 = param_3[2] << 4;
  local_110 = 0;
  local_d4 = 0;
  local_10c = param_2;
  local_f8 = param_6;
  local_f0 = param_3;
  local_e8 = param_4;
  local_e0 = param_6;
  local_d0 = param_8;
  uVar8 = FUN_1800fe1b0(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) == '\0') {
    iVar17 = local_cc._4_4_;
  }
  else {
    if (*param_3 == *(uint *)(param_1 + 0x100f0)) {
      local_f0 = *(uint **)(param_1 + 0x100f8);
    }
    else {
      uVar11 = *(uint *)(param_1 + 0xf7c8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar15 = 0;
      if (uVar11 == 0) {
LAB_18004971c:
        local_100 = (uint **)FUN_1800ffaf8(0x254);
        uVar8 = 0;
        if (local_100 != (uint **)0x0) {
          uVar8 = thunk_FUN_1800013f0(local_100,param_3,0x254);
          uVar11 = *(uint *)(param_1 + 0xf7c8);
          uVar15 = 0;
          uVar21 = (ulonglong)*param_3;
          uVar12 = 0;
          if (uVar11 != 0) {
            uVar16 = uVar11;
            do {
              uVar19 = uVar16 + uVar15 >> 1;
              uVar12 = (ulonglong)uVar19;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18);
              if (uVar20 <= uVar21) {
                if (uVar21 <= uVar20) break;
                uVar15 = uVar19 + 1;
                uVar12 = (ulonglong)uVar15;
                uVar19 = uVar16;
              }
              uVar16 = uVar19;
            } while (uVar16 != uVar15);
          }
          if (((uint)uVar12 == uVar11) ||
             (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18),
             *puVar9 != uVar21)) {
            uVar15 = *(uint *)(param_1 + 0xf7cc);
            if (uVar15 == uVar11) {
              local_110 = 0x10;
              if (uVar15 != 0) {
                local_110 = uVar15 << 1;
              }
              local_c0 = (code *)thunk_FUN_1800ffaf8((ulonglong)local_110 * 0x18 + 0x7f);
              uVar8 = 0;
              if (local_c0 != (code *)0x0) {
                local_108 = (ulonglong)(local_c0 + 0x7f) & 0xffffffffffffff80;
                uVar20 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar15 = (int)uVar20 + 1;
                    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar20 * 0x18);
                    puVar2 = (undefined8 *)(local_108 + uVar20 * 0x18);
                    uVar8 = *puVar1;
                    puVar2[1] = puVar1[1];
                    *puVar2 = uVar8;
                    puVar2[2] = puVar1[2];
                    uVar20 = (ulonglong)uVar15;
                  } while (uVar15 < *(uint *)(param_1 + 0xf7c8));
                }
                uVar8 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *(code **)(param_1 + 0xf7b8) = local_c0;
                *(ulonglong *)(param_1 + 0xf7c0) = local_108;
                *(uint *)(param_1 + 0xf7cc) = local_110;
              }
            }
            uVar20 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar12 < (uint)uVar20) {
                uVar13 = (ulonglong)((uint)uVar20 - 1);
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar20 * 0x18);
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
                uVar27 = *puVar2;
                puVar1[1] = puVar2[1];
                *puVar1 = uVar27;
                puVar1[2] = puVar2[2];
                uVar20 = uVar13;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18 + 8) = *param_3;
              *(uint ***)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18 + 0x10) = local_100;
              *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18) = uVar21;
            }
          }
          else {
            puVar9[2] = (ulonglong)local_100;
          }
          uVar11 = *(uint *)(param_1 + 0xf7c8);
          uVar15 = 0;
          if (uVar11 != 0) {
            uVar16 = *param_3;
            uVar19 = uVar11;
            do {
              uVar5 = uVar19 + uVar15 >> 1;
              uVar12 = (ulonglong)uVar5;
              uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18);
              if (uVar21 <= uVar16) {
                if (uVar16 <= uVar21) break;
                uVar15 = uVar5 + 1;
                uVar12 = (ulonglong)uVar15;
                uVar5 = uVar19;
              }
              uVar19 = uVar5;
            } while (uVar19 != uVar15);
            if ((((uint)uVar12 != uVar11) &&
                (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18),
                *puVar9 == (ulonglong)uVar16)) && (puVar9 != (ulonglong *)0xfffffffffffffff0))
            goto LAB_180049950;
          }
        }
        local_f0 = (uint *)0x0;
      }
      else {
        uVar16 = *param_3;
        uVar19 = uVar11;
        do {
          uVar5 = uVar19 + uVar15 >> 1;
          uVar12 = (ulonglong)uVar5;
          uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18);
          if (uVar21 <= uVar16) {
            if (uVar16 <= uVar21) break;
            uVar15 = uVar5 + 1;
            uVar12 = (ulonglong)uVar15;
            uVar5 = uVar19;
          }
          uVar19 = uVar5;
        } while (uVar19 != uVar15);
        if ((((uint)uVar12 == uVar11) ||
            (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18),
            *puVar9 != (ulonglong)uVar16)) || (puVar9 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004971c;
LAB_180049950:
        local_f0 = (uint *)puVar9[2];
      }
      *(uint **)(param_1 + 0x100f8) = local_f0;
    }
    if (local_f0 == (uint *)0x0) {
      iVar17 = local_cc._4_4_;
    }
    else {
      local_110 = 0;
      FUN_180044e60(uVar8,local_f8,param_7,param_9,&local_cc,&local_110);
      param_5 = (local_110 - (int)local_cc) + 1;
      uVar12 = 0;
      if (param_3[2] != 0) {
        do {
          lVar18 = uVar12 + 0x214;
          uVar15 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar15;
          local_d4 = local_d4 +
                     *(byte *)((longlong)param_3 +
                              (ulonglong)*(byte *)((longlong)param_3 + lVar18) * 8 + 0x16) * param_5
                     + 0x10;
        } while (uVar15 < param_3[2]);
      }
      iVar17 = ((uint)(byte)param_9 * 2 + 2) * param_7;
      local_cc = CONCAT44(iVar17,(int)local_cc);
    }
    local_110 = 1;
  }
  puVar10 = local_f0;
  uStack_58 = param_9;
  iVar17 = iVar17 + local_d4 + local_d8;
  uVar15 = iVar17 + 0x28;
  local_100 = (uint **)CONCAT44(local_100._4_4_,iVar17);
  local_60 = param_5;
  uStack_5c = param_7;
  if (0x3eff < uVar15 || local_110 == 0) {
    local_b0 = (uint **)0x0;
    uStack_a8 = 0;
    local_a0 = local_a0 & 0xffffffff00000000;
    ppuVar23 = local_b0;
    uVar11 = 0;
    if (local_110 != 0) {
      uVar12 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,uVar15,&local_b0);
      ppuVar23 = local_b0;
      ppuVar7 = local_e8;
      if ((uVar12 & 1) == 0) {
        uVar11 = (uint)local_a0;
      }
      else {
        local_e8 = local_b0 + 1;
        uVar12 = 0;
        puVar10 = (uint *)((longlong)local_b0 + (ulonglong)local_d8 + 0x17 & 0xfffffffffffffff0);
        if (local_f0[2] != 0) {
          do {
            uVar21 = (ulonglong)*(byte *)((longlong)local_f0 + uVar12 + 0x214);
            local_e8[uVar12 * 2] = puVar10;
            *(uint *)(local_e8 + uVar12 * 2 + 1) =
                 (uint)*(byte *)((longlong)local_f0 + uVar21 * 8 + 0x16);
            *(undefined4 *)((longlong)local_e8 + uVar12 * 0x10 + 0xc) =
                 *(undefined4 *)((longlong)ppuVar7 + uVar12 * 0x10 + 0xc);
            uVar4 = *(undefined1 *)((longlong)local_f0 + uVar21 * 8 + 0x16);
            lVar18 = FUN_1800475a0(param_5,uVar4,
                                   (longlong)ppuVar7[uVar12 * 2] +
                                   (ulonglong)
                                   (*(int *)(ppuVar7 + uVar12 * 2 + 1) * ((int)local_cc + local_d0))
                                   ,*(int *)(ppuVar7 + uVar12 * 2 + 1),puVar10,uVar4);
            uVar15 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar15;
            puVar10 = (uint *)(lVar18 + 0xfU & 0xfffffffffffffff0);
          } while (uVar15 < local_f0[2]);
        }
        local_e0 = (code *)FUN_180044f80(puVar10,local_e0,puVar10,param_7,-(int)local_cc,param_9);
        local_d0 = 0;
        *ppuVar23 = (uint *)local_e0;
        uVar11 = (uint)local_a0;
      }
    }
    uVar12 = uStack_a8;
    pcVar22 = local_e0;
    puVar10 = local_f0;
    lVar18 = *(longlong *)(param_1 + 0xf6e0);
    local_110 = local_d0;
    local_c0 = FUN_18004a170;
    puVar3 = (undefined4 *)(lVar18 + 0x12c0);
    local_100 = local_e8;
    local_108 = lVar18;
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      local_f8 = (code *)FUN_1800fe070(puVar3,0x50);
      pcVar24 = __imp_KERNEL32_dll_Sleep;
      if (local_f8 != (code *)0x0) {
        FUN_180001330(local_108 + 0x1300);
        *(undefined8 *)(local_f8 + 8) = 0x50;
        *(ulonglong *)(local_f8 + 0x10) = param_1;
        *(uint *)(local_f8 + 0x18) = local_10c;
        *(uint **)(local_f8 + 0x1c) = puVar10;
        *(uint ***)(local_f8 + 0x24) = local_100;
        *(uint *)(local_f8 + 0x2c) = param_5;
        *(code **)(local_f8 + 0x30) = pcVar22;
        *(uint *)(local_f8 + 0x38) = param_7;
        *(uint *)(local_f8 + 0x3c) = local_110;
        local_f8[0x40] = param_9;
        local_f8[0x44] = param_10;
        *(uint ***)(local_f8 + 0x48) = ppuVar23;
        *(ulonglong *)(local_f8 + 0x50) = uVar12;
        *(uint *)(local_f8 + 0x58) = uVar11;
        *(undefined8 *)((ulonglong)(local_f8 + 99) & 0xfffffffffffffff8) = 0;
        *(code **)local_f8 = local_c0;
        *(undefined8 **)(local_108 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) =
             (undefined8 *)((ulonglong)(local_f8 + 99) & 0xfffffffffffffff8);
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          *puVar3 = 0;
          uVar8 = *(undefined8 *)(local_108 + 0x1380);
LAB_180049c60:
          (*__imp_KERNEL32_dll_SetEvent)(uVar8);
          return;
        }
        goto LAB_180049f74;
      }
      *puVar3 = 0;
      (*pcVar24)(100);
      FUN_1800fe1b0(puVar3);
    }
    puVar9 = *(ulonglong **)(local_108 + 0x14e0);
    *puVar9 = param_1;
    *(uint *)(puVar9 + 1) = local_10c;
    *(uint **)((longlong)puVar9 + 0xc) = puVar10;
    *(uint ***)((longlong)puVar9 + 0x14) = local_100;
    *(uint *)((longlong)puVar9 + 0x1c) = param_5;
    puVar9[4] = (ulonglong)pcVar22;
    *(uint *)(puVar9 + 5) = param_7;
    *(uint *)((longlong)puVar9 + 0x2c) = local_110;
    *(code *)(puVar9 + 6) = param_9;
    *(code *)((longlong)puVar9 + 0x34) = param_10;
    puVar9[7] = (ulonglong)ppuVar23;
    puVar9[8] = uVar12;
    *(uint *)(puVar9 + 9) = uVar11;
    (*local_c0)();
LAB_180049f74:
    *puVar3 = 0;
    return;
  }
  pcVar24 = *(code **)(param_1 + 0xf6e0);
  local_f8 = FUN_18004a0c8;
  pcVar22 = pcVar24 + 0x12c0;
  local_b0 = &local_f0;
  local_108 = CONCAT44(local_108._4_4_,(uint)(byte)pcVar24[0x1500]);
  local_110 = (uint)(byte)param_10;
  uStack_68 = CONCAT71(uStack_57,param_9);
  local_70 = CONCAT44(param_7,param_5);
  uStack_a8 = param_1;
  if ((byte)pcVar24[0x1500] == 0) {
LAB_180049c90:
    if ((int)local_108 != 0) goto LAB_180049cfc;
  }
  else {
    if (uVar15 == 0) {
      uVar11 = 0x28;
    }
    else {
      uVar11 = (iVar17 + 0x2fU & 0xfffffff8) + 0x30;
    }
    puVar9 = (ulonglong *)FUN_1800fe070(pcVar22,(ulonglong)uVar11);
    pcVar6 = __imp_KERNEL32_dll_Sleep;
    local_80 = puVar9;
    if (puVar9 != (ulonglong *)0x0) {
      FUN_180001330(pcVar24 + 0x1300);
      ppuVar7 = local_b0;
      ppuVar23 = local_e8;
      puVar9[1] = (ulonglong)uVar11;
      lVar18 = 2;
      if (uVar15 != 0) {
        lVar18 = 3;
      }
      puVar26 = puVar9 + lVar18;
      *puVar26 = param_1;
      *(uint *)(puVar26 + 1) = local_10c;
      *(uint **)((longlong)puVar26 + 0xc) = puVar10;
      *(uint *)((longlong)puVar26 + 0x14) = param_5;
      *(uint *)(puVar26 + 3) = param_7;
      *(code *)((longlong)puVar26 + 0x1c) = param_9;
      *(undefined1 *)(puVar26 + 4) = (undefined1)local_110;
      puVar26 = (ulonglong *)((longlong)puVar26 + 0x2bU & 0xfffffffffffffff8);
      if (uVar15 != 0) {
        puVar9[2] = (ulonglong)puVar26;
        local_e8 = (uint **)(puVar26 + 1);
        uVar12 = (longlong)puVar26 + (ulonglong)local_d8 + 0x17 & 0xfffffffffffffff0;
        if (local_f0[2] != 0) {
          uVar21 = 0;
          uVar20 = local_70 & 0xffffffff;
          puVar14 = local_f0;
          local_c0 = pcVar24;
          local_90 = pcVar22;
          puStack_88 = puVar26;
          do {
            uVar13 = (ulonglong)*(byte *)((longlong)puVar14 + uVar21 + 0x214);
            *(ulonglong *)(ppuVar7[1] + uVar21 * 4) = uVar12;
            ppuVar7[1][uVar21 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar7 + uVar13 * 8 + 0x16);
            ppuVar7[1][uVar21 * 4 + 3] = *(uint *)((longlong)ppuVar23 + uVar21 * 0x10 + 0xc);
            uVar4 = *(undefined1 *)((longlong)*ppuVar7 + uVar13 * 8 + 0x16);
            lVar18 = FUN_1800475a0(uVar20,uVar4,
                                   (longlong)ppuVar23[uVar21 * 2] +
                                   (ulonglong)
                                   (uint)((*(int *)((longlong)ppuVar7 + 0x24) +
                                          *(int *)(ppuVar7 + 4)) *
                                         *(int *)(ppuVar23 + uVar21 * 2 + 1)),
                                   *(int *)(ppuVar23 + uVar21 * 2 + 1),uVar12,uVar4);
            uVar11 = (int)uVar21 + 1;
            uVar21 = (ulonglong)uVar11;
            uVar12 = lVar18 + 0xfU & 0xfffffffffffffff0;
            puVar14 = *ppuVar7;
            pcVar22 = local_90;
            pcVar24 = local_c0;
            puVar26 = puStack_88;
          } while (uVar11 < puVar14[2]);
        }
        puVar14 = (uint *)FUN_180044f80(uVar12,ppuVar7[2],uVar12,local_70 >> 0x20,
                                        -*(int *)((longlong)ppuVar7 + 0x24),(uint)uStack_68 & 0xff);
        iVar17 = (int)local_100;
        *(undefined4 *)(ppuVar7 + 4) = 0;
        *puVar26 = (ulonglong)puVar14;
        ppuVar7[2] = puVar14;
        puVar26 = (ulonglong *)(((ulonglong)(iVar17 + 0x2f) & 0xfffffff8) + (longlong)puVar26);
      }
      *puVar26 = 0;
      *local_80 = (ulonglong)local_f8;
      *(ulonglong **)(pcVar24 + (ulonglong)*(uint *)(pcVar22 + 0x23c) * 0x28 + 0x1390) = puVar26;
      if (pcVar22[0x241] != (code)0x0) {
        *(undefined4 *)pcVar22 = 0;
        uVar8 = *(undefined8 *)(pcVar24 + 0x1380);
        goto LAB_180049c60;
      }
      goto LAB_180049c90;
    }
    *(undefined4 *)pcVar22 = 0;
    (*pcVar6)(100);
    FUN_1800fe1b0(pcVar22);
  }
  plVar25 = *(longlong **)(pcVar24 + 0x14e0);
  puVar9 = (ulonglong *)(plVar25 + (uVar15 != 0));
  *puVar9 = param_1;
  *(uint *)(puVar9 + 1) = local_10c;
  *(uint **)((longlong)puVar9 + 0xc) = puVar10;
  *(uint *)((longlong)puVar9 + 0x14) = param_5;
  *(uint *)(puVar9 + 3) = param_7;
  *(code *)((longlong)puVar9 + 0x1c) = param_9;
  *(undefined1 *)(puVar9 + 4) = (undefined1)local_110;
  uStack_98 = uStack_68;
  local_a0 = local_70;
  if (uVar15 != 0) {
    *plVar25 = ((ulonglong)(uVar15 != 0) << 3 | 0x24) + (longlong)plVar25;
    FUN_180049f98(&local_b0);
  }
  (*local_f8)(plVar25);
LAB_180049cfc:
  *(undefined4 *)pcVar22 = 0;
  return;
}

