/*
 * FUN_18004cb68 at 18004cb68
 * undefined FUN_18004cb68(void)
 * Address ranges: 18004cb68-18004d1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004cb68(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6,int param_7)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  
  lVar18 = *(longlong *)(param_1 + 0xf6e0);
  FUN_1800fe1b0(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) == '\0') {
    bVar6 = false;
    puVar24 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar13 = *(uint *)(param_1 + 0xf7c8);
      uVar16 = 0;
      if (uVar13 == 0) {
LAB_18004cc4c:
        uVar14 = FUN_1800ffaf8(0x254);
        if (uVar14 != 0) {
          thunk_FUN_1800013f0(uVar14,param_3,0x254);
          uVar13 = *(uint *)(param_1 + 0xf7c8);
          uVar16 = 0;
          uVar25 = (ulonglong)*param_3;
          uVar21 = 0;
          if (uVar13 != 0) {
            uVar17 = uVar13;
            do {
              uVar19 = uVar17 + uVar16 >> 1;
              uVar21 = (ulonglong)uVar19;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar21 * 0x18);
              if (uVar20 <= uVar25) {
                if (uVar25 <= uVar20) break;
                uVar16 = uVar19 + 1;
                uVar21 = (ulonglong)uVar16;
                uVar19 = uVar17;
              }
              uVar17 = uVar19;
            } while (uVar17 != uVar16);
          }
          puVar15 = (ulonglong *)(param_1 + 0xf7c0);
          if (((uint)uVar21 == uVar13) ||
             (puVar1 = (ulonglong *)(*puVar15 + uVar21 * 0x18), *puVar1 != uVar25)) {
            uVar16 = *(uint *)(param_1 + 0xf7cc);
            if (uVar16 == uVar13) {
              uVar13 = 0x10;
              if (uVar16 != 0) {
                uVar13 = uVar16 << 1;
              }
              lVar18 = thunk_FUN_1800ffaf8((ulonglong)uVar13 * 0x18 + 0x7f);
              if (lVar18 != 0) {
                uVar26 = lVar18 + 0x7fU & 0xffffffffffffff80;
                uVar20 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar16 = (int)uVar20 + 1;
                    puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar20 * 0x18);
                    puVar22 = (undefined8 *)(uVar26 + uVar20 * 0x18);
                    uVar11 = *puVar10;
                    puVar22[1] = puVar10[1];
                    *puVar22 = uVar11;
                    puVar22[2] = puVar10[2];
                    uVar20 = (ulonglong)uVar16;
                  } while (uVar16 < *(uint *)(param_1 + 0xf7c8));
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *puVar15 = uVar26;
                *(longlong *)(param_1 + 0xf7b8) = lVar18;
                *(uint *)(param_1 + 0xf7cc) = uVar13;
              }
            }
            uVar20 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar21 < (uint)uVar20) {
                uVar26 = (ulonglong)((uint)uVar20 - 1);
                puVar10 = (undefined8 *)(*puVar15 + uVar20 * 0x18);
                puVar22 = (undefined8 *)(*puVar15 + uVar26 * 0x18);
                uVar11 = *puVar22;
                puVar10[1] = puVar22[1];
                *puVar10 = uVar11;
                puVar10[2] = puVar22[2];
                uVar20 = uVar26;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*puVar15 + uVar21 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*puVar15 + uVar21 * 0x18 + 0x10) = uVar14;
              *(ulonglong *)(*puVar15 + uVar21 * 0x18) = uVar25;
            }
          }
          else {
            puVar1[2] = uVar14;
          }
          uVar13 = *(uint *)(param_1 + 0xf7c8);
          uVar16 = 0;
          if (uVar13 != 0) {
            uVar17 = *param_3;
            uVar19 = uVar13;
            do {
              uVar4 = uVar19 + uVar16 >> 1;
              uVar14 = (ulonglong)uVar4;
              uVar21 = *(ulonglong *)(*puVar15 + uVar14 * 0x18);
              if (uVar21 <= uVar17) {
                if (uVar17 <= uVar21) break;
                uVar16 = uVar4 + 1;
                uVar14 = (ulonglong)uVar16;
                uVar4 = uVar19;
              }
              uVar19 = uVar4;
            } while (uVar19 != uVar16);
            if ((((uint)uVar14 != uVar13) &&
                (puVar15 = (ulonglong *)(*puVar15 + uVar14 * 0x18), *puVar15 == (ulonglong)uVar17))
               && (puVar15 != (ulonglong *)0xfffffffffffffff0)) goto LAB_18004ce80;
          }
        }
        uVar14 = 0;
      }
      else {
        uVar17 = *param_3;
        uVar19 = uVar13;
        do {
          uVar4 = uVar19 + uVar16 >> 1;
          uVar14 = (ulonglong)uVar4;
          uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar21 <= uVar17) {
            if (uVar17 <= uVar21) break;
            uVar16 = uVar4 + 1;
            uVar14 = (ulonglong)uVar16;
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
        } while (uVar19 != uVar16);
        if ((((uint)uVar14 == uVar13) ||
            (puVar15 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar15 != (ulonglong)uVar17)) || (puVar15 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004cc4c;
LAB_18004ce80:
        uVar14 = puVar15[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar14;
    }
    bVar6 = true;
    puVar24 = *(uint **)(param_1 + 0x100f8);
  }
  uVar16 = param_3[3];
  iVar5 = uVar16 * param_7;
  if ((!bVar6) || (0x3eff < iVar5 + 4U)) {
    uVar11 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    if ((bVar6) &&
       (uVar14 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,iVar5,&local_70),
       uVar11 = local_70, (uVar14 & 1) != 0)) {
      FUN_1800475a0(param_7,param_3[3],param_5,param_6,local_70,param_3[3]);
      param_6 = param_3[3];
      param_5 = uVar11;
    }
    uVar9 = local_60;
    uVar8 = local_68;
    lVar18 = *(longlong *)(param_1 + 0xf6e0);
    puVar2 = (undefined4 *)(lVar18 + 0x12c0);
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_1800fe070(puVar2,0x40);
      pcVar7 = __imp_KERNEL32_dll_Sleep;
      if (puVar10 != (undefined8 *)0x0) {
        FUN_180001330(lVar18 + 0x1300);
        puVar10[1] = 0x40;
        puVar10[2] = param_1;
        *(undefined4 *)(puVar10 + 3) = param_2;
        *(uint **)((longlong)puVar10 + 0x1c) = puVar24;
        *(undefined8 *)((longlong)puVar10 + 0x24) = param_4;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = param_5;
        *(uint *)((longlong)puVar10 + 0x34) = param_6;
        *(int *)(puVar10 + 7) = param_7;
        *(undefined8 *)((longlong)puVar10 + 0x3c) = uVar11;
        *(undefined8 *)((longlong)puVar10 + 0x44) = uVar8;
        puVar22 = (undefined8 *)((longlong)puVar10 + 0x57U & 0xfffffffffffffff8);
        *(undefined4 *)((longlong)puVar10 + 0x4c) = uVar9;
        *puVar22 = 0;
        *puVar10 = FUN_18004d200;
        *(undefined8 **)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar22;
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          *puVar2 = 0;
          uVar11 = *(undefined8 *)(lVar18 + 0x1380);
          goto LAB_18004cfc8;
        }
        goto LAB_18004d1c0;
      }
      *puVar2 = 0;
      (*pcVar7)(100);
      FUN_1800fe1b0(puVar2);
    }
    plVar12 = *(longlong **)(lVar18 + 0x14e0);
    *plVar12 = param_1;
    *(undefined4 *)(plVar12 + 1) = param_2;
    *(uint **)((longlong)plVar12 + 0xc) = puVar24;
    *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
    *(undefined8 *)((longlong)plVar12 + 0x1c) = param_5;
    *(uint *)((longlong)plVar12 + 0x24) = param_6;
    *(int *)(plVar12 + 5) = param_7;
    *(undefined8 *)((longlong)plVar12 + 0x2c) = uVar11;
    *(undefined8 *)((longlong)plVar12 + 0x34) = uVar8;
    *(undefined4 *)((longlong)plVar12 + 0x3c) = uVar9;
    FUN_18004d200();
LAB_18004d1c0:
    *puVar2 = 0;
    return;
  }
  lVar18 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) != '\0') {
    if (iVar5 == -4) {
      uVar13 = 0x28;
    }
    else {
      uVar13 = (iVar5 + 0xbU & 0xfffffff8) + 0x30;
    }
    puVar10 = (undefined8 *)FUN_1800fe070(puVar2,(ulonglong)uVar13);
    pcVar7 = __imp_KERNEL32_dll_Sleep;
    if (puVar10 != (undefined8 *)0x0) {
      FUN_180001330(lVar18 + 0x1300);
      puVar10[1] = (ulonglong)uVar13;
      lVar3 = 2;
      if (iVar5 != -4) {
        lVar3 = 3;
      }
      plVar12 = puVar10 + lVar3;
      *plVar12 = param_1;
      *(undefined4 *)(plVar12 + 1) = param_2;
      *(uint **)((longlong)plVar12 + 0xc) = puVar24;
      *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
      puVar22 = (undefined8 *)((longlong)plVar12 + 0x2bU & 0xfffffffffffffff8);
      *(uint *)((longlong)plVar12 + 0x1c) = uVar16;
      *(int *)(plVar12 + 4) = param_7;
      if (iVar5 != -4) {
        puVar10[2] = puVar22;
        FUN_1800475a0(param_7,param_3[3],param_5,param_6,puVar22,param_3[3]);
        puVar22 = (undefined8 *)(((ulonglong)(iVar5 + 0xb) & 0xfffffff8) + (longlong)puVar22);
      }
      *puVar22 = 0;
      *puVar10 = FUN_18004d1e0;
      *(undefined8 **)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar22;
      if (*(char *)(lVar18 + 0x1501) != '\0') {
        *puVar2 = 0;
        uVar11 = *(undefined8 *)(lVar18 + 0x1380);
LAB_18004cfc8:
        (*__imp_KERNEL32_dll_SetEvent)(uVar11);
        return;
      }
      goto LAB_18004d054;
    }
    *puVar2 = 0;
    (*pcVar7)(100);
    FUN_1800fe1b0(puVar2);
  }
  plVar23 = *(longlong **)(lVar18 + 0x14e0);
  plVar12 = plVar23 + (iVar5 != -4);
  *plVar12 = param_1;
  *(undefined4 *)(plVar12 + 1) = param_2;
  *(uint **)((longlong)plVar12 + 0xc) = puVar24;
  *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
  *(uint *)((longlong)plVar12 + 0x1c) = uVar16;
  *(int *)(plVar12 + 4) = param_7;
  if (iVar5 != -4) {
    lVar18 = ((ulonglong)(iVar5 != -4) << 3 | 0x24) + (longlong)plVar23;
    *plVar23 = lVar18;
    FUN_1800475a0(param_7,param_3[3],param_5,param_6,lVar18,param_3[3]);
  }
  FUN_18004d1e0(plVar23);
LAB_18004d054:
  *puVar2 = 0;
  return;
}

