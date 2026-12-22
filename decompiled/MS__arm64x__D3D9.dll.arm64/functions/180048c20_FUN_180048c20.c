/*
 * FUN_180048c20 at 180048c20
 * undefined FUN_180048c20(void)
 * Address ranges: 180048c20-1800493fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048c20(uint *param_1,undefined4 param_2,uint *param_3,uint **param_4,int param_5,
                  undefined1 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  uint **ppuVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong *puVar11;
  uint uVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 *puVar21;
  uint **ppuVar22;
  longlong *plVar23;
  uint **ppuVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint **local_90;
  ulonglong uStack_88;
  uint local_80;
  uint *local_70;
  uint **local_68;
  uint local_60;
  int local_5c;
  
  lVar17 = *(longlong *)(param_1 + 0x3db8);
  bVar5 = false;
  local_60 = param_3[2] << 4;
  local_5c = 0;
  local_70 = param_3;
  local_68 = param_4;
  FUN_1800fe1b0(lVar17 + 0x12c0);
  if (*(char *)(lVar17 + 0x1500) != '\0') {
    if (*param_3 == param_1[0x403c]) {
      local_70 = *(uint **)(param_1 + 0x403e);
    }
    else {
      uVar12 = param_1[0x3df2];
      param_1[0x403c] = *param_3;
      uVar15 = 0;
      if (uVar12 == 0) {
LAB_180048d14:
        uVar13 = FUN_1800ffaf8(0x254);
        if (uVar13 != 0) {
          thunk_FUN_1800013f0(uVar13,param_3,0x254);
          uVar12 = param_1[0x3df2];
          uVar15 = 0;
          uVar25 = (ulonglong)*param_3;
          uVar20 = 0;
          if (uVar12 != 0) {
            uVar16 = uVar12;
            do {
              uVar18 = uVar16 + uVar15 >> 1;
              uVar20 = (ulonglong)uVar18;
              uVar19 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18);
              if (uVar19 <= uVar25) {
                if (uVar25 <= uVar19) break;
                uVar15 = uVar18 + 1;
                uVar20 = (ulonglong)uVar15;
                uVar18 = uVar16;
              }
              uVar16 = uVar18;
            } while (uVar16 != uVar15);
          }
          if (((uint)uVar20 == uVar12) ||
             (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18),
             *puVar11 != uVar25)) {
            uVar15 = param_1[0x3df3];
            if (uVar15 == uVar12) {
              uVar12 = 0x10;
              if (uVar15 != 0) {
                uVar12 = uVar15 << 1;
              }
              local_90 = (uint **)thunk_FUN_1800ffaf8((ulonglong)uVar12 * 0x18 + 0x7f);
              if (local_90 != (uint **)0x0) {
                uVar26 = (longlong)local_90 + 0x7fU & 0xffffffffffffff80;
                uVar19 = 0;
                if (param_1[0x3df2] != 0) {
                  do {
                    uVar15 = (int)uVar19 + 1;
                    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar19 * 0x18);
                    puVar2 = (undefined8 *)(uVar26 + uVar19 * 0x18);
                    uVar10 = *puVar8;
                    puVar2[1] = puVar8[1];
                    *puVar2 = uVar10;
                    puVar2[2] = puVar8[2];
                    uVar19 = (ulonglong)uVar15;
                  } while (uVar15 < param_1[0x3df2]);
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x3dee));
                *(ulonglong *)(param_1 + 0x3df0) = uVar26;
                *(uint ***)(param_1 + 0x3dee) = local_90;
                param_1[0x3df3] = uVar12;
              }
            }
            uVar19 = (ulonglong)param_1[0x3df2];
            if (param_1[0x3df3] != param_1[0x3df2]) {
              while ((uint)uVar20 < (uint)uVar19) {
                uVar26 = (ulonglong)((uint)uVar19 - 1);
                puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar19 * 0x18);
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar26 * 0x18);
                uVar10 = *puVar2;
                puVar8[1] = puVar2[1];
                *puVar8 = uVar10;
                puVar8[2] = puVar2[2];
                uVar19 = uVar26;
              }
              param_1[0x3df2] = param_1[0x3df2] + 1;
              *(uint *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18 + 0x10) = uVar13;
              *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18) = uVar25;
            }
          }
          else {
            puVar11[2] = uVar13;
          }
          uVar12 = param_1[0x3df2];
          uVar15 = 0;
          if (uVar12 != 0) {
            uVar16 = *param_3;
            uVar18 = uVar12;
            do {
              uVar4 = uVar18 + uVar15 >> 1;
              uVar13 = (ulonglong)uVar4;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar13 * 0x18);
              if (uVar20 <= uVar16) {
                if (uVar16 <= uVar20) break;
                uVar15 = uVar4 + 1;
                uVar13 = (ulonglong)uVar15;
                uVar4 = uVar18;
              }
              uVar18 = uVar4;
            } while (uVar18 != uVar15);
            if ((((uint)uVar13 != uVar12) &&
                (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar13 * 0x18),
                *puVar11 == (ulonglong)uVar16)) && (puVar11 != (ulonglong *)0xfffffffffffffff0))
            goto LAB_180048f40;
          }
        }
        local_70 = (uint *)0x0;
      }
      else {
        uVar16 = *param_3;
        uVar18 = uVar12;
        do {
          uVar4 = uVar18 + uVar15 >> 1;
          uVar13 = (ulonglong)uVar4;
          uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar13 * 0x18);
          if (uVar20 <= uVar16) {
            if (uVar16 <= uVar20) break;
            uVar15 = uVar4 + 1;
            uVar13 = (ulonglong)uVar15;
            uVar4 = uVar18;
          }
          uVar18 = uVar4;
        } while (uVar18 != uVar15);
        if ((((uint)uVar13 == uVar12) ||
            (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar13 * 0x18),
            *puVar11 != (ulonglong)uVar16)) || (puVar11 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180048d14;
LAB_180048f40:
        local_70 = (uint *)puVar11[2];
      }
      *(uint **)(param_1 + 0x403e) = local_70;
    }
    if (local_70 != (uint *)0x0) {
      uVar13 = 0;
      if (param_3[2] != 0) {
        do {
          lVar17 = uVar13 + 0x214;
          uVar15 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar15;
          local_5c = local_5c +
                     (uint)*(byte *)((longlong)param_3 +
                                    (ulonglong)*(byte *)((longlong)param_3 + lVar17) * 8 + 0x16) *
                     param_5 + 0x10;
        } while (uVar15 < param_3[2]);
      }
    }
    bVar5 = true;
  }
  puVar14 = local_70;
  uStack_88 = CONCAT44(uStack_88._4_4_,param_5);
  uVar13 = uStack_88;
  iVar1 = local_5c + local_60;
  uVar15 = iVar1 + 0x10;
  if (uVar15 < 0x3f00 && bVar5) {
    lVar17 = *(longlong *)(param_1 + 0x3db8);
    puVar21 = (undefined4 *)(lVar17 + 0x12c0);
    if (*(char *)(lVar17 + 0x1500) != '\0') {
      if (uVar15 == 0) {
        uVar12 = 0x20;
      }
      else {
        uVar12 = (iVar1 + 0x17U & 0xfffffff8) + 0x28;
      }
      local_90 = &local_70;
      puVar8 = (undefined8 *)FUN_1800fe070(puVar21,(ulonglong)uVar12);
      pcVar6 = __imp_KERNEL32_dll_Sleep;
      if (puVar8 != (undefined8 *)0x0) {
        FUN_180001330(lVar17 + 0x1300);
        ppuVar7 = local_68;
        uVar13 = uStack_88;
        ppuVar22 = local_90;
        puVar8[1] = (ulonglong)uVar12;
        lVar9 = 2;
        if (uVar15 != 0) {
          lVar9 = 3;
        }
        puVar11 = puVar8 + lVar9;
        *puVar11 = (ulonglong)param_1;
        *(undefined4 *)(puVar11 + 1) = param_2;
        *(uint **)((longlong)puVar11 + 0xc) = puVar14;
        *(int *)((longlong)puVar11 + 0x14) = param_5;
        *(undefined1 *)(puVar11 + 3) = param_6;
        ppuVar24 = (uint **)((lVar9 << 3 | 0x23U) + (longlong)puVar8 & 0xfffffffffffffff8);
        if (uVar15 != 0) {
          puVar8[2] = ppuVar24;
          uVar20 = 0;
          local_68 = ppuVar24;
          if (local_70[2] != 0) {
            lVar9 = (longlong)ppuVar24 + (ulonglong)local_60;
            puVar14 = local_70;
            do {
              uVar25 = lVar9 + 0xfU & 0xfffffffffffffff0;
              uVar19 = (ulonglong)*(byte *)((longlong)puVar14 + uVar20 + 0x214);
              *(ulonglong *)(ppuVar22[1] + uVar20 * 4) = uVar25;
              ppuVar22[1][uVar20 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar22 + uVar19 * 8 + 0x16)
              ;
              ppuVar22[1][uVar20 * 4 + 3] = *(uint *)((longlong)ppuVar7 + uVar20 * 0x10 + 0xc);
              uVar3 = *(undefined1 *)((longlong)*ppuVar22 + uVar19 * 8 + 0x16);
              lVar9 = FUN_1800475a0(uVar13 & 0xffffffff,uVar3,ppuVar7[uVar20 * 2],
                                    *(undefined4 *)(ppuVar7 + uVar20 * 2 + 1),uVar25,uVar3);
              uVar15 = (int)uVar20 + 1;
              uVar20 = (ulonglong)uVar15;
              puVar14 = *ppuVar22;
            } while (uVar15 < puVar14[2]);
          }
          ppuVar24 = (uint **)(((ulonglong)(iVar1 + 0x17) & 0xfffffff8) + (longlong)ppuVar24);
        }
        *ppuVar24 = (uint *)0x0;
        *puVar8 = FUN_1800494e0;
        *(uint ***)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = ppuVar24;
        if (*(char *)(lVar17 + 0x1501) != '\0') {
          *puVar21 = 0;
          uVar10 = *(undefined8 *)(lVar17 + 0x1380);
          goto LAB_180049170;
        }
        goto LAB_1800493dc;
      }
      *puVar21 = 0;
      (*pcVar6)(100);
      FUN_1800fe1b0(puVar21);
    }
    plVar23 = *(longlong **)(lVar17 + 0x14e0);
    puVar11 = (ulonglong *)(plVar23 + (uVar15 != 0));
    *puVar11 = (ulonglong)param_1;
    *(undefined4 *)(puVar11 + 1) = param_2;
    *(uint **)((longlong)puVar11 + 0xc) = puVar14;
    *(int *)((longlong)puVar11 + 0x14) = param_5;
    *(undefined1 *)(puVar11 + 3) = param_6;
    local_90 = &local_70;
    uStack_88 = uVar13;
    if (uVar15 != 0) {
      *plVar23 = (longlong)puVar11 + 0x1c;
      FUN_180049400(&local_90);
    }
    FUN_1800494e0(plVar23);
    goto LAB_1800493dc;
  }
  ppuVar22 = (uint **)0x0;
  local_90 = (uint **)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uVar13 = 0;
  if (bVar5) {
    uVar20 = FUN_1800eee00(*(longlong *)(param_1 + 0x3db8) + 0x1830,uVar15,&local_90);
    ppuVar7 = local_68;
    ppuVar22 = local_90;
    if ((uVar20 & 1) == 0) {
LAB_1800492e0:
      uVar13 = (ulonglong)local_80;
      goto LAB_1800492e8;
    }
    local_68 = local_90;
    uVar15 = local_80;
    if (local_70[2] != 0) {
      lVar17 = (longlong)local_90 + (ulonglong)local_60;
      do {
        puVar14 = (uint *)(lVar17 + 0xfU & 0xfffffffffffffff0);
        uVar20 = (ulonglong)*(byte *)((longlong)local_70 + uVar13 + 0x214);
        local_68[uVar13 * 2] = puVar14;
        *(uint *)(local_68 + uVar13 * 2 + 1) =
             (uint)*(byte *)((longlong)local_70 + uVar20 * 8 + 0x16);
        *(undefined4 *)((longlong)local_68 + uVar13 * 0x10 + 0xc) =
             *(undefined4 *)((longlong)ppuVar7 + uVar13 * 0x10 + 0xc);
        uVar3 = *(undefined1 *)((longlong)local_70 + uVar20 * 8 + 0x16);
        lVar17 = FUN_1800475a0(param_5,uVar3,ppuVar7[uVar13 * 2],
                               *(undefined4 *)(ppuVar7 + uVar13 * 2 + 1),puVar14,uVar3);
        uVar15 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar15;
      } while (uVar15 < local_70[2]);
      goto LAB_1800492e0;
    }
  }
  else {
LAB_1800492e8:
    uVar15 = (uint)uVar13;
  }
  ppuVar7 = local_68;
  puVar14 = local_70;
  uVar13 = uStack_88;
  lVar17 = *(longlong *)(param_1 + 0x3db8);
  puVar21 = (undefined4 *)(lVar17 + 0x12c0);
  if (*(char *)(lVar17 + 0x1500) != '\0') {
    local_90 = (uint **)FUN_1800fe070(puVar21,0x38);
    pcVar6 = __imp_KERNEL32_dll_Sleep;
    if (local_90 != (uint **)0x0) {
      FUN_180001330(lVar17 + 0x1300);
      local_90[1] = (uint *)0x38;
      local_90[2] = param_1;
      *(undefined4 *)(local_90 + 3) = param_2;
      *(uint **)((longlong)local_90 + 0x1c) = puVar14;
      *(uint ***)((longlong)local_90 + 0x24) = ppuVar7;
      *(int *)((longlong)local_90 + 0x2c) = param_5;
      *(undefined1 *)(local_90 + 6) = param_6;
      *(uint ***)((longlong)local_90 + 0x34) = ppuVar22;
      *(ulonglong *)((longlong)local_90 + 0x3c) = uVar13;
      puVar8 = (undefined8 *)((longlong)local_90 + 0x4fU & 0xfffffffffffffff8);
      *(uint *)((longlong)local_90 + 0x44) = uVar15;
      *puVar8 = 0;
      *local_90 = (uint *)FUN_180049560;
      *(undefined8 **)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar17 + 0x1501) != '\0') {
        *puVar21 = 0;
        uVar10 = *(undefined8 *)(lVar17 + 0x1380);
LAB_180049170:
        (*__imp_KERNEL32_dll_SetEvent)(uVar10);
        return;
      }
      goto LAB_1800493dc;
    }
    *puVar21 = 0;
    (*pcVar6)(100);
    FUN_1800fe1b0(puVar21);
  }
  puVar11 = *(ulonglong **)(lVar17 + 0x14e0);
  *puVar11 = (ulonglong)param_1;
  *(undefined4 *)(puVar11 + 1) = param_2;
  *(uint **)((longlong)puVar11 + 0xc) = puVar14;
  *(uint ***)((longlong)puVar11 + 0x14) = ppuVar7;
  *(int *)((longlong)puVar11 + 0x1c) = param_5;
  *(undefined1 *)(puVar11 + 4) = param_6;
  *(uint ***)((longlong)puVar11 + 0x24) = ppuVar22;
  *(ulonglong *)((longlong)puVar11 + 0x2c) = uVar13;
  *(uint *)((longlong)puVar11 + 0x34) = uVar15;
  FUN_180049560();
LAB_1800493dc:
  *puVar21 = 0;
  return;
}

