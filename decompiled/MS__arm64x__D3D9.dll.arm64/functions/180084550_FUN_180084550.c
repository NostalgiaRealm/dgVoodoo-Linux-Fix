/*
 * FUN_180084550 at 180084550
 * undefined FUN_180084550(void)
 * Address ranges: 180084550-180084a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180084550(longlong *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                  ,uint param_6,undefined4 param_7,int param_8,int param_9,int param_10,
                  undefined4 param_11,uint param_12,undefined4 param_13,undefined4 param_14,
                  undefined8 param_15,char param_16,char param_17)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  bool bVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  int *piVar14;
  code *pcVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  longlong *plVar21;
  uint uVar22;
  int local_c8;
  uint uStack_c4;
  uint local_c0;
  uint local_bc [3];
  int local_b0;
  uint uStack_ac;
  undefined8 local_a8;
  longlong lStack_a0;
  int local_98;
  uint uStack_94;
  undefined8 local_90;
  uint auStack_88 [3];
  undefined4 uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  ulonglong local_6c;
  undefined4 uStack_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  lStack_a0 = 0;
  local_a8 = 0;
  local_6c = (ulonglong)param_6;
  uStack_64 = param_11;
  local_60 = param_12;
  uStack_5c = param_13;
  local_58 = param_14;
  uVar20 = 5;
  if (param_6 != 1 && param_17 != '\0') {
    uVar20 = 6;
  }
  uStack_94 = 5;
  uStack_ac = uStack_94;
  if ((param_12 & 0x40) != 0) {
    uStack_ac = uVar20;
  }
  if (param_16 != '\0') {
    uStack_ac = 9;
  }
  if ((0x210U >> (ulonglong)uStack_ac & 1) == 0) {
    if (uStack_ac == 5) {
      lStack_a0 = (ulonglong)param_5 << 0x20;
      goto LAB_1800845f0;
    }
  }
  else {
LAB_1800845f0:
    local_a8 = 0xffffffff00000000;
  }
  local_c0 = 0;
  local_bc[0] = 0;
  local_bc[1] = 0;
  local_90 = 0;
  auStack_88[0] = 0;
  auStack_88[1] = 0;
  uStack_c4 = uStack_94;
  if (param_6 != 1) {
    uStack_c4 = 6;
  }
  local_c8 = param_9;
  if (param_6 == 1) {
    uStack_94 = 3;
  }
  local_98 = param_10;
  piVar1 = &local_98;
  if (param_10 == 0) {
    piVar1 = (int *)0x0;
  }
  piVar2 = &local_c8;
  if (param_9 == 0) {
    piVar2 = (int *)0x0;
  }
  piVar14 = &local_b0;
  if (param_8 == 0) {
    piVar14 = (int *)0x0;
  }
  plVar21 = *(longlong **)param_1[2];
  local_b0 = param_8;
  auStack_88[2] = param_2;
  uStack_7c = param_3;
  local_78 = param_4;
  uStack_74 = param_5;
  local_70 = param_7;
  if (param_6 != 1) {
    bVar10 = false;
    iVar11 = (**(code **)(*plVar21 + 0x28))(plVar21,auStack_88 + 2,0,param_1 + 4);
    if (iVar11 < 0) goto LAB_18008499c;
  }
  local_6c = 1;
  iVar11 = (**(code **)(*plVar21 + 0x28))(plVar21,auStack_88 + 2,param_15,param_1 + 3);
  if (iVar11 < 0) {
    bVar10 = false;
  }
  else {
    plVar21 = *(longlong **)param_1[2];
    param_1[5] = 0;
    if (param_1[6] == 0) {
      uVar17 = CONCAT44(0,param_4 * param_5);
      lVar18 = uVar17 * 0x28;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar17;
      if (SUB168(auVar9 * ZEXT816(0x28),8) != 0) {
        lVar18 = -1;
      }
      lVar18 = thunk_FUN_1800ffaf8(lVar18);
      param_1[6] = lVar18;
      if (lVar18 != 0) {
        func_0x00018021cd00(lVar18,0,uVar17 * 0x28);
      }
    }
    lVar18 = param_1[6];
    bVar10 = lVar18 != 0;
    if ((lVar18 == 0) || (piVar14 == (int *)0x0)) {
LAB_180084744:
      if (lVar18 == 0) goto LAB_1800848e8;
      if (((piVar2 != (int *)0x0) || (piVar1 != (int *)0x0)) && (uVar20 = 0, param_5 != 0)) {
        puVar3 = &local_c0;
        lVar18 = param_1[4];
        puVar4 = local_bc;
        if (param_9 == 0) {
          puVar3 = (uint *)&DAT_00000008;
          puVar4 = (uint *)&DAT_0000000c;
        }
        puVar5 = (uint *)((longlong)&local_90 + 4);
        puVar6 = auStack_88;
        if (param_10 == 0) {
          puVar5 = (uint *)&DAT_0000000c;
          puVar6 = (uint *)&DAT_00000010;
        }
        do {
          uVar22 = 0;
          if (param_4 != 0) {
            do {
              if (piVar2 == (int *)0x0) {
                if (lVar18 == 0) {
                  puVar7 = auStack_88 + 1;
                  if (param_10 == 0) {
                    puVar7 = (uint *)&DAT_00000014;
                  }
                  *puVar7 = 1;
                  uVar16 = uVar22;
                  uVar19 = uVar20;
                }
                else {
                  uVar16 = uVar20;
                  uVar19 = 1;
                }
                *puVar5 = uVar16;
                *puVar6 = uVar19;
                lVar12 = 0x20;
                if (lVar18 == 0) {
                  lVar12 = 0x18;
                }
                uVar13 = *(undefined8 *)(lVar12 + (longlong)param_1);
                lVar12 = param_1[6] + (ulonglong)(uVar22 + uVar20 * param_4) * 0x28 + 8;
                pcVar15 = *(code **)(*plVar21 + 0x50);
                piVar14 = piVar1;
              }
              else {
                if (lVar18 == 0) {
                  puVar7 = local_bc + 1;
                  if (param_9 == 0) {
                    puVar7 = (uint *)&DAT_00000010;
                  }
                  *puVar7 = 1;
                  uVar16 = uVar22;
                  uVar19 = uVar20;
                }
                else {
                  uVar16 = uVar20;
                  uVar19 = 1;
                }
                lVar8 = 0x20;
                if (lVar18 == 0) {
                  lVar8 = 0x18;
                }
                *puVar3 = uVar16;
                lVar12 = param_1[6];
                *puVar4 = uVar19;
                uVar13 = *(undefined8 *)(lVar8 + (longlong)param_1);
                lVar12 = lVar12 + (ulonglong)(uVar22 + uVar20 * param_4) * 0x28;
                pcVar15 = *(code **)(*plVar21 + 0x48);
                piVar14 = piVar2;
              }
              iVar11 = (*pcVar15)(plVar21,uVar13,piVar14,lVar12);
              if (iVar11 < 0) {
                bVar10 = false;
                break;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < param_4);
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < param_5);
        if (bVar10 == false) goto LAB_1800848e8;
      }
LAB_180084960:
      if (bVar10 == false) goto LAB_180084964;
    }
    else {
      lVar12 = param_1[4];
      if ((lVar12 == 0) || (param_17 == '\0')) {
        lVar12 = param_1[3];
      }
      iVar11 = (**(code **)(*plVar21 + 0x38))(plVar21,lVar12,piVar14,param_1 + 5);
      if (-1 < iVar11) goto LAB_180084744;
      bVar10 = false;
LAB_1800848e8:
      uVar20 = 0;
      if (param_5 != 0) {
        do {
          uVar22 = 0;
          if (param_4 != 0) {
            do {
              uVar17 = (ulonglong)(uVar22 + uVar20 * param_4);
              plVar21 = *(longlong **)(param_1[6] + uVar17 * 0x28);
              if (plVar21 != (longlong *)0x0) {
                (**(code **)(*plVar21 + 0x10))();
                *(undefined8 *)(param_1[6] + uVar17 * 0x28) = 0;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < param_4);
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < param_5);
      }
      if ((longlong *)param_1[5] == (longlong *)0x0) goto LAB_180084960;
      (**(code **)(*(longlong *)param_1[5] + 0x10))();
      param_1[5] = 0;
LAB_180084964:
      (**(code **)(*(longlong *)param_1[3] + 0x10))();
      param_1[3] = 0;
    }
    if (bVar10 != false) goto LAB_18008499c;
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x10))();
    param_1[4] = 0;
  }
LAB_18008499c:
  lVar18 = param_1[4];
  if (lVar18 == 0) {
    if (param_1[3] != 0) {
      param_1[3] = param_1[3] +
                   (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
    }
  }
  else {
    param_1[4] = lVar18 + (ulonglong)
                          *(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
  }
  return bVar10;
}

