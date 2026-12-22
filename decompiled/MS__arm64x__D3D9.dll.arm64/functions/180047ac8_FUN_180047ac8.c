/*
 * FUN_180047ac8 at 180047ac8
 * undefined FUN_180047ac8(void)
 * Address ranges: 180047ac8-180048147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047ac8(longlong param_1,undefined4 param_2,uint *param_3,longlong param_4,uint param_5,
                  int param_6,undefined1 param_7)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong lVar21;
  longlong *plVar22;
  uint *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  FUN_1800fe1b0(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) == '\0') {
    bVar6 = false;
    puVar23 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar11 = *(uint *)(param_1 + 0xf7c8);
      uVar14 = 0;
      if (uVar11 == 0) {
LAB_180047bac:
        uVar12 = FUN_1800ffaf8(0x254);
        if (uVar12 != 0) {
          thunk_FUN_1800013f0(uVar12,param_3,0x254);
          uVar11 = *(uint *)(param_1 + 0xf7c8);
          uVar14 = 0;
          uVar24 = (ulonglong)*param_3;
          uVar19 = 0;
          if (uVar11 != 0) {
            uVar15 = uVar11;
            do {
              uVar17 = uVar15 + uVar14 >> 1;
              uVar19 = (ulonglong)uVar17;
              uVar18 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar19 * 0x18);
              if (uVar18 <= uVar24) {
                if (uVar24 <= uVar18) break;
                uVar14 = uVar17 + 1;
                uVar19 = (ulonglong)uVar14;
                uVar17 = uVar15;
              }
              uVar15 = uVar17;
            } while (uVar15 != uVar14);
          }
          puVar13 = (ulonglong *)(param_1 + 0xf7c0);
          if (((uint)uVar19 == uVar11) ||
             (puVar1 = (ulonglong *)(*puVar13 + uVar19 * 0x18), *puVar1 != uVar24)) {
            uVar14 = *(uint *)(param_1 + 0xf7cc);
            if (uVar14 == uVar11) {
              uVar11 = 0x10;
              if (uVar14 != 0) {
                uVar11 = uVar14 << 1;
              }
              lVar16 = thunk_FUN_1800ffaf8((ulonglong)uVar11 * 0x18 + 0x7f);
              if (lVar16 != 0) {
                uVar25 = lVar16 + 0x7fU & 0xffffffffffffff80;
                uVar18 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar14 = (int)uVar18 + 1;
                    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar18 * 0x18);
                    puVar20 = (undefined8 *)(uVar25 + uVar18 * 0x18);
                    uVar10 = *puVar9;
                    puVar20[1] = puVar9[1];
                    *puVar20 = uVar10;
                    puVar20[2] = puVar9[2];
                    uVar18 = (ulonglong)uVar14;
                  } while (uVar14 < *(uint *)(param_1 + 0xf7c8));
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *puVar13 = uVar25;
                *(longlong *)(param_1 + 0xf7b8) = lVar16;
                *(uint *)(param_1 + 0xf7cc) = uVar11;
              }
            }
            uVar18 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar19 < (uint)uVar18) {
                uVar25 = (ulonglong)((uint)uVar18 - 1);
                puVar9 = (undefined8 *)(*puVar13 + uVar18 * 0x18);
                puVar20 = (undefined8 *)(*puVar13 + uVar25 * 0x18);
                uVar10 = *puVar20;
                puVar9[1] = puVar20[1];
                *puVar9 = uVar10;
                puVar9[2] = puVar20[2];
                uVar18 = uVar25;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*puVar13 + uVar19 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*puVar13 + uVar19 * 0x18 + 0x10) = uVar12;
              *(ulonglong *)(*puVar13 + uVar19 * 0x18) = uVar24;
            }
          }
          else {
            puVar1[2] = uVar12;
          }
          uVar11 = *(uint *)(param_1 + 0xf7c8);
          uVar14 = 0;
          if (uVar11 != 0) {
            uVar15 = *param_3;
            uVar17 = uVar11;
            do {
              uVar4 = uVar17 + uVar14 >> 1;
              uVar12 = (ulonglong)uVar4;
              uVar19 = *(ulonglong *)(*puVar13 + uVar12 * 0x18);
              if (uVar19 <= uVar15) {
                if (uVar15 <= uVar19) break;
                uVar14 = uVar4 + 1;
                uVar12 = (ulonglong)uVar14;
                uVar4 = uVar17;
              }
              uVar17 = uVar4;
            } while (uVar17 != uVar14);
            if ((((uint)uVar12 != uVar11) &&
                (puVar13 = (ulonglong *)(*puVar13 + uVar12 * 0x18), *puVar13 == (ulonglong)uVar15))
               && (puVar13 != (ulonglong *)0xfffffffffffffff0)) goto LAB_180047de0;
          }
        }
        uVar12 = 0;
      }
      else {
        uVar15 = *param_3;
        uVar17 = uVar11;
        do {
          uVar4 = uVar17 + uVar14 >> 1;
          uVar12 = (ulonglong)uVar4;
          uVar19 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18);
          if (uVar19 <= uVar15) {
            if (uVar15 <= uVar19) break;
            uVar14 = uVar4 + 1;
            uVar12 = (ulonglong)uVar14;
            uVar4 = uVar17;
          }
          uVar17 = uVar4;
        } while (uVar17 != uVar14);
        if ((((uint)uVar12 == uVar11) ||
            (puVar13 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar12 * 0x18),
            *puVar13 != (ulonglong)uVar15)) || (puVar13 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180047bac;
LAB_180047de0:
        uVar12 = puVar13[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar12;
    }
    bVar6 = true;
    puVar23 = *(uint **)(param_1 + 0x100f8);
  }
  uVar14 = param_3[3];
  iVar5 = uVar14 * param_6;
  if ((!bVar6) || (0x3eff < iVar5 + 4U)) {
    lVar16 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    if ((bVar6) &&
       (uVar12 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,iVar5,&local_68),
       lVar16 = local_68, (uVar12 & 1) != 0)) {
      FUN_1800475a0(param_6,param_3[3],param_4,param_5,local_68,param_3[3]);
      param_5 = param_3[3];
      param_4 = lVar16;
    }
    uVar8 = local_58;
    lVar3 = local_60;
    lVar21 = *(longlong *)(param_1 + 0xf6e0);
    puVar2 = (undefined4 *)(lVar21 + 0x12c0);
    if (*(char *)(lVar21 + 0x1500) != '\0') {
      puVar9 = (undefined8 *)FUN_1800fe070(puVar2,0x40);
      pcVar7 = __imp_KERNEL32_dll_Sleep;
      if (puVar9 != (undefined8 *)0x0) {
        FUN_180001330(lVar21 + 0x1300);
        puVar9[1] = 0x40;
        puVar9[2] = param_1;
        *(undefined4 *)(puVar9 + 3) = param_2;
        *(uint **)((longlong)puVar9 + 0x1c) = puVar23;
        *(longlong *)((longlong)puVar9 + 0x24) = param_4;
        *(uint *)((longlong)puVar9 + 0x2c) = param_5;
        *(int *)(puVar9 + 6) = param_6;
        *(undefined1 *)((longlong)puVar9 + 0x34) = param_7;
        puVar20 = (undefined8 *)((longlong)puVar9 + 0x53U & 0xfffffffffffffff8);
        puVar9[7] = lVar16;
        puVar9[8] = lVar3;
        *(undefined4 *)(puVar9 + 9) = uVar8;
        *puVar20 = 0;
        *puVar9 = FUN_1800481d0;
        *(undefined8 **)(lVar21 + (ulonglong)*(uint *)(lVar21 + 0x14fc) * 0x28 + 0x1390) = puVar20;
        if (*(char *)(lVar21 + 0x1501) != '\0') {
          *puVar2 = 0;
          uVar10 = *(undefined8 *)(lVar21 + 0x1380);
          goto LAB_180047f30;
        }
        goto LAB_180048128;
      }
      *puVar2 = 0;
      (*pcVar7)(100);
      FUN_1800fe1b0(puVar2);
    }
    plVar22 = *(longlong **)(lVar21 + 0x14e0);
    *plVar22 = param_1;
    *(undefined4 *)(plVar22 + 1) = param_2;
    *(uint **)((longlong)plVar22 + 0xc) = puVar23;
    *(longlong *)((longlong)plVar22 + 0x14) = param_4;
    *(uint *)((longlong)plVar22 + 0x1c) = param_5;
    *(int *)(plVar22 + 4) = param_6;
    *(undefined1 *)((longlong)plVar22 + 0x24) = param_7;
    plVar22[5] = lVar16;
    plVar22[6] = lVar3;
    *(undefined4 *)(plVar22 + 7) = uVar8;
    FUN_1800481d0();
LAB_180048128:
    *puVar2 = 0;
    return;
  }
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) != '\0') {
    if (iVar5 == -4) {
      uVar11 = 0x20;
    }
    else {
      uVar11 = (iVar5 + 0xbU & 0xfffffff8) + 0x28;
    }
    puVar9 = (undefined8 *)FUN_1800fe070(puVar2,(ulonglong)uVar11);
    pcVar7 = __imp_KERNEL32_dll_Sleep;
    if (puVar9 != (undefined8 *)0x0) {
      FUN_180001330(lVar16 + 0x1300);
      puVar9[1] = (ulonglong)uVar11;
      lVar3 = 2;
      if (iVar5 != -4) {
        lVar3 = 3;
      }
      plVar22 = puVar9 + lVar3;
      *plVar22 = param_1;
      *(undefined4 *)(plVar22 + 1) = param_2;
      *(uint **)((longlong)plVar22 + 0xc) = puVar23;
      *(uint *)((longlong)plVar22 + 0x14) = uVar14;
      *(int *)(plVar22 + 3) = param_6;
      *(undefined1 *)((longlong)plVar22 + 0x1c) = param_7;
      puVar20 = (undefined8 *)((lVar3 << 3 | 0x27U) + (longlong)puVar9 & 0xfffffffffffffff8);
      if (iVar5 != -4) {
        puVar9[2] = puVar20;
        FUN_1800475a0(param_6,param_3[3],param_4,param_5,puVar20,param_3[3]);
        puVar20 = (undefined8 *)(((ulonglong)(iVar5 + 0xb) & 0xfffffff8) + (longlong)puVar20);
      }
      *puVar20 = 0;
      *puVar9 = FUN_180048148;
      *(undefined8 **)(lVar16 + (ulonglong)*(uint *)(lVar16 + 0x14fc) * 0x28 + 0x1390) = puVar20;
      if (*(char *)(lVar16 + 0x1501) != '\0') {
        *puVar2 = 0;
        uVar10 = *(undefined8 *)(lVar16 + 0x1380);
LAB_180047f30:
        (*__imp_KERNEL32_dll_SetEvent)(uVar10);
        return;
      }
      goto LAB_180047fbc;
    }
    *puVar2 = 0;
    (*pcVar7)(100);
    FUN_1800fe1b0(puVar2);
  }
  uVar12 = (ulonglong)(iVar5 != -4);
  plVar22 = *(longlong **)(lVar16 + 0x14e0);
  uVar19 = uVar12 * 8;
  plVar22[uVar12] = param_1;
  *(undefined4 *)(plVar22 + uVar12 + 1) = param_2;
  *(uint **)((longlong)plVar22 + uVar19 + 0xc) = puVar23;
  *(uint *)((longlong)plVar22 + uVar19 + 0x14) = uVar14;
  *(int *)(plVar22 + uVar12 + 3) = param_6;
  *(undefined1 *)((longlong)plVar22 + uVar19 + 0x1c) = param_7;
  if (iVar5 != -4) {
    lVar16 = (uVar19 | 0x20) + (longlong)plVar22;
    *plVar22 = lVar16;
    FUN_1800475a0(param_6,param_3[3],param_4,param_5,lVar16,param_3[3]);
  }
  FUN_180048148(plVar22);
LAB_180047fbc:
  *puVar2 = 0;
  return;
}

