/*
 * FUN_180048280 at 180048280
 * undefined FUN_180048280(void)
 * Address ranges: 180048280-180048a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048280(ulonglong param_1,int param_2,uint *param_3,ulonglong *param_4,uint param_5,
                  int param_6,code *param_7,int param_8,int param_9,char param_10,
                  undefined1 param_11)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  longlong lVar10;
  ulonglong *puVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint *extraout_x9;
  undefined8 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong *plVar22;
  ulonglong *puVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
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
  ulonglong *local_78;
  undefined8 local_70;
  undefined4 local_68;
  longlong local_60;
  
  lVar17 = *(longlong *)(param_1 + 0xf6e0);
  local_c0[0] = 0;
  local_88 = 0;
  local_b0 = param_5;
  local_ac = param_2;
  local_a8 = param_5;
  local_98 = param_7;
  local_90 = param_4;
  local_80 = param_7;
  uVar8 = FUN_1800fe1b0(lVar17 + 0x12c0);
  if (*(char *)(lVar17 + 0x1500) != '\0') {
    iVar24 = 0;
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar13 = *(uint *)(param_1 + 0xf7c8);
      uVar15 = 0;
      if (uVar13 == 0) {
LAB_180048378:
        uVar14 = FUN_1800ffaf8(0x254);
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = thunk_FUN_1800013f0(uVar14,param_3,0x254);
          uVar13 = *(uint *)(param_1 + 0xf7c8);
          uVar15 = 0;
          uVar25 = (ulonglong)*param_3;
          uVar21 = 0;
          if (uVar13 != 0) {
            uVar16 = uVar13;
            do {
              uVar19 = uVar16 + uVar15 >> 1;
              uVar21 = (ulonglong)uVar19;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar21 * 0x18);
              if (uVar20 <= uVar25) {
                if (uVar25 <= uVar20) break;
                uVar15 = uVar19 + 1;
                uVar21 = (ulonglong)uVar15;
                uVar19 = uVar16;
              }
              uVar16 = uVar19;
            } while (uVar16 != uVar15);
          }
          puVar9 = (ulonglong *)(param_1 + 0xf7c0);
          if (((uint)uVar21 == uVar13) ||
             (puVar23 = (ulonglong *)(*puVar9 + uVar21 * 0x18), *puVar23 != uVar25)) {
            uVar15 = *(uint *)(param_1 + 0xf7cc);
            if (uVar15 == uVar13) {
              uVar13 = 0x10;
              if (uVar15 != 0) {
                uVar13 = uVar15 << 1;
              }
              local_b8 = (uint *)CONCAT44(local_b8._4_4_,uVar13);
              local_a0 = (code *)thunk_FUN_1800ffaf8((ulonglong)uVar13 * 0x18 + 0x7f);
              uVar8 = 0;
              if (local_a0 != (code *)0x0) {
                uVar26 = (longlong)local_a0 + 0x7fU & 0xffffffffffffff80;
                uVar20 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar15 = (int)uVar20 + 1;
                    puVar18 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar20 * 0x18);
                    puVar1 = (undefined8 *)(uVar26 + uVar20 * 0x18);
                    uVar8 = *puVar18;
                    puVar1[1] = puVar18[1];
                    *puVar1 = uVar8;
                    puVar1[2] = puVar18[2];
                    uVar20 = (ulonglong)uVar15;
                  } while (uVar15 < *(uint *)(param_1 + 0xf7c8));
                }
                local_60 = param_1 + 0x8000;
                uVar8 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *puVar9 = uVar26;
                *(code **)(local_60 + 0x77b8) = local_a0;
                *(int *)(param_1 + 0xf7cc) = (int)local_b8;
              }
            }
            uVar20 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar21 < (uint)uVar20) {
                uVar26 = (ulonglong)((uint)uVar20 - 1);
                puVar18 = (undefined8 *)(*puVar9 + uVar20 * 0x18);
                puVar1 = (undefined8 *)(*puVar9 + uVar26 * 0x18);
                uVar27 = *puVar1;
                puVar18[1] = puVar1[1];
                *puVar18 = uVar27;
                puVar18[2] = puVar1[2];
                uVar20 = uVar26;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*puVar9 + uVar21 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*puVar9 + uVar21 * 0x18 + 0x10) = uVar14;
              *(ulonglong *)(*puVar9 + uVar21 * 0x18) = uVar25;
            }
          }
          else {
            puVar23[2] = uVar14;
          }
          uVar13 = *(uint *)(param_1 + 0xf7c8);
          uVar15 = 0;
          if (uVar13 != 0) {
            uVar16 = *param_3;
            uVar19 = uVar13;
            do {
              uVar4 = uVar19 + uVar15 >> 1;
              uVar14 = (ulonglong)uVar4;
              uVar21 = *(ulonglong *)(*puVar9 + uVar14 * 0x18);
              if (uVar21 <= uVar16) {
                if (uVar16 <= uVar21) break;
                uVar15 = uVar4 + 1;
                uVar14 = (ulonglong)uVar15;
                uVar4 = uVar19;
              }
              uVar19 = uVar4;
            } while (uVar19 != uVar15);
            if ((((uint)uVar14 != uVar13) &&
                (puVar9 = (ulonglong *)(*puVar9 + uVar14 * 0x18), *puVar9 == (ulonglong)uVar16)) &&
               (puVar9 != (ulonglong *)0xfffffffffffffff0)) goto LAB_1800485b8;
          }
        }
        uVar14 = 0;
      }
      else {
        uVar16 = *param_3;
        uVar19 = uVar13;
        do {
          uVar4 = uVar19 + uVar15 >> 1;
          uVar14 = (ulonglong)uVar4;
          uVar21 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar21 <= uVar16) {
            if (uVar16 <= uVar21) break;
            uVar15 = uVar4 + 1;
            uVar14 = (ulonglong)uVar15;
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
        } while (uVar19 != uVar15);
        if ((((uint)uVar14 == uVar13) ||
            (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar9 != (ulonglong)uVar16)) || (puVar9 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180048378;
LAB_1800485b8:
        uVar14 = puVar9[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar14;
    }
    local_a0 = *(code **)(param_1 + 0x100f8);
    if (local_a0 == (code *)0x0) {
      uVar15 = 0;
    }
    else {
      local_b8 = (uint *)((ulonglong)local_b8 & 0xffffffff00000000);
      FUN_180044e60(uVar8,local_80,param_8,param_10,local_c0,&local_b8);
      param_6 = ((int)local_b8 - local_c0[0]) + 1;
      iVar24 = param_3[3] * param_6;
      iVar12 = 4;
      if (param_10 == '\0') {
        iVar12 = 2;
      }
      uVar15 = iVar24 + iVar12 * param_8 + 0x20;
      local_88 = (longlong)local_90 + (ulonglong)((local_c0[0] + param_9) * local_b0);
      if (0x3eff < uVar15) {
        bVar5 = true;
        local_b8 = extraout_x9;
        goto LAB_180048890;
      }
    }
    local_b8 = (uint *)CONCAT44(local_b8._4_4_,param_3[3]);
    local_98 = FUN_180048a88;
    lVar17 = *(longlong *)(param_1 + 0xf6e0);
    puVar3 = (undefined4 *)(lVar17 + 0x12c0);
    if (*(char *)(lVar17 + 0x1500) != '\0') {
      if (uVar15 == 0) {
        uVar13 = 0x30;
      }
      else {
        uVar13 = (uVar15 + 7 & 0xfffffff8) + 0x38;
      }
      puVar9 = (ulonglong *)FUN_1800fe070(puVar3,(ulonglong)uVar13);
      pcVar6 = __imp_KERNEL32_dll_Sleep;
      if (puVar9 != (ulonglong *)0x0) {
        FUN_180001330(lVar17 + 0x1300);
        puVar9[1] = (ulonglong)uVar13;
        lVar10 = 2;
        if (uVar15 != 0) {
          lVar10 = 3;
        }
        puVar23 = puVar9 + lVar10;
        *(int *)puVar23 = iVar24;
        *(ulonglong *)((longlong)puVar23 + 4) = param_1;
        *(int *)((longlong)puVar23 + 0xc) = local_ac;
        puVar23[2] = (ulonglong)local_a0;
        *(int *)(puVar23 + 3) = (int)local_b8;
        *(int *)((longlong)puVar23 + 0x1c) = param_6;
        *(int *)(puVar23 + 4) = param_8;
        *(char *)((longlong)puVar23 + 0x24) = param_10;
        *(undefined1 *)(puVar23 + 5) = param_11;
        puVar18 = (undefined8 *)((longlong)puVar23 + 0x33U & 0xfffffffffffffff8);
        if (uVar15 != 0) {
          puVar9[2] = (ulonglong)puVar18;
          lVar10 = FUN_1800475a0(param_6,param_3[3],local_88,local_b0,puVar18,param_3[3]);
          FUN_180044f80(lVar10,local_80,lVar10 + 0xfU & 0xfffffffffffffff0,param_8,-local_c0[0],
                        param_10);
          puVar18 = (undefined8 *)(((ulonglong)(uVar15 + 7) & 0xfffffff8) + (longlong)puVar18);
        }
        *puVar18 = 0;
        *puVar9 = (ulonglong)local_98;
        *(undefined8 **)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = puVar18;
        if (*(char *)(lVar17 + 0x1501) != '\0') {
          *puVar3 = 0;
          uVar8 = *(undefined8 *)(lVar17 + 0x1380);
          goto LAB_1800487b8;
        }
        goto LAB_180048874;
      }
      *puVar3 = 0;
      (*pcVar6)(100);
      FUN_1800fe1b0(puVar3);
    }
    plVar22 = *(longlong **)(lVar17 + 0x14e0);
    plVar2 = plVar22 + (uVar15 != 0);
    *(int *)plVar2 = iVar24;
    *(ulonglong *)((longlong)plVar2 + 4) = param_1;
    *(int *)((longlong)plVar2 + 0xc) = local_ac;
    plVar2[2] = (longlong)local_a0;
    *(int *)(plVar2 + 3) = (int)local_b8;
    *(int *)((longlong)plVar2 + 0x1c) = param_6;
    *(int *)(plVar2 + 4) = param_8;
    *(char *)((longlong)plVar2 + 0x24) = param_10;
    *(undefined1 *)(plVar2 + 5) = param_11;
    if (uVar15 != 0) {
      *plVar22 = (longlong)plVar2 + 0x2c;
      lVar17 = FUN_1800475a0(param_6,param_3[3],local_88,local_b0,(longlong)plVar2 + 0x2c,param_3[3]
                            );
      FUN_180044f80(lVar17,local_80,lVar17 + 0xfU & 0xfffffffffffffff0,param_8,-local_c0[0],param_10
                   );
    }
    (*local_98)(plVar22);
LAB_180048874:
    *puVar3 = 0;
    return;
  }
  uVar15 = 0;
  bVar5 = false;
  local_b8 = param_3;
LAB_180048890:
  puVar9 = local_90;
  puVar23 = (ulonglong *)0x0;
  local_78 = (ulonglong *)0x0;
  local_70 = 0;
  local_68 = 0;
  if ((bVar5) &&
     (uVar14 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,uVar15,&local_78),
     puVar23 = local_78, (uVar14 & 1) != 0)) {
    local_a8 = param_3[3];
    param_9 = 0;
    lVar17 = FUN_1800475a0(param_6,local_a8,local_88,local_b0,local_78,local_a8);
    local_98 = (code *)(lVar17 + 0xfU & 0xfffffffffffffff0);
    FUN_180044f80(lVar17,local_80,local_98,param_8,-local_c0[0],param_10);
    puVar9 = puVar23;
  }
  uVar7 = local_68;
  uVar8 = local_70;
  local_a0 = FUN_180048b40;
  lVar17 = *(longlong *)(param_1 + 0xf6e0);
  puVar3 = (undefined4 *)(lVar17 + 0x12c0);
  if (*(char *)(lVar17 + 0x1500) != '\0') {
    local_90 = (ulonglong *)FUN_1800fe070(puVar3,0x50);
    pcVar6 = __imp_KERNEL32_dll_Sleep;
    if (local_90 != (ulonglong *)0x0) {
      FUN_180001330(lVar17 + 0x1300);
      local_90[1] = 0x50;
      local_90[2] = param_1;
      *(int *)(local_90 + 3) = local_ac;
      *(uint **)((longlong)local_90 + 0x1c) = local_b8;
      *(ulonglong **)((longlong)local_90 + 0x24) = puVar9;
      *(uint *)((longlong)local_90 + 0x2c) = local_a8;
      *(int *)(local_90 + 6) = param_6;
      *(code **)((longlong)local_90 + 0x34) = local_98;
      *(int *)((longlong)local_90 + 0x3c) = param_8;
      *(int *)(local_90 + 8) = param_9;
      *(char *)((longlong)local_90 + 0x44) = param_10;
      *(undefined1 *)(local_90 + 9) = param_11;
      puVar18 = (undefined8 *)((longlong)local_90 + 0x67U & 0xfffffffffffffff8);
      *(ulonglong **)((longlong)local_90 + 0x4c) = puVar23;
      *(undefined8 *)((longlong)local_90 + 0x54) = uVar8;
      *(undefined4 *)((longlong)local_90 + 0x5c) = uVar7;
      *puVar18 = 0;
      *local_90 = (ulonglong)local_a0;
      *(undefined8 **)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = puVar18;
      if (*(char *)(lVar17 + 0x1501) != '\0') {
        *puVar3 = 0;
        uVar8 = *(undefined8 *)(lVar17 + 0x1380);
LAB_1800487b8:
        (*__imp_KERNEL32_dll_SetEvent)(uVar8);
        return;
      }
      goto LAB_180048a68;
    }
    *puVar3 = 0;
    (*pcVar6)(100);
    FUN_1800fe1b0(puVar3);
  }
  puVar11 = *(ulonglong **)(lVar17 + 0x14e0);
  *puVar11 = param_1;
  *(int *)(puVar11 + 1) = local_ac;
  *(uint **)((longlong)puVar11 + 0xc) = local_b8;
  *(ulonglong **)((longlong)puVar11 + 0x14) = puVar9;
  *(uint *)((longlong)puVar11 + 0x1c) = local_a8;
  *(int *)(puVar11 + 4) = param_6;
  *(code **)((longlong)puVar11 + 0x24) = local_98;
  *(int *)((longlong)puVar11 + 0x2c) = param_8;
  *(int *)(puVar11 + 6) = param_9;
  *(char *)((longlong)puVar11 + 0x34) = param_10;
  *(undefined1 *)(puVar11 + 7) = param_11;
  *(ulonglong **)((longlong)puVar11 + 0x3c) = puVar23;
  *(undefined8 *)((longlong)puVar11 + 0x44) = uVar8;
  *(undefined4 *)((longlong)puVar11 + 0x4c) = uVar7;
  (*local_a0)();
LAB_180048a68:
  *puVar3 = 0;
  return;
}

