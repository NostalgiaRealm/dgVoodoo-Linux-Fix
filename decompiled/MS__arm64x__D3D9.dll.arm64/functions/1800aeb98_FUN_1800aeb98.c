/*
 * FUN_1800aeb98 at 1800aeb98
 * undefined FUN_1800aeb98(void)
 * Address ranges: 1800aeb98-1800af0b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800aeb98(longlong param_1,uint param_2,int param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_d0 [4];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined2 uStack_52;
  
  uStack_54 = param_3 != 0;
  uVar10 = (ulonglong)param_2;
  local_d0[0] = param_2;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    lVar14 = param_1 + -0x6520;
    lVar16 = FUN_180009f08(lVar14,local_d0);
    if (lVar16 == 0) {
      uVar5 = FUN_180016330(lVar14,local_d0,param_1 + -0x64d0);
      uVar5 = FUN_180016d90(uVar5,&local_c0,param_1 + -0x64d0);
      FUN_1800160e8(param_1 + -0x6508,local_d0,uVar5);
    }
    plVar6 = (longlong *)(param_1 + -0x64e0);
    uVar11 = *(uint *)(param_1 + -0x64d8);
    uVar10 = 0;
    if (uVar11 != 0) {
      do {
        if (*(uint *)(*plVar6 + uVar10 * 4) == param_2) {
          if ((int)uVar10 != -1) {
            if (param_3 != 0) {
              return 0;
            }
            lVar16 = *(longlong *)(param_1 + -0x64e0);
            uVar10 = 0;
            while (*(uint *)(lVar16 + uVar10 * 4) != param_2) {
              uVar7 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar7;
              if (7 < uVar7) {
                if (uVar7 == 8) {
                  uVar10 = 8;
                  while (uVar7 = (uint)uVar10, uVar7 < uVar11) {
                    if (*(uint *)(lVar16 + uVar10 * 4) == param_2) {
                      puVar12 = (uint *)(param_1 + -0x64d8);
                      if (*puVar12 <= uVar7) {
                        return 0;
                      }
                      while (uVar8 = uVar7 + 1, uVar8 < uVar11) {
                        *(undefined4 *)(*plVar6 + (ulonglong)uVar7 * 4) =
                             *(undefined4 *)(*plVar6 + (ulonglong)uVar8 * 4);
                        uVar7 = uVar8;
                        uVar11 = *(uint *)(param_1 + -0x64d8);
                      }
                      *puVar12 = *puVar12 - 1;
                      return 0;
                    }
                    uVar10 = (ulonglong)(uVar7 + 1);
                  }
                }
                return 0;
              }
            }
            uVar11 = *(uint *)(param_1 + -0x64d8);
            if (8 < uVar11) {
              uVar11 = uVar11 - 1;
              *(uint *)(param_1 + -0x64d8) = uVar11;
              *(undefined4 *)(*(longlong *)(param_1 + -0x64e0) + uVar10 * 4) =
                   *(undefined4 *)(*plVar6 + (ulonglong)uVar11 * 4);
              local_d0[0] = param_2;
              lVar16 = FUN_180009f08(lVar14,local_d0);
              if (lVar16 == 0) {
                return 0;
              }
              (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xc0))
                        (*(longlong **)(param_1 + -0x6810),uVar10 & 0xffffffff);
              return 0;
            }
            *(undefined4 *)(lVar16 + uVar10 * 4) = 0xffffffff;
            uVar5 = 0;
            local_d0[0] = param_2;
            goto LAB_1800af08c;
          }
          break;
        }
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < uVar11);
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar10 = 0;
    while (*(int *)(*(longlong *)(param_1 + -0x64e0) + uVar10 * 4) != -1) {
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
      if (7 < uVar11) {
        if (uVar11 != 8) {
          return 0;
        }
        local_d0[0] = param_2;
        FUN_180003690(plVar6,local_d0);
        return 0;
      }
    }
    *(uint *)(*(longlong *)(param_1 + -0x64e0) + uVar10 * 4) = param_2;
    local_d0[0] = param_2;
    lVar16 = FUN_180009f08(lVar14,local_d0);
    if (lVar16 != 0) {
      (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xc0))
                (*(longlong **)(param_1 + -0x6810),uVar10);
    }
    uVar5 = 1;
LAB_1800af08c:
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 200))
              (*(longlong **)(param_1 + -0x6810),uVar10,uVar5);
    return 0;
  }
  uVar11 = 0;
  lVar16 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  uVar7 = *(uint *)(lVar16 + 0x4ac8);
  if (uVar7 != 0) {
    lVar14 = *(longlong *)(lVar16 + 0x4ac0);
    uVar8 = uVar7;
    do {
      uVar4 = uVar8 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar4;
      uVar15 = *(ulonglong *)(lVar14 + uVar9 * 0x80);
      if (uVar15 <= param_2) {
        if (param_2 <= uVar15) break;
        uVar11 = uVar4 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar11);
    if ((uint)uVar9 != uVar7) {
      uVar9 = uVar9 * 0x80;
      if ((*(ulonglong *)(lVar14 + uVar9) == (ulonglong)param_2) && (lVar14 + (uVar9 | 0xc) != 0)) {
        *(undefined1 *)(lVar14 + uVar9 + 0x78) = uStack_54;
        return 0;
      }
    }
  }
  uStack_b8 = *(undefined8 *)(param_1 + -0x64c8);
  local_c0 = *(undefined8 *)(param_1 + -0x64d0);
  uStack_a8 = *(undefined8 *)(param_1 + -0x64b8);
  uStack_b0 = *(undefined8 *)(param_1 + -0x64c0);
  local_60 = *(undefined8 *)(param_1 + -0x6470);
  uVar9 = 0;
  uStack_98 = *(undefined8 *)(param_1 + -0x64a8);
  local_a0 = *(undefined8 *)(param_1 + -0x64b0);
  uStack_88 = *(undefined8 *)(param_1 + -0x6498);
  uStack_90 = *(undefined8 *)(param_1 + -0x64a0);
  uStack_58 = *(undefined4 *)(param_1 + -0x6468);
  uStack_78 = *(undefined8 *)(param_1 + -0x6488);
  local_80 = *(undefined8 *)(param_1 + -0x6490);
  uStack_68 = *(undefined8 *)(param_1 + -0x6478);
  uStack_70 = *(undefined8 *)(param_1 + -0x6480);
  uStack_53 = 1;
  uVar11 = 0;
  if (uVar7 != 0) {
    uVar8 = uVar7;
    do {
      uVar4 = uVar8 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar4;
      uVar15 = *(ulonglong *)(*(longlong *)(lVar16 + 0x4ac0) + uVar9 * 0x80);
      if (uVar15 <= uVar10) {
        if (uVar10 <= uVar15) break;
        uVar11 = uVar4 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar11);
  }
  plVar6 = (longlong *)(lVar16 + 0x4ac0);
  if (((uint)uVar9 != uVar7) && (puVar1 = (ulonglong *)(*plVar6 + uVar9 * 0x80), *puVar1 == uVar10))
  {
    *(undefined8 *)((longlong)puVar1 + 0x14) = uStack_b8;
    *(undefined8 *)((longlong)puVar1 + 0xc) = local_c0;
    *(undefined8 *)((longlong)puVar1 + 0x24) = uStack_a8;
    *(undefined8 *)((longlong)puVar1 + 0x1c) = uStack_b0;
    *(undefined8 *)((longlong)puVar1 + 0x34) = uStack_98;
    *(undefined8 *)((longlong)puVar1 + 0x2c) = local_a0;
    *(undefined8 *)((longlong)puVar1 + 0x44) = uStack_88;
    *(undefined8 *)((longlong)puVar1 + 0x3c) = uStack_90;
    *(undefined8 *)((longlong)puVar1 + 0x54) = uStack_78;
    *(undefined8 *)((longlong)puVar1 + 0x4c) = local_80;
    *(undefined8 *)((longlong)puVar1 + 100) = uStack_68;
    *(undefined8 *)((longlong)puVar1 + 0x5c) = uStack_70;
    *(ulonglong *)((longlong)puVar1 + 0x74) =
         CONCAT26(uStack_52,CONCAT15(1,CONCAT14(uStack_54,uStack_58)));
    *(undefined8 *)((longlong)puVar1 + 0x6c) = local_60;
    return 0;
  }
  uVar11 = *(uint *)(lVar16 + 0x4acc);
  if (uVar11 == uVar7) {
    uVar7 = 0x10;
    if (uVar11 != 0) {
      uVar7 = uVar11 << 1;
    }
    lVar14 = thunk_FUN_1800ffaf8((ulonglong)uVar7 << 7);
    if (lVar14 != 0) {
      uVar15 = 0;
      if (*(int *)(lVar16 + 0x4ac8) != 0) {
        do {
          uVar11 = (int)uVar15 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(lVar16 + 0x4ac0) + uVar15 * 0x80);
          puVar3 = (undefined8 *)(lVar14 + uVar15 * 0x80);
          uVar18 = *puVar2;
          uVar17 = puVar2[3];
          uVar5 = puVar2[2];
          puVar3[1] = puVar2[1];
          *puVar3 = uVar18;
          puVar3[3] = uVar17;
          puVar3[2] = uVar5;
          uVar18 = puVar2[4];
          uVar17 = puVar2[7];
          uVar5 = puVar2[6];
          puVar3[5] = puVar2[5];
          puVar3[4] = uVar18;
          puVar3[7] = uVar17;
          puVar3[6] = uVar5;
          uVar18 = puVar2[8];
          uVar17 = puVar2[0xb];
          uVar5 = puVar2[10];
          puVar3[9] = puVar2[9];
          puVar3[8] = uVar18;
          puVar3[0xb] = uVar17;
          puVar3[10] = uVar5;
          uVar18 = puVar2[0xc];
          uVar17 = puVar2[0xf];
          uVar5 = puVar2[0xe];
          puVar3[0xd] = puVar2[0xd];
          puVar3[0xc] = uVar18;
          puVar3[0xf] = uVar17;
          puVar3[0xe] = uVar5;
          uVar15 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(lVar16 + 0x4ac8));
      }
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar16 + 0x4ab8));
      *(longlong *)(lVar16 + 0x4ab8) = lVar14;
      *plVar6 = lVar14;
      *(uint *)(lVar16 + 0x4acc) = uVar7;
    }
  }
  uVar15 = (ulonglong)*(uint *)(lVar16 + 0x4ac8);
  if (*(uint *)(lVar16 + 0x4acc) == *(uint *)(lVar16 + 0x4ac8)) {
    return 0;
  }
  while ((uint)uVar9 < (uint)uVar15) {
    uVar13 = (ulonglong)((uint)uVar15 - 1);
    puVar2 = (undefined8 *)(*plVar6 + uVar15 * 0x80);
    puVar3 = (undefined8 *)(*plVar6 + uVar13 * 0x80);
    uVar18 = *puVar3;
    uVar17 = puVar3[3];
    uVar5 = puVar3[2];
    puVar2[1] = puVar3[1];
    *puVar2 = uVar18;
    puVar2[3] = uVar17;
    puVar2[2] = uVar5;
    uVar18 = puVar3[4];
    uVar17 = puVar3[7];
    uVar5 = puVar3[6];
    puVar2[5] = puVar3[5];
    puVar2[4] = uVar18;
    puVar2[7] = uVar17;
    puVar2[6] = uVar5;
    uVar18 = puVar3[8];
    uVar17 = puVar3[0xb];
    uVar5 = puVar3[10];
    puVar2[9] = puVar3[9];
    puVar2[8] = uVar18;
    puVar2[0xb] = uVar17;
    puVar2[10] = uVar5;
    uVar18 = puVar3[0xc];
    uVar17 = puVar3[0xf];
    uVar5 = puVar3[0xe];
    puVar2[0xd] = puVar3[0xd];
    puVar2[0xc] = uVar18;
    puVar2[0xf] = uVar17;
    puVar2[0xe] = uVar5;
    uVar15 = uVar13;
  }
  lVar14 = uVar9 * 0x80;
  *(int *)(lVar16 + 0x4ac8) = *(int *)(lVar16 + 0x4ac8) + 1;
  *(uint *)(lVar14 + *plVar6 + 8) = param_2;
  lVar16 = lVar14 + *plVar6;
  *(undefined8 *)(lVar16 + 0x14) = uStack_b8;
  *(undefined8 *)(lVar16 + 0xc) = local_c0;
  *(undefined8 *)(lVar16 + 0x24) = uStack_a8;
  *(undefined8 *)(lVar16 + 0x1c) = uStack_b0;
  *(undefined8 *)(lVar16 + 0x34) = uStack_98;
  *(undefined8 *)(lVar16 + 0x2c) = local_a0;
  *(undefined8 *)(lVar16 + 0x44) = uStack_88;
  *(undefined8 *)(lVar16 + 0x3c) = uStack_90;
  *(undefined8 *)(lVar16 + 0x54) = uStack_78;
  *(undefined8 *)(lVar16 + 0x4c) = local_80;
  *(undefined8 *)(lVar16 + 100) = uStack_68;
  *(undefined8 *)(lVar16 + 0x5c) = uStack_70;
  *(ulonglong *)(lVar16 + 0x74) =
       CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT14(uStack_54,uStack_58)));
  *(undefined8 *)(lVar16 + 0x6c) = local_60;
  *(ulonglong *)(*plVar6 + lVar14) = uVar10;
  return 0;
}

