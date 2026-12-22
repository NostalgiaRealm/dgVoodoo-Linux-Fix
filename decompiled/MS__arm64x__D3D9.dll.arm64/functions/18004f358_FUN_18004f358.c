/*
 * FUN_18004f358 at 18004f358
 * undefined FUN_18004f358(void)
 * Address ranges: 18004f358-18004ff63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f358(longlong param_1,int param_2,uint *param_3,undefined8 param_4,ulonglong param_5,
                  undefined4 param_6,uint param_7,int param_8,byte param_9,undefined1 param_10)

{
  uint uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  uint uVar20;
  code *pcVar21;
  code *pcVar22;
  longlong lVar23;
  undefined4 local_d0;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  uint local_98;
  ulonglong local_90;
  undefined8 local_88;
  uint local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined4 local_68;
  longlong local_60;
  
  local_b8 = param_1 + 0x8000;
  uVar20 = param_7;
  local_b0 = param_5;
  local_a8 = param_4;
  if (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0') {
    if (param_2 != 6) {
      lVar23 = *(longlong *)(param_1 + 0x10060);
      if (*(int *)(lVar23 + 0x30) == 1) {
        uVar20 = 0xffffffff;
        uVar13 = *(uint *)(lVar23 + 0x2c);
        uVar10 = 1;
        if (*(char *)(lVar23 + 0x5c) != '\0') {
          uVar10 = 2;
        }
        uVar15 = param_8 << (ulonglong)uVar10;
        if (uVar15 <= uVar13) {
          uVar1 = *(int *)(lVar23 + 0x58) + uVar15;
          if (uVar13 < uVar1) {
            *(undefined4 *)(lVar23 + 0x58) = 0;
          }
          local_c0 = 0;
          uVar20 = 0xffffffff;
          iVar6 = FUN_1800395f0(lVar23 + 8,uVar13 < uVar1,1,&local_c0);
          if (iVar6 == 0) {
            thunk_FUN_1800013f0(local_c0 + *(uint *)(lVar23 + 0x58),
                                local_b0 + (param_7 << (ulonglong)uVar10),uVar15);
            lVar14 = *(longlong *)
                      (*(longlong *)(lVar23 + 0x40) + (ulonglong)*(uint *)(lVar23 + 0x54) * 0x10);
            (**(code **)(*(longlong *)(lVar14 + 0x40) + 0x28))(lVar14 + 0x40);
            uVar20 = *(uint *)(lVar23 + 0x58);
            *(uint *)(lVar23 + 0x58) = uVar20 + uVar15;
            uVar20 = uVar20 >> (ulonglong)uVar10;
          }
        }
      }
      goto LAB_18004f478;
    }
    uVar9 = 0;
  }
  else {
LAB_18004f478:
    uVar9 = 1;
    param_7 = uVar20;
  }
  FUN_18004c670(param_1,param_3,uVar9);
  iVar6 = (uint)param_9 * 2 + 2;
  local_98 = iVar6 * param_8;
  if (((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) &&
     (lVar23 = *(longlong *)(param_1 + 0xf6e0), local_98 <= *(int *)(lVar23 + 0x14f0) - 0x400U)) {
    FUN_1800fe1b0(lVar23 + 0x12c0);
    if (*(char *)(lVar23 + 0x1500) == '\0') {
      lVar23 = *(longlong *)(param_1 + 0xf6e0);
      bVar5 = *(int *)(param_1 + 0x10100) != 0;
      pcVar22 = FUN_18004ffb8;
      puVar19 = (undefined4 *)(lVar23 + 0x12c0);
      if (*(char *)(lVar23 + 0x1500) != '\0') {
        puVar7 = (undefined8 *)FUN_1800fe070(puVar19,0x40);
        pcVar21 = __imp_KERNEL32_dll_Sleep;
        if (puVar7 != (undefined8 *)0x0) {
          FUN_180001330(lVar23 + 0x1300);
          puVar7[1] = 0x40;
          puVar7[2] = param_1;
          *(undefined4 *)(puVar7 + 3) = 6;
          *(uint **)((longlong)puVar7 + 0x1c) = param_3;
          *(undefined8 *)((longlong)puVar7 + 0x24) = local_a8;
          *(ulonglong *)((longlong)puVar7 + 0x2c) = local_b0;
          *(undefined4 *)((longlong)puVar7 + 0x34) = param_6;
          *(uint *)(puVar7 + 7) = param_7;
          *(int *)((longlong)puVar7 + 0x3c) = param_8;
          *(byte *)(puVar7 + 8) = param_9;
          *(undefined1 *)((longlong)puVar7 + 0x44) = param_10;
          uVar11 = (longlong)puVar7 + 0x53;
          *(bool *)(puVar7 + 9) = bVar5;
          pcVar21 = pcVar22;
          goto LAB_18004f9d8;
        }
        *puVar19 = 0;
        (*pcVar21)(100);
        FUN_1800fe1b0(puVar19);
      }
      plVar8 = *(longlong **)(lVar23 + 0x14e0);
      *plVar8 = param_1;
      *(undefined4 *)(plVar8 + 1) = 6;
      *(uint **)((longlong)plVar8 + 0xc) = param_3;
      *(undefined8 *)((longlong)plVar8 + 0x14) = local_a8;
      *(ulonglong *)((longlong)plVar8 + 0x1c) = local_b0;
      *(undefined4 *)((longlong)plVar8 + 0x24) = param_6;
      *(uint *)(plVar8 + 5) = param_7;
      *(int *)((longlong)plVar8 + 0x2c) = param_8;
      *(byte *)(plVar8 + 6) = param_9;
      *(undefined1 *)((longlong)plVar8 + 0x34) = param_10;
      *(bool *)(plVar8 + 7) = bVar5;
    }
    else {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        uVar10 = *(uint *)(param_1 + 0xf7c8);
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar20 = 0;
        if (uVar10 == 0) {
LAB_18004f590:
          puVar12 = (ulonglong *)(param_1 + 0xf7c0);
          local_c0 = FUN_1800ffaf8(0x254);
          if (local_c0 != 0) {
            thunk_FUN_1800013f0(local_c0,param_3,0x254);
            uVar10 = *(uint *)(param_1 + 0xf7c8);
            uVar20 = 0;
            uVar17 = (ulonglong)*param_3;
            uVar11 = 0;
            if (uVar10 != 0) {
              uVar13 = uVar10;
              do {
                uVar15 = uVar13 + uVar20 >> 1;
                uVar11 = (ulonglong)uVar15;
                uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18);
                if (uVar16 <= uVar17) {
                  if (uVar17 <= uVar16) break;
                  uVar20 = uVar15 + 1;
                  uVar11 = (ulonglong)uVar20;
                  uVar15 = uVar13;
                }
                uVar13 = uVar15;
              } while (uVar13 != uVar20);
            }
            if (((uint)uVar11 == uVar10) ||
               (puVar2 = (ulonglong *)(*puVar12 + uVar11 * 0x18), *puVar2 != uVar17)) {
              uVar20 = *(uint *)(param_1 + 0xf7cc);
              if (uVar20 == uVar10) {
                uVar10 = 0x10;
                if (uVar20 != 0) {
                  uVar10 = uVar20 << 1;
                }
                local_a0 = thunk_FUN_1800ffaf8((ulonglong)uVar10 * 0x18 + 0x7f);
                if (local_a0 != 0) {
                  uVar18 = local_a0 + 0x7f & 0xffffffffffffff80;
                  uVar16 = 0;
                  if (*(int *)(param_1 + 0xf7c8) != 0) {
                    do {
                      uVar20 = (int)uVar16 + 1;
                      puVar7 = (undefined8 *)(*puVar12 + uVar16 * 0x18);
                      puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x18);
                      uVar9 = *puVar7;
                      puVar3[1] = puVar7[1];
                      *puVar3 = uVar9;
                      puVar3[2] = puVar7[2];
                      uVar16 = (ulonglong)uVar20;
                    } while (uVar20 < *(uint *)(param_1 + 0xf7c8));
                  }
                  thunk_FUN_1800ffb38(*(undefined8 *)(local_b8 + 0x77b8));
                  *puVar12 = uVar18;
                  *(ulonglong *)(local_b8 + 0x77b8) = local_a0;
                  *(uint *)(param_1 + 0xf7cc) = uVar10;
                }
              }
              uVar16 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
              if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
                while ((uint)uVar11 < (uint)uVar16) {
                  uVar18 = (ulonglong)((uint)uVar16 - 1);
                  puVar7 = (undefined8 *)(*puVar12 + uVar16 * 0x18);
                  puVar3 = (undefined8 *)(*puVar12 + uVar18 * 0x18);
                  uVar9 = *puVar3;
                  puVar7[1] = puVar3[1];
                  *puVar7 = uVar9;
                  puVar7[2] = puVar3[2];
                  uVar16 = uVar18;
                }
                *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
                *(uint *)(*puVar12 + uVar11 * 0x18 + 8) = *param_3;
                *(ulonglong *)(*puVar12 + uVar11 * 0x18 + 0x10) = local_c0;
                *(ulonglong *)(*puVar12 + uVar11 * 0x18) = uVar17;
              }
            }
            else {
              puVar2[2] = local_c0;
            }
            uVar10 = *(uint *)(param_1 + 0xf7c8);
            uVar20 = 0;
            if (uVar10 != 0) {
              uVar13 = *param_3;
              uVar15 = uVar10;
              do {
                uVar1 = uVar15 + uVar20 >> 1;
                uVar11 = (ulonglong)uVar1;
                uVar17 = *(ulonglong *)(*puVar12 + uVar11 * 0x18);
                if (uVar17 <= uVar13) {
                  if (uVar13 <= uVar17) break;
                  uVar20 = uVar1 + 1;
                  uVar11 = (ulonglong)uVar20;
                  uVar1 = uVar15;
                }
                uVar15 = uVar1;
              } while (uVar15 != uVar20);
              if ((((uint)uVar11 != uVar10) &&
                  (puVar12 = (ulonglong *)(*puVar12 + uVar11 * 0x18), *puVar12 == (ulonglong)uVar13)
                  ) && (puVar12 != (ulonglong *)0xfffffffffffffff0)) goto LAB_18004f7c8;
            }
          }
          uVar11 = 0;
        }
        else {
          uVar13 = *param_3;
          uVar15 = uVar10;
          do {
            uVar1 = uVar15 + uVar20 >> 1;
            uVar11 = (ulonglong)uVar1;
            uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18);
            if (uVar17 <= uVar13) {
              if (uVar13 <= uVar17) break;
              uVar20 = uVar1 + 1;
              uVar11 = (ulonglong)uVar20;
              uVar1 = uVar15;
            }
            uVar15 = uVar1;
          } while (uVar15 != uVar20);
          if ((((uint)uVar11 == uVar10) ||
              (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18),
              *puVar12 != (ulonglong)uVar13)) || (puVar12 == (ulonglong *)0xfffffffffffffff0))
          goto LAB_18004f590;
LAB_18004f7c8:
          uVar11 = puVar12[2];
        }
        *(ulonglong *)(param_1 + 0x100f8) = uVar11;
      }
      uVar9 = *(undefined8 *)(param_1 + 0x100f8);
      bVar5 = *(int *)(param_1 + 0x10100) != 0;
      pcVar22 = FUN_18004ff68;
      lVar14 = *(longlong *)(param_1 + 0xf6e0);
      puVar19 = (undefined4 *)(lVar14 + 0x12c0);
      lVar23 = local_b0 + iVar6 * param_7;
      if (*(char *)(lVar14 + 0x1500) != '\0') {
        local_b8 = CONCAT44(local_b8._4_4_,local_98);
        uVar20 = local_98 + 7;
        local_a0 = CONCAT44(local_a0._4_4_,(uVar20 & 0xfffffff8) + 0x38);
        puVar7 = (undefined8 *)FUN_1800fe070(puVar19);
        pcVar21 = __imp_KERNEL32_dll_Sleep;
        if (puVar7 != (undefined8 *)0x0) {
          FUN_180001330(lVar14 + 0x1300);
          puVar7[1] = local_a0 & 0xffffffff;
          puVar7[3] = param_1;
          *(undefined4 *)(puVar7 + 4) = 6;
          *(undefined8 *)((longlong)puVar7 + 0x24) = uVar9;
          *(undefined8 *)((longlong)puVar7 + 0x2c) = local_a8;
          *(undefined4 *)((longlong)puVar7 + 0x34) = param_6;
          *(int *)(puVar7 + 7) = param_8;
          *(byte *)((longlong)puVar7 + 0x3c) = param_9;
          *(undefined1 *)(puVar7 + 8) = param_10;
          uVar17 = (longlong)puVar7 + 0x4fU & 0xfffffffffffffff8;
          *(bool *)((longlong)puVar7 + 0x44) = bVar5;
          puVar7[2] = uVar17;
          thunk_FUN_1800013f0(uVar17,lVar23,local_b8 & 0xffffffff);
          uVar11 = (ulonglong)uVar20 & 0xfffffff8;
          *(undefined8 *)(uVar11 + uVar17) = 0;
          *puVar7 = FUN_18004ff68;
          *(ulonglong *)(lVar14 + (ulonglong)*(uint *)(lVar14 + 0x14fc) * 0x28 + 0x1390) =
               uVar11 + uVar17;
          if (*(char *)(lVar14 + 0x1501) != '\0') {
            *puVar19 = 0;
            uVar9 = *(undefined8 *)(lVar14 + 0x1380);
LAB_18004f8e4:
            (*__imp_KERNEL32_dll_SetEvent)(uVar9);
            return;
          }
          goto LAB_18004ff44;
        }
        *puVar19 = 0;
        (*pcVar21)(100);
        FUN_1800fe1b0(puVar19);
      }
      plVar8 = *(longlong **)(lVar14 + 0x14e0);
      *plVar8 = lVar23;
      plVar8[1] = param_1;
      *(undefined4 *)(plVar8 + 2) = 6;
      *(undefined8 *)((longlong)plVar8 + 0x14) = uVar9;
      *(undefined8 *)((longlong)plVar8 + 0x1c) = local_a8;
      *(undefined4 *)((longlong)plVar8 + 0x24) = param_6;
      *(int *)(plVar8 + 5) = param_8;
      *(byte *)((longlong)plVar8 + 0x2c) = param_9;
      *(undefined1 *)(plVar8 + 6) = param_10;
      *(bool *)((longlong)plVar8 + 0x34) = bVar5;
    }
  }
  else {
    local_90 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_d0 = 0;
    local_68 = 0;
    local_c0 = local_b0;
    lVar23 = *(longlong *)(param_1 + 0xf6e0);
    FUN_1800fe1b0(lVar23 + 0x12c0);
    if (*(char *)(lVar23 + 0x1500) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar10 = *(uint *)(param_1 + 0xf7c8);
        uVar20 = 0;
        if (uVar10 == 0) {
LAB_18004fb30:
          local_a0 = FUN_1800ffaf8(0x254);
          if (local_a0 != 0) {
            thunk_FUN_1800013f0(local_a0,param_3,0x254);
            uVar10 = *(uint *)(param_1 + 0xf7c8);
            uVar20 = 0;
            uVar11 = (ulonglong)*param_3;
            uVar17 = 0;
            if (uVar10 != 0) {
              uVar13 = uVar10;
              do {
                uVar15 = uVar13 + uVar20 >> 1;
                uVar17 = (ulonglong)uVar15;
                uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18);
                if (uVar16 <= uVar11) {
                  if (uVar11 <= uVar16) break;
                  uVar20 = uVar15 + 1;
                  uVar17 = (ulonglong)uVar20;
                  uVar15 = uVar13;
                }
                uVar13 = uVar15;
              } while (uVar13 != uVar20);
            }
            if (((uint)uVar17 == uVar10) ||
               (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18),
               *puVar12 != uVar11)) {
              uVar20 = *(uint *)(param_1 + 0xf7cc);
              if (uVar20 == uVar10) {
                local_80 = 0x10;
                if (uVar20 != 0) {
                  local_80 = uVar20 << 1;
                }
                local_60 = thunk_FUN_1800ffaf8((ulonglong)local_80 * 0x18 + 0x7f);
                if (local_60 != 0) {
                  uVar18 = local_60 + 0x7fU & 0xffffffffffffff80;
                  uVar16 = 0;
                  if (*(int *)(param_1 + 0xf7c8) != 0) {
                    do {
                      uVar20 = (int)uVar16 + 1;
                      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar16 * 0x18);
                      puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x18);
                      uVar9 = *puVar7;
                      puVar3[1] = puVar7[1];
                      *puVar3 = uVar9;
                      puVar3[2] = puVar7[2];
                      uVar16 = (ulonglong)uVar20;
                    } while (uVar20 < *(uint *)(param_1 + 0xf7c8));
                  }
                  thunk_FUN_1800ffb38(*(undefined8 *)(local_b8 + 0x77b8));
                  *(ulonglong *)(param_1 + 0xf7c0) = uVar18;
                  *(longlong *)(local_b8 + 0x77b8) = local_60;
                  *(uint *)(param_1 + 0xf7cc) = local_80;
                }
              }
              uVar16 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
              if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
                while ((uint)uVar17 < (uint)uVar16) {
                  uVar18 = (ulonglong)((uint)uVar16 - 1);
                  puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar16 * 0x18);
                  puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar18 * 0x18);
                  uVar9 = *puVar3;
                  puVar7[1] = puVar3[1];
                  *puVar7 = uVar9;
                  puVar7[2] = puVar3[2];
                  uVar16 = uVar18;
                }
                *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
                *(uint *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18 + 8) = *param_3;
                *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18 + 0x10) = local_a0;
                *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18) = uVar11;
              }
            }
            else {
              puVar12[2] = local_a0;
            }
            uVar10 = *(uint *)(param_1 + 0xf7c8);
            uVar20 = 0;
            if (uVar10 != 0) {
              uVar13 = *param_3;
              uVar15 = uVar10;
              do {
                uVar1 = uVar15 + uVar20 >> 1;
                uVar11 = (ulonglong)uVar1;
                uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18);
                if (uVar17 <= uVar13) {
                  if (uVar13 <= uVar17) break;
                  uVar20 = uVar1 + 1;
                  uVar11 = (ulonglong)uVar20;
                  uVar1 = uVar15;
                }
                uVar15 = uVar1;
              } while (uVar15 != uVar20);
              if ((((uint)uVar11 != uVar10) &&
                  (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18),
                  *puVar12 == (ulonglong)uVar13)) && (puVar12 != (ulonglong *)0xfffffffffffffff0))
              goto LAB_18004fd78;
            }
          }
          uVar11 = 0;
        }
        else {
          uVar13 = *param_3;
          uVar15 = uVar10;
          do {
            uVar1 = uVar15 + uVar20 >> 1;
            uVar11 = (ulonglong)uVar1;
            uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18);
            if (uVar17 <= uVar13) {
              if (uVar13 <= uVar17) break;
              uVar20 = uVar1 + 1;
              uVar11 = (ulonglong)uVar20;
              uVar1 = uVar15;
            }
            uVar15 = uVar1;
          } while (uVar15 != uVar20);
          if ((((uint)uVar11 == uVar10) ||
              (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar11 * 0x18),
              *puVar12 != (ulonglong)uVar13)) || (puVar12 == (ulonglong *)0xfffffffffffffff0))
          goto LAB_18004fb30;
LAB_18004fd78:
          uVar11 = puVar12[2];
        }
        *(ulonglong *)(param_1 + 0x100f8) = uVar11;
      }
      uVar20 = local_98;
      param_3 = *(uint **)(param_1 + 0x100f8);
      if ((param_3 != (uint *)0x0 && param_2 == 6) &&
         (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) {
        uVar17 = FUN_1800eee00(*(longlong *)(param_1 + 0xf6e0) + 0x1830,local_98,&local_78);
        uVar11 = local_78;
        if ((uVar17 & 1) == 0) {
          local_d0 = local_68;
          local_88 = local_70;
          local_90 = local_78;
        }
        else {
          local_90 = local_78;
          thunk_FUN_1800013f0(local_78,local_b0 + iVar6 * param_7,uVar20);
          local_c0 = uVar11;
          param_7 = 0;
          local_d0 = local_68;
          local_88 = local_70;
        }
      }
    }
    bVar5 = *(int *)(param_1 + 0x10100) != 0;
    pcVar21 = FUN_180050008;
    pcVar22 = FUN_180050008;
    lVar23 = *(longlong *)(param_1 + 0xf6e0);
    puVar19 = (undefined4 *)(lVar23 + 0x12c0);
    if (*(char *)(lVar23 + 0x1500) != '\0') {
      puVar7 = (undefined8 *)FUN_1800fe070(puVar19,0x50);
      pcVar4 = __imp_KERNEL32_dll_Sleep;
      if (puVar7 != (undefined8 *)0x0) {
        FUN_180001330(lVar23 + 0x1300);
        puVar7[1] = 0x50;
        puVar7[2] = param_1;
        *(int *)(puVar7 + 3) = param_2;
        *(uint **)((longlong)puVar7 + 0x1c) = param_3;
        *(undefined8 *)((longlong)puVar7 + 0x24) = local_a8;
        *(ulonglong *)((longlong)puVar7 + 0x2c) = local_c0;
        *(undefined4 *)((longlong)puVar7 + 0x34) = param_6;
        *(uint *)(puVar7 + 7) = param_7;
        *(int *)((longlong)puVar7 + 0x3c) = param_8;
        *(byte *)(puVar7 + 8) = param_9;
        *(undefined1 *)((longlong)puVar7 + 0x44) = param_10;
        *(bool *)(puVar7 + 9) = bVar5;
        *(ulonglong *)((longlong)puVar7 + 0x4c) = local_90;
        *(undefined8 *)((longlong)puVar7 + 0x54) = local_88;
        *(undefined4 *)((longlong)puVar7 + 0x5c) = local_d0;
        uVar11 = (longlong)puVar7 + 0x67;
LAB_18004f9d8:
        *(undefined8 *)(uVar11 & 0xfffffffffffffff8) = 0;
        *puVar7 = pcVar21;
        *(undefined8 **)(lVar23 + (ulonglong)(uint)puVar19[0x8f] * 0x28 + 0x1390) =
             (undefined8 *)(uVar11 & 0xfffffffffffffff8);
        if (*(char *)((longlong)puVar19 + 0x241) != '\0') {
          *puVar19 = 0;
          uVar9 = *(undefined8 *)(lVar23 + 0x1380);
          goto LAB_18004f8e4;
        }
        goto LAB_18004ff44;
      }
      *puVar19 = 0;
      (*pcVar4)(100);
      FUN_1800fe1b0(puVar19);
    }
    plVar8 = *(longlong **)(lVar23 + 0x14e0);
    *plVar8 = param_1;
    *(int *)(plVar8 + 1) = param_2;
    *(uint **)((longlong)plVar8 + 0xc) = param_3;
    *(undefined8 *)((longlong)plVar8 + 0x14) = local_a8;
    *(ulonglong *)((longlong)plVar8 + 0x1c) = local_c0;
    *(undefined4 *)((longlong)plVar8 + 0x24) = param_6;
    *(uint *)(plVar8 + 5) = param_7;
    *(int *)((longlong)plVar8 + 0x2c) = param_8;
    *(byte *)(plVar8 + 6) = param_9;
    *(undefined1 *)((longlong)plVar8 + 0x34) = param_10;
    *(bool *)(plVar8 + 7) = bVar5;
    *(ulonglong *)((longlong)plVar8 + 0x3c) = local_90;
    *(undefined8 *)((longlong)plVar8 + 0x44) = local_88;
    *(undefined4 *)((longlong)plVar8 + 0x4c) = local_d0;
  }
  (*pcVar22)();
LAB_18004ff44:
  *puVar19 = 0;
  return;
}

