/*
 * FUN_18004d268 at 18004d268
 * undefined FUN_18004d268(void)
 * Address ranges: 18004d268-18004da7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d268(ulonglong param_1,int param_2,uint *param_3,ulonglong param_4,ulonglong *param_5,
                  uint param_6,int param_7,code *param_8,int param_9,int param_10,char param_11)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  ulonglong *puVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint *extraout_x9;
  undefined8 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong *plVar21;
  ulonglong *puVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  int local_c0 [2];
  uint *local_b8;
  uint local_b0;
  int local_ac;
  uint local_a8;
  code *local_a0;
  code *local_98;
  ulonglong *local_90;
  longlong local_88;
  code *local_80;
  ulonglong local_78;
  ulonglong *local_70;
  ulonglong local_68;
  undefined4 local_60;
  longlong local_58;
  
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  local_c0[0] = 0;
  local_88 = 0;
  local_b0 = param_6;
  local_ac = param_2;
  local_a8 = param_6;
  local_98 = param_8;
  local_90 = param_5;
  local_80 = param_8;
  local_78 = param_4;
  uVar7 = FUN_1800fe1b0(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) != '\0') {
    iVar23 = 0;
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar12 = *(uint *)(param_1 + 0xf7c8);
      uVar14 = 0;
      if (uVar12 == 0) {
LAB_18004d364:
        uVar13 = FUN_1800ffaf8(0x254);
        uVar7 = 0;
        if (uVar13 != 0) {
          uVar7 = thunk_FUN_1800013f0(uVar13,param_3,0x254);
          uVar12 = *(uint *)(param_1 + 0xf7c8);
          uVar14 = 0;
          uVar24 = (ulonglong)*param_3;
          uVar20 = 0;
          if (uVar12 != 0) {
            uVar15 = uVar12;
            do {
              uVar18 = uVar15 + uVar14 >> 1;
              uVar20 = (ulonglong)uVar18;
              uVar19 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar20 * 0x18);
              if (uVar19 <= uVar24) {
                if (uVar24 <= uVar19) break;
                uVar14 = uVar18 + 1;
                uVar20 = (ulonglong)uVar14;
                uVar18 = uVar15;
              }
              uVar15 = uVar18;
            } while (uVar15 != uVar14);
          }
          puVar8 = (ulonglong *)(param_1 + 0xf7c0);
          if (((uint)uVar20 == uVar12) ||
             (puVar22 = (ulonglong *)(*puVar8 + uVar20 * 0x18), *puVar22 != uVar24)) {
            uVar14 = *(uint *)(param_1 + 0xf7cc);
            if (uVar14 == uVar12) {
              uVar12 = 0x10;
              if (uVar14 != 0) {
                uVar12 = uVar14 << 1;
              }
              local_b8 = (uint *)CONCAT44(local_b8._4_4_,uVar12);
              local_a0 = (code *)thunk_FUN_1800ffaf8((ulonglong)uVar12 * 0x18 + 0x7f);
              uVar7 = 0;
              if (local_a0 != (code *)0x0) {
                uVar25 = (longlong)local_a0 + 0x7fU & 0xffffffffffffff80;
                uVar19 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar14 = (int)uVar19 + 1;
                    puVar17 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar19 * 0x18);
                    puVar1 = (undefined8 *)(uVar25 + uVar19 * 0x18);
                    uVar7 = *puVar17;
                    puVar1[1] = puVar17[1];
                    *puVar1 = uVar7;
                    puVar1[2] = puVar17[2];
                    uVar19 = (ulonglong)uVar14;
                  } while (uVar14 < *(uint *)(param_1 + 0xf7c8));
                }
                local_58 = param_1 + 0x8000;
                uVar7 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *puVar8 = uVar25;
                *(code **)(local_58 + 0x77b8) = local_a0;
                *(int *)(param_1 + 0xf7cc) = (int)local_b8;
              }
            }
            uVar19 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar20 < (uint)uVar19) {
                uVar25 = (ulonglong)((uint)uVar19 - 1);
                puVar17 = (undefined8 *)(*puVar8 + uVar19 * 0x18);
                puVar1 = (undefined8 *)(*puVar8 + uVar25 * 0x18);
                uVar26 = *puVar1;
                puVar17[1] = puVar1[1];
                *puVar17 = uVar26;
                puVar17[2] = puVar1[2];
                uVar19 = uVar25;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*puVar8 + uVar20 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*puVar8 + uVar20 * 0x18 + 0x10) = uVar13;
              *(ulonglong *)(*puVar8 + uVar20 * 0x18) = uVar24;
            }
          }
          else {
            puVar22[2] = uVar13;
          }
          uVar12 = *(uint *)(param_1 + 0xf7c8);
          uVar14 = 0;
          if (uVar12 != 0) {
            uVar15 = *param_3;
            uVar18 = uVar12;
            do {
              uVar3 = uVar18 + uVar14 >> 1;
              uVar13 = (ulonglong)uVar3;
              uVar20 = *(ulonglong *)(*puVar8 + uVar13 * 0x18);
              if (uVar20 <= uVar15) {
                if (uVar15 <= uVar20) break;
                uVar14 = uVar3 + 1;
                uVar13 = (ulonglong)uVar14;
                uVar3 = uVar18;
              }
              uVar18 = uVar3;
            } while (uVar18 != uVar14);
            if ((((uint)uVar13 != uVar12) &&
                (puVar8 = (ulonglong *)(*puVar8 + uVar13 * 0x18), *puVar8 == (ulonglong)uVar15)) &&
               (puVar8 != (ulonglong *)0xfffffffffffffff0)) goto LAB_18004d5a4;
          }
        }
        uVar13 = 0;
      }
      else {
        uVar15 = *param_3;
        uVar18 = uVar12;
        do {
          uVar3 = uVar18 + uVar14 >> 1;
          uVar13 = (ulonglong)uVar3;
          uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
          if (uVar20 <= uVar15) {
            if (uVar15 <= uVar20) break;
            uVar14 = uVar3 + 1;
            uVar13 = (ulonglong)uVar14;
            uVar3 = uVar18;
          }
          uVar18 = uVar3;
        } while (uVar18 != uVar14);
        if ((((uint)uVar13 == uVar12) ||
            (puVar8 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
            *puVar8 != (ulonglong)uVar15)) || (puVar8 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004d364;
LAB_18004d5a4:
        uVar13 = puVar8[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar13;
    }
    local_a0 = *(code **)(param_1 + 0x100f8);
    if (local_a0 == (code *)0x0) {
      uVar14 = 0;
    }
    else {
      local_b8 = (uint *)((ulonglong)local_b8 & 0xffffffff00000000);
      FUN_180044e60(uVar7,local_80,param_9,param_11,local_c0,&local_b8);
      param_7 = ((int)local_b8 - local_c0[0]) + 1;
      iVar23 = param_3[3] * param_7;
      iVar11 = 4;
      if (param_11 == '\0') {
        iVar11 = 2;
      }
      uVar14 = iVar23 + iVar11 * param_9 + 0x20;
      local_88 = (longlong)local_90 + (ulonglong)((local_c0[0] + param_10) * local_b0);
      if (0x3eff < uVar14) {
        bVar4 = true;
        local_b8 = extraout_x9;
        goto LAB_18004d884;
      }
    }
    local_b8 = (uint *)CONCAT44(local_b8._4_4_,param_3[3]);
    local_98 = FUN_18004da80;
    lVar16 = *(longlong *)(param_1 + 0xf6e0);
    puVar2 = (undefined4 *)(lVar16 + 0x12c0);
    if (*(char *)(lVar16 + 0x1500) != '\0') {
      if (uVar14 == 0) {
        uVar12 = 0x30;
      }
      else {
        uVar12 = (uVar14 + 7 & 0xfffffff8) + 0x38;
      }
      puVar8 = (ulonglong *)FUN_1800fe070(puVar2,(ulonglong)uVar12);
      pcVar5 = __imp_KERNEL32_dll_Sleep;
      if (puVar8 != (ulonglong *)0x0) {
        FUN_180001330(lVar16 + 0x1300);
        puVar8[1] = (ulonglong)uVar12;
        lVar9 = 2;
        if (uVar14 != 0) {
          lVar9 = 3;
        }
        puVar22 = puVar8 + lVar9;
        *(int *)puVar22 = iVar23;
        *(ulonglong *)((longlong)puVar22 + 4) = param_1;
        *(int *)((longlong)puVar22 + 0xc) = local_ac;
        puVar22[2] = (ulonglong)local_a0;
        puVar22[3] = local_78;
        *(int *)(puVar22 + 4) = (int)local_b8;
        *(int *)((longlong)puVar22 + 0x24) = param_7;
        *(int *)(puVar22 + 5) = param_9;
        puVar17 = (undefined8 *)((longlong)puVar22 + 0x37U & 0xfffffffffffffff8);
        *(char *)((longlong)puVar22 + 0x2c) = param_11;
        if (uVar14 != 0) {
          puVar8[2] = (ulonglong)puVar17;
          lVar9 = FUN_1800475a0(param_7,param_3[3],local_88,local_b0,puVar17,param_3[3]);
          FUN_180044f80(lVar9,local_80,lVar9 + 0xfU & 0xfffffffffffffff0,param_9,-local_c0[0],
                        param_11);
          puVar17 = (undefined8 *)(((ulonglong)(uVar14 + 7) & 0xfffffff8) + (longlong)puVar17);
        }
        *puVar17 = 0;
        *puVar8 = (ulonglong)local_98;
        *(undefined8 **)(lVar16 + (ulonglong)*(uint *)(lVar16 + 0x14fc) * 0x28 + 0x1390) = puVar17;
        if (*(char *)(lVar16 + 0x1501) != '\0') {
          *puVar2 = 0;
          uVar7 = *(undefined8 *)(lVar16 + 0x1380);
          goto LAB_18004d7a4;
        }
        goto LAB_18004d864;
      }
      *puVar2 = 0;
      (*pcVar5)(100);
      FUN_1800fe1b0(puVar2);
    }
    uVar13 = (ulonglong)(uVar14 != 0);
    plVar21 = *(longlong **)(lVar16 + 0x14e0);
    uVar20 = uVar13 * 8;
    *(int *)(plVar21 + uVar13) = iVar23;
    *(ulonglong *)((longlong)plVar21 + uVar20 + 4) = param_1;
    *(int *)((longlong)plVar21 + uVar20 + 0xc) = local_ac;
    plVar21[uVar13 + 2] = (longlong)local_a0;
    plVar21[uVar13 + 3] = local_78;
    *(int *)(plVar21 + uVar13 + 4) = (int)local_b8;
    *(int *)((longlong)plVar21 + uVar20 + 0x24) = param_7;
    *(int *)(plVar21 + uVar13 + 5) = param_9;
    *(char *)((longlong)plVar21 + uVar20 + 0x2c) = param_11;
    if (uVar14 != 0) {
      lVar16 = (uVar20 | 0x30) + (longlong)plVar21;
      *plVar21 = lVar16;
      lVar16 = FUN_1800475a0(param_7,param_3[3],local_88,local_b0,lVar16,param_3[3]);
      FUN_180044f80(lVar16,local_80,lVar16 + 0xfU & 0xfffffffffffffff0,param_9,-local_c0[0],param_11
                   );
    }
    (*local_98)(plVar21);
LAB_18004d864:
    *puVar2 = 0;
    return;
  }
  uVar14 = 0;
  bVar4 = false;
  local_b8 = param_3;
LAB_18004d884:
  puVar8 = local_90;
  puVar22 = (ulonglong *)0x0;
  local_70 = (ulonglong *)0x0;
  local_68 = 0;
  local_60 = 0;
  if ((bVar4) &&
     (uVar13 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,uVar14,&local_70),
     puVar22 = local_70, (uVar13 & 1) != 0)) {
    local_a8 = param_3[3];
    param_10 = 0;
    lVar16 = FUN_1800475a0(param_7,local_a8,local_88,local_b0,local_70,local_a8);
    local_98 = (code *)(lVar16 + 0xfU & 0xfffffffffffffff0);
    FUN_180044f80(lVar16,local_80,local_98,param_9,-local_c0[0],param_11);
    puVar8 = puVar22;
  }
  uVar6 = local_60;
  uVar13 = local_68;
  local_a0 = FUN_18004dad8;
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) != '\0') {
    local_90 = (ulonglong *)FUN_1800fe070(puVar2,0x58);
    pcVar5 = __imp_KERNEL32_dll_Sleep;
    if (local_90 != (ulonglong *)0x0) {
      FUN_180001330(lVar16 + 0x1300);
      local_90[1] = 0x58;
      local_90[2] = param_1;
      *(int *)(local_90 + 3) = local_ac;
      *(uint **)((longlong)local_90 + 0x1c) = local_b8;
      *(ulonglong *)((longlong)local_90 + 0x24) = local_78;
      *(ulonglong **)((longlong)local_90 + 0x2c) = puVar8;
      *(uint *)((longlong)local_90 + 0x34) = local_a8;
      *(int *)(local_90 + 7) = param_7;
      *(code **)((longlong)local_90 + 0x3c) = local_98;
      puVar17 = (undefined8 *)((longlong)local_90 + 0x6bU & 0xfffffffffffffff8);
      *(int *)((longlong)local_90 + 0x44) = param_9;
      *(int *)(local_90 + 9) = param_10;
      *(char *)((longlong)local_90 + 0x4c) = param_11;
      local_90[10] = (ulonglong)puVar22;
      local_90[0xb] = uVar13;
      *(undefined4 *)(local_90 + 0xc) = uVar6;
      *puVar17 = 0;
      *local_90 = (ulonglong)local_a0;
      *(undefined8 **)(lVar16 + (ulonglong)*(uint *)(lVar16 + 0x14fc) * 0x28 + 0x1390) = puVar17;
      if (*(char *)(lVar16 + 0x1501) != '\0') {
        *puVar2 = 0;
        uVar7 = *(undefined8 *)(lVar16 + 0x1380);
LAB_18004d7a4:
        (*__imp_KERNEL32_dll_SetEvent)(uVar7);
        return;
      }
      goto LAB_18004da60;
    }
    *puVar2 = 0;
    (*pcVar5)(100);
    FUN_1800fe1b0(puVar2);
  }
  puVar10 = *(ulonglong **)(lVar16 + 0x14e0);
  *puVar10 = param_1;
  *(int *)(puVar10 + 1) = local_ac;
  *(uint **)((longlong)puVar10 + 0xc) = local_b8;
  *(ulonglong *)((longlong)puVar10 + 0x14) = local_78;
  *(ulonglong **)((longlong)puVar10 + 0x1c) = puVar8;
  *(uint *)((longlong)puVar10 + 0x24) = local_a8;
  *(int *)(puVar10 + 5) = param_7;
  *(code **)((longlong)puVar10 + 0x2c) = local_98;
  *(int *)((longlong)puVar10 + 0x34) = param_9;
  *(int *)(puVar10 + 7) = param_10;
  *(char *)((longlong)puVar10 + 0x3c) = param_11;
  puVar10[8] = (ulonglong)puVar22;
  puVar10[9] = uVar13;
  *(undefined4 *)(puVar10 + 10) = uVar6;
  (*local_a0)();
LAB_18004da60:
  *puVar2 = 0;
  return;
}

