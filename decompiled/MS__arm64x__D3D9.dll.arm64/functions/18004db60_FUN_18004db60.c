/*
 * FUN_18004db60 at 18004db60
 * undefined FUN_18004db60(void)
 * Address ranges: 18004db60-18004e343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004db60(uint *param_1,undefined4 param_2,uint *param_3,undefined8 param_4,uint **param_5,
                  int param_6)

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
  uint *puVar12;
  uint uVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 *puVar22;
  longlong *plVar23;
  uint **ppuVar24;
  uint **ppuVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint **local_90;
  uint *puStack_88;
  uint local_80;
  uint *local_70;
  uint **local_68;
  uint local_60;
  int local_5c;
  
  lVar18 = *(longlong *)(param_1 + 0x3db8);
  bVar5 = false;
  local_60 = param_3[2] << 4;
  local_5c = 0;
  local_70 = param_3;
  local_68 = param_5;
  FUN_1800fe1b0(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) != '\0') {
    if (*param_3 == param_1[0x403c]) {
      local_70 = *(uint **)(param_1 + 0x403e);
    }
    else {
      uVar13 = param_1[0x3df2];
      param_1[0x403c] = *param_3;
      uVar16 = 0;
      if (uVar13 == 0) {
LAB_18004dc54:
        uVar14 = FUN_1800ffaf8(0x254);
        if (uVar14 != 0) {
          thunk_FUN_1800013f0(uVar14,param_3,0x254);
          uVar13 = param_1[0x3df2];
          uVar16 = 0;
          uVar26 = (ulonglong)*param_3;
          uVar21 = 0;
          if (uVar13 != 0) {
            uVar17 = uVar13;
            do {
              uVar19 = uVar17 + uVar16 >> 1;
              uVar21 = (ulonglong)uVar19;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar21 * 0x18);
              if (uVar20 <= uVar26) {
                if (uVar26 <= uVar20) break;
                uVar16 = uVar19 + 1;
                uVar21 = (ulonglong)uVar16;
                uVar19 = uVar17;
              }
              uVar17 = uVar19;
            } while (uVar17 != uVar16);
          }
          if (((uint)uVar21 == uVar13) ||
             (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar21 * 0x18),
             *puVar11 != uVar26)) {
            uVar16 = param_1[0x3df3];
            if (uVar16 == uVar13) {
              uVar13 = 0x10;
              if (uVar16 != 0) {
                uVar13 = uVar16 << 1;
              }
              local_90 = (uint **)thunk_FUN_1800ffaf8((ulonglong)uVar13 * 0x18 + 0x7f);
              if (local_90 != (uint **)0x0) {
                uVar27 = (longlong)local_90 + 0x7fU & 0xffffffffffffff80;
                uVar20 = 0;
                if (param_1[0x3df2] != 0) {
                  do {
                    uVar16 = (int)uVar20 + 1;
                    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18);
                    puVar2 = (undefined8 *)(uVar27 + uVar20 * 0x18);
                    uVar10 = *puVar8;
                    puVar2[1] = puVar8[1];
                    *puVar2 = uVar10;
                    puVar2[2] = puVar8[2];
                    uVar20 = (ulonglong)uVar16;
                  } while (uVar16 < param_1[0x3df2]);
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x3dee));
                *(ulonglong *)(param_1 + 0x3df0) = uVar27;
                *(uint ***)(param_1 + 0x3dee) = local_90;
                param_1[0x3df3] = uVar13;
              }
            }
            uVar20 = (ulonglong)param_1[0x3df2];
            if (param_1[0x3df3] != param_1[0x3df2]) {
              while ((uint)uVar21 < (uint)uVar20) {
                uVar27 = (ulonglong)((uint)uVar20 - 1);
                puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar20 * 0x18);
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x3df0) + uVar27 * 0x18);
                uVar10 = *puVar2;
                puVar8[1] = puVar2[1];
                *puVar8 = uVar10;
                puVar8[2] = puVar2[2];
                uVar20 = uVar27;
              }
              param_1[0x3df2] = param_1[0x3df2] + 1;
              *(uint *)(*(longlong *)(param_1 + 0x3df0) + uVar21 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar21 * 0x18 + 0x10) = uVar14;
              *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar21 * 0x18) = uVar26;
            }
          }
          else {
            puVar11[2] = uVar14;
          }
          uVar13 = param_1[0x3df2];
          uVar16 = 0;
          if (uVar13 != 0) {
            uVar17 = *param_3;
            uVar19 = uVar13;
            do {
              uVar4 = uVar19 + uVar16 >> 1;
              uVar14 = (ulonglong)uVar4;
              uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar14 * 0x18);
              if (uVar21 <= uVar17) {
                if (uVar17 <= uVar21) break;
                uVar16 = uVar4 + 1;
                uVar14 = (ulonglong)uVar16;
                uVar4 = uVar19;
              }
              uVar19 = uVar4;
            } while (uVar19 != uVar16);
            if ((((uint)uVar14 != uVar13) &&
                (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar14 * 0x18),
                *puVar11 == (ulonglong)uVar17)) && (puVar11 != (ulonglong *)0xfffffffffffffff0))
            goto LAB_18004de80;
          }
        }
        local_70 = (uint *)0x0;
      }
      else {
        uVar17 = *param_3;
        uVar19 = uVar13;
        do {
          uVar4 = uVar19 + uVar16 >> 1;
          uVar14 = (ulonglong)uVar4;
          uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar14 * 0x18);
          if (uVar21 <= uVar17) {
            if (uVar17 <= uVar21) break;
            uVar16 = uVar4 + 1;
            uVar14 = (ulonglong)uVar16;
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
        } while (uVar19 != uVar16);
        if ((((uint)uVar14 == uVar13) ||
            (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x3df0) + uVar14 * 0x18),
            *puVar11 != (ulonglong)uVar17)) || (puVar11 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004dc54;
LAB_18004de80:
        local_70 = (uint *)puVar11[2];
      }
      *(uint **)(param_1 + 0x403e) = local_70;
    }
    if (local_70 != (uint *)0x0) {
      uVar14 = 0;
      if (param_3[2] != 0) {
        do {
          lVar18 = uVar14 + 0x214;
          uVar16 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar16;
          local_5c = local_5c +
                     (uint)*(byte *)((longlong)param_3 +
                                    (ulonglong)*(byte *)((longlong)param_3 + lVar18) * 8 + 0x16) *
                     param_6 + 0x10;
        } while (uVar16 < param_3[2]);
      }
    }
    bVar5 = true;
  }
  puVar15 = local_70;
  puStack_88 = (uint *)CONCAT44(puStack_88._4_4_,param_6);
  puVar12 = puStack_88;
  iVar1 = local_5c + local_60;
  uVar16 = iVar1 + 0x10;
  if (uVar16 < 0x3f00 && bVar5) {
    lVar18 = *(longlong *)(param_1 + 0x3db8);
    puVar22 = (undefined4 *)(lVar18 + 0x12c0);
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      if (uVar16 == 0) {
        uVar13 = 0x20;
      }
      else {
        uVar13 = (iVar1 + 0x17U & 0xfffffff8) + 0x28;
      }
      local_90 = &local_70;
      puVar8 = (undefined8 *)FUN_1800fe070(puVar22,(ulonglong)uVar13);
      pcVar6 = __imp_KERNEL32_dll_Sleep;
      if (puVar8 != (undefined8 *)0x0) {
        FUN_180001330(lVar18 + 0x1300);
        ppuVar7 = local_68;
        puVar12 = puStack_88;
        ppuVar24 = local_90;
        puVar8[1] = (ulonglong)uVar13;
        lVar9 = 2;
        if (uVar16 != 0) {
          lVar9 = 3;
        }
        puVar11 = puVar8 + lVar9;
        *puVar11 = (ulonglong)param_1;
        *(undefined4 *)(puVar11 + 1) = param_2;
        *(uint **)((longlong)puVar11 + 0xc) = puVar15;
        *(undefined8 *)((longlong)puVar11 + 0x14) = param_4;
        *(int *)((longlong)puVar11 + 0x1c) = param_6;
        ppuVar25 = (uint **)((lVar9 << 3 | 0x27U) + (longlong)puVar8 & 0xfffffffffffffff8);
        if (uVar16 != 0) {
          puVar8[2] = ppuVar25;
          uVar14 = 0;
          local_68 = ppuVar25;
          if (local_70[2] != 0) {
            lVar9 = (longlong)ppuVar25 + (ulonglong)local_60;
            puVar15 = local_70;
            do {
              uVar21 = lVar9 + 0xfU & 0xfffffffffffffff0;
              uVar26 = (ulonglong)*(byte *)((longlong)puVar15 + uVar14 + 0x214);
              *(ulonglong *)(ppuVar24[1] + uVar14 * 4) = uVar21;
              ppuVar24[1][uVar14 * 4 + 2] = (uint)*(byte *)((longlong)*ppuVar24 + uVar26 * 8 + 0x16)
              ;
              ppuVar24[1][uVar14 * 4 + 3] = *(uint *)((longlong)ppuVar7 + uVar14 * 0x10 + 0xc);
              uVar3 = *(undefined1 *)((longlong)*ppuVar24 + uVar26 * 8 + 0x16);
              lVar9 = FUN_1800475a0((ulonglong)puVar12 & 0xffffffff,uVar3,ppuVar7[uVar14 * 2],
                                    *(undefined4 *)(ppuVar7 + uVar14 * 2 + 1),uVar21,uVar3);
              uVar16 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar16;
              puVar15 = *ppuVar24;
            } while (uVar16 < puVar15[2]);
          }
          ppuVar25 = (uint **)(((ulonglong)(iVar1 + 0x17) & 0xfffffff8) + (longlong)ppuVar25);
        }
        *ppuVar25 = (uint *)0x0;
        *puVar8 = FUN_18004e348;
        *(uint ***)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = ppuVar25;
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          *puVar22 = 0;
          uVar10 = *(undefined8 *)(lVar18 + 0x1380);
          goto LAB_18004e0b0;
        }
        goto LAB_18004e324;
      }
      *puVar22 = 0;
      (*pcVar6)(100);
      FUN_1800fe1b0(puVar22);
    }
    uVar14 = (ulonglong)(uVar16 != 0);
    plVar23 = *(longlong **)(lVar18 + 0x14e0);
    uVar21 = uVar14 * 8;
    plVar23[uVar14] = (longlong)param_1;
    *(undefined4 *)(plVar23 + uVar14 + 1) = param_2;
    *(uint **)((longlong)plVar23 + uVar21 + 0xc) = puVar15;
    *(undefined8 *)((longlong)plVar23 + uVar21 + 0x14) = param_4;
    *(int *)((longlong)plVar23 + uVar21 + 0x1c) = param_6;
    local_90 = &local_70;
    puStack_88 = puVar12;
    if (uVar16 != 0) {
      *plVar23 = (uVar21 | 0x20) + (longlong)plVar23;
      FUN_180049400(&local_90);
    }
    FUN_18004e348(plVar23);
    goto LAB_18004e324;
  }
  ppuVar24 = (uint **)0x0;
  local_90 = (uint **)0x0;
  puStack_88 = (uint *)0x0;
  local_80 = 0;
  uVar14 = 0;
  if (bVar5) {
    uVar21 = FUN_1800eee00(*(longlong *)(param_1 + 0x3db8) + 0x1830,uVar16,&local_90);
    ppuVar7 = local_68;
    ppuVar24 = local_90;
    if ((uVar21 & 1) == 0) {
LAB_18004e228:
      uVar14 = (ulonglong)local_80;
      goto LAB_18004e230;
    }
    local_68 = local_90;
    uVar16 = local_80;
    if (local_70[2] != 0) {
      lVar18 = (longlong)local_90 + (ulonglong)local_60;
      do {
        puVar12 = (uint *)(lVar18 + 0xfU & 0xfffffffffffffff0);
        uVar21 = (ulonglong)*(byte *)((longlong)local_70 + uVar14 + 0x214);
        local_68[uVar14 * 2] = puVar12;
        *(uint *)(local_68 + uVar14 * 2 + 1) =
             (uint)*(byte *)((longlong)local_70 + uVar21 * 8 + 0x16);
        *(undefined4 *)((longlong)local_68 + uVar14 * 0x10 + 0xc) =
             *(undefined4 *)((longlong)ppuVar7 + uVar14 * 0x10 + 0xc);
        uVar3 = *(undefined1 *)((longlong)local_70 + uVar21 * 8 + 0x16);
        lVar18 = FUN_1800475a0(param_6,uVar3,ppuVar7[uVar14 * 2],
                               *(undefined4 *)(ppuVar7 + uVar14 * 2 + 1),puVar12,uVar3);
        uVar16 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar16;
      } while (uVar16 < local_70[2]);
      goto LAB_18004e228;
    }
  }
  else {
LAB_18004e230:
    uVar16 = (uint)uVar14;
  }
  ppuVar7 = local_68;
  puVar15 = local_70;
  puVar12 = puStack_88;
  lVar18 = *(longlong *)(param_1 + 0x3db8);
  puVar22 = (undefined4 *)(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) != '\0') {
    local_90 = (uint **)FUN_1800fe070(puVar22,0x40);
    pcVar6 = __imp_KERNEL32_dll_Sleep;
    if (local_90 != (uint **)0x0) {
      FUN_180001330(lVar18 + 0x1300);
      local_90[1] = (uint *)0x40;
      local_90[2] = param_1;
      *(undefined4 *)(local_90 + 3) = param_2;
      *(uint **)((longlong)local_90 + 0x1c) = puVar15;
      *(undefined8 *)((longlong)local_90 + 0x24) = param_4;
      puVar8 = (undefined8 *)((longlong)local_90 + 0x53U & 0xfffffffffffffff8);
      *(uint ***)((longlong)local_90 + 0x2c) = ppuVar7;
      *(int *)((longlong)local_90 + 0x34) = param_6;
      local_90[7] = (uint *)ppuVar24;
      local_90[8] = puVar12;
      *(uint *)(local_90 + 9) = uVar16;
      *puVar8 = 0;
      *local_90 = (uint *)FUN_18004e368;
      *(undefined8 **)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar18 + 0x1501) != '\0') {
        *puVar22 = 0;
        uVar10 = *(undefined8 *)(lVar18 + 0x1380);
LAB_18004e0b0:
        (*__imp_KERNEL32_dll_SetEvent)(uVar10);
        return;
      }
      goto LAB_18004e324;
    }
    *puVar22 = 0;
    (*pcVar6)(100);
    FUN_1800fe1b0(puVar22);
  }
  puVar11 = *(ulonglong **)(lVar18 + 0x14e0);
  *puVar11 = (ulonglong)param_1;
  *(undefined4 *)(puVar11 + 1) = param_2;
  *(uint **)((longlong)puVar11 + 0xc) = puVar15;
  *(undefined8 *)((longlong)puVar11 + 0x14) = param_4;
  *(uint ***)((longlong)puVar11 + 0x1c) = ppuVar7;
  *(int *)((longlong)puVar11 + 0x24) = param_6;
  puVar11[5] = (ulonglong)ppuVar24;
  puVar11[6] = (ulonglong)puVar12;
  *(uint *)(puVar11 + 7) = uVar16;
  FUN_18004e368();
LAB_18004e324:
  *puVar22 = 0;
  return;
}

