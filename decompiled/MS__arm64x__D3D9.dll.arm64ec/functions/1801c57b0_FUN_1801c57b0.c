/*
 * FUN_1801c57b0 at 1801c57b0
 * undefined FUN_1801c57b0(void)
 * Address ranges: 1801c57b0-1801c5d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801c57b0(longlong param_1,uint param_2,int param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint *puVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *pcVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint local_c0 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  
  uStack_44 = param_3 != 0;
  uVar13 = (ulonglong)param_2;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    lVar17 = param_1 + -0x6520;
    local_c0[0] = param_2;
    lVar19 = FUN_18010d018(lVar17,local_c0);
    if (lVar19 == 0) {
      uVar6 = FUN_18011f600(lVar17,local_c0,param_1 + -0x64d0);
      uVar6 = FUN_180120100(uVar6,&local_b0,param_1 + -0x64d0);
      FUN_18011f3b0(param_1 + -0x6508,local_c0,uVar6);
    }
    plVar7 = (longlong *)(param_1 + -0x64e0);
    uVar14 = *(uint *)(param_1 + -0x64d8);
    uVar13 = 0;
    if (uVar14 != 0) {
      do {
        if (*(uint *)(*plVar7 + uVar13 * 4) == param_2) {
          if ((int)uVar13 != -1) {
            if (param_3 != 0) {
              return 0;
            }
            lVar19 = *(longlong *)(param_1 + -0x64e0);
            uVar13 = 0;
            while (*(uint *)(lVar19 + uVar13 * 4) != param_2) {
              uVar9 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar9;
              if (7 < uVar9) {
                if (uVar9 == 8) {
                  uVar13 = 8;
                  while (uVar9 = (uint)uVar13, uVar9 < uVar14) {
                    if (*(uint *)(lVar19 + uVar13 * 4) == param_2) {
                      puVar15 = (uint *)(param_1 + -0x64d8);
                      if (*puVar15 <= uVar9) {
                        return 0;
                      }
                      while (uVar11 = uVar9 + 1, uVar11 < uVar14) {
                        *(undefined4 *)(*plVar7 + (ulonglong)uVar9 * 4) =
                             *(undefined4 *)(*plVar7 + (ulonglong)uVar11 * 4);
                        uVar9 = uVar11;
                        uVar14 = *(uint *)(param_1 + -0x64d8);
                      }
                      *puVar15 = *puVar15 - 1;
                      return 0;
                    }
                    uVar13 = (ulonglong)(uVar9 + 1);
                  }
                }
                return 0;
              }
            }
            uVar14 = *(uint *)(param_1 + -0x64d8);
            if (8 < uVar14) {
              uVar14 = uVar14 - 1;
              *(uint *)(param_1 + -0x64d8) = uVar14;
              *(undefined4 *)(*(longlong *)(param_1 + -0x64e0) + uVar13 * 4) =
                   *(undefined4 *)(*plVar7 + (ulonglong)uVar14 * 4);
              local_c0[0] = param_2;
              lVar19 = FUN_18010d018(lVar17,local_c0);
              if (lVar19 == 0) {
                return 0;
              }
              uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
              (*extraout_x11)(uVar6,uVar13 & 0xffffffff);
              return 0;
            }
            *(undefined4 *)(lVar19 + uVar13 * 4) = 0xffffffff;
            local_c0[0] = param_2;
            uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            uVar8 = 0;
            uVar13 = uVar13 & 0xffffffff;
            pcVar16 = extraout_x11_00;
            goto LAB_1801c5d18;
          }
          break;
        }
        uVar9 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar9;
      } while (uVar9 < uVar14);
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar13 = 0;
    while (*(int *)(*(longlong *)(param_1 + -0x64e0) + uVar13 * 4) != -1) {
      uVar14 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar14;
      if (7 < uVar14) {
        if (uVar14 != 8) {
          return 0;
        }
        local_c0[0] = param_2;
        FUN_180105980(plVar7,local_c0);
        return 0;
      }
    }
    *(uint *)(*(longlong *)(param_1 + -0x64e0) + uVar13 * 4) = param_2;
    local_c0[0] = param_2;
    lVar19 = FUN_18010d018(lVar17,local_c0);
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    if (lVar19 != 0) {
      uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11_01)(uVar6,uVar13);
    }
    uVar6 = (*(code *)puVar5)(0x18021e000);
    uVar8 = 1;
    pcVar16 = extraout_x11_02;
LAB_1801c5d18:
    (*pcVar16)(uVar6,uVar13,uVar8);
    return 0;
  }
  uVar14 = 0;
  lVar19 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  uVar9 = *(uint *)(lVar19 + 0x4ac8);
  if (uVar9 != 0) {
    lVar17 = *(longlong *)(lVar19 + 0x4ac0);
    uVar11 = uVar9;
    do {
      uVar4 = uVar11 + uVar14 >> 1;
      uVar12 = (ulonglong)uVar4;
      uVar10 = *(ulonglong *)(lVar17 + uVar12 * 0x80);
      if (uVar10 <= param_2) {
        if (param_2 <= uVar10) break;
        uVar14 = uVar4 + 1;
        uVar12 = (ulonglong)uVar14;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != uVar14);
    if ((uint)uVar12 != uVar9) {
      uVar12 = uVar12 * 0x80;
      if ((*(ulonglong *)(lVar17 + uVar12) == (ulonglong)param_2) && (lVar17 + (uVar12 | 0xc) != 0))
      {
        *(undefined1 *)(lVar17 + uVar12 + 0x78) = uStack_44;
        return 0;
      }
    }
  }
  uStack_a8 = *(undefined8 *)(param_1 + -0x64c8);
  local_b0 = *(undefined8 *)(param_1 + -0x64d0);
  uStack_98 = *(undefined8 *)(param_1 + -0x64b8);
  uStack_a0 = *(undefined8 *)(param_1 + -0x64c0);
  local_50 = *(undefined8 *)(param_1 + -0x6470);
  uVar12 = 0;
  uStack_88 = *(undefined8 *)(param_1 + -0x64a8);
  local_90 = *(undefined8 *)(param_1 + -0x64b0);
  uStack_78 = *(undefined8 *)(param_1 + -0x6498);
  uStack_80 = *(undefined8 *)(param_1 + -0x64a0);
  uStack_48 = *(undefined4 *)(param_1 + -0x6468);
  uStack_68 = *(undefined8 *)(param_1 + -0x6488);
  local_70 = *(undefined8 *)(param_1 + -0x6490);
  uStack_58 = *(undefined8 *)(param_1 + -0x6478);
  uStack_60 = *(undefined8 *)(param_1 + -0x6480);
  uStack_43 = 1;
  uVar14 = 0;
  if (uVar9 != 0) {
    uVar11 = uVar9;
    do {
      uVar4 = uVar11 + uVar14 >> 1;
      uVar12 = (ulonglong)uVar4;
      uVar10 = *(ulonglong *)(*(longlong *)(lVar19 + 0x4ac0) + uVar12 * 0x80);
      if (uVar10 <= uVar13) {
        if (uVar13 <= uVar10) break;
        uVar14 = uVar4 + 1;
        uVar12 = (ulonglong)uVar14;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != uVar14);
  }
  plVar7 = (longlong *)(lVar19 + 0x4ac0);
  if (((uint)uVar12 != uVar9) &&
     (puVar1 = (ulonglong *)(*plVar7 + uVar12 * 0x80), *puVar1 == uVar13)) {
    *(undefined8 *)((longlong)puVar1 + 0x14) = uStack_a8;
    *(undefined8 *)((longlong)puVar1 + 0xc) = local_b0;
    *(undefined8 *)((longlong)puVar1 + 0x24) = uStack_98;
    *(undefined8 *)((longlong)puVar1 + 0x1c) = uStack_a0;
    *(undefined8 *)((longlong)puVar1 + 0x34) = uStack_88;
    *(undefined8 *)((longlong)puVar1 + 0x2c) = local_90;
    *(undefined8 *)((longlong)puVar1 + 0x44) = uStack_78;
    *(undefined8 *)((longlong)puVar1 + 0x3c) = uStack_80;
    *(undefined8 *)((longlong)puVar1 + 0x54) = uStack_68;
    *(undefined8 *)((longlong)puVar1 + 0x4c) = local_70;
    *(undefined8 *)((longlong)puVar1 + 100) = uStack_58;
    *(undefined8 *)((longlong)puVar1 + 0x5c) = uStack_60;
    *(ulonglong *)((longlong)puVar1 + 0x74) =
         CONCAT26(uStack_42,CONCAT15(1,CONCAT14(uStack_44,uStack_48)));
    *(undefined8 *)((longlong)puVar1 + 0x6c) = local_50;
    return 0;
  }
  uVar14 = *(uint *)(lVar19 + 0x4acc);
  if (uVar14 == uVar9) {
    local_c0[0] = 0x10;
    if (uVar14 != 0) {
      local_c0[0] = uVar14 << 1;
    }
    lVar17 = FUN_18021c090((ulonglong)local_c0[0] << 7);
    if (lVar17 != 0) {
      uVar10 = 0;
      if (*(int *)(lVar19 + 0x4ac8) != 0) {
        do {
          uVar14 = (int)uVar10 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(lVar19 + 0x4ac0) + uVar10 * 0x80);
          puVar3 = (undefined8 *)(lVar17 + uVar10 * 0x80);
          uVar6 = *puVar2;
          uVar20 = puVar2[3];
          uVar8 = puVar2[2];
          puVar3[1] = puVar2[1];
          *puVar3 = uVar6;
          puVar3[3] = uVar20;
          puVar3[2] = uVar8;
          uVar6 = puVar2[4];
          uVar20 = puVar2[7];
          uVar8 = puVar2[6];
          puVar3[5] = puVar2[5];
          puVar3[4] = uVar6;
          puVar3[7] = uVar20;
          puVar3[6] = uVar8;
          uVar6 = puVar2[8];
          uVar20 = puVar2[0xb];
          uVar8 = puVar2[10];
          puVar3[9] = puVar2[9];
          puVar3[8] = uVar6;
          puVar3[0xb] = uVar20;
          puVar3[10] = uVar8;
          uVar6 = puVar2[0xc];
          uVar20 = puVar2[0xf];
          uVar8 = puVar2[0xe];
          puVar3[0xd] = puVar2[0xd];
          puVar3[0xc] = uVar6;
          puVar3[0xf] = uVar20;
          puVar3[0xe] = uVar8;
          uVar10 = (ulonglong)uVar14;
        } while (uVar14 < *(uint *)(lVar19 + 0x4ac8));
      }
      FUN_18021c0c0(*(undefined8 *)(lVar19 + 0x4ab8));
      *(longlong *)(lVar19 + 0x4ab8) = lVar17;
      *plVar7 = lVar17;
      *(uint *)(lVar19 + 0x4acc) = local_c0[0];
    }
  }
  uVar10 = (ulonglong)*(uint *)(lVar19 + 0x4ac8);
  if (*(uint *)(lVar19 + 0x4acc) == *(uint *)(lVar19 + 0x4ac8)) {
    return 0;
  }
  while ((uint)uVar12 < (uint)uVar10) {
    uVar18 = (ulonglong)((uint)uVar10 - 1);
    puVar2 = (undefined8 *)(*plVar7 + uVar10 * 0x80);
    puVar3 = (undefined8 *)(*plVar7 + uVar18 * 0x80);
    uVar6 = *puVar3;
    uVar20 = puVar3[3];
    uVar8 = puVar3[2];
    puVar2[1] = puVar3[1];
    *puVar2 = uVar6;
    puVar2[3] = uVar20;
    puVar2[2] = uVar8;
    uVar6 = puVar3[4];
    uVar20 = puVar3[7];
    uVar8 = puVar3[6];
    puVar2[5] = puVar3[5];
    puVar2[4] = uVar6;
    puVar2[7] = uVar20;
    puVar2[6] = uVar8;
    uVar6 = puVar3[8];
    uVar20 = puVar3[0xb];
    uVar8 = puVar3[10];
    puVar2[9] = puVar3[9];
    puVar2[8] = uVar6;
    puVar2[0xb] = uVar20;
    puVar2[10] = uVar8;
    uVar6 = puVar3[0xc];
    uVar20 = puVar3[0xf];
    uVar8 = puVar3[0xe];
    puVar2[0xd] = puVar3[0xd];
    puVar2[0xc] = uVar6;
    puVar2[0xf] = uVar20;
    puVar2[0xe] = uVar8;
    uVar10 = uVar18;
  }
  lVar17 = uVar12 * 0x80;
  *(int *)(lVar19 + 0x4ac8) = *(int *)(lVar19 + 0x4ac8) + 1;
  *(uint *)(lVar17 + *plVar7 + 8) = param_2;
  lVar19 = lVar17 + *plVar7;
  *(undefined8 *)(lVar19 + 0x14) = uStack_a8;
  *(undefined8 *)(lVar19 + 0xc) = local_b0;
  *(undefined8 *)(lVar19 + 0x24) = uStack_98;
  *(undefined8 *)(lVar19 + 0x1c) = uStack_a0;
  *(undefined8 *)(lVar19 + 0x34) = uStack_88;
  *(undefined8 *)(lVar19 + 0x2c) = local_90;
  *(undefined8 *)(lVar19 + 0x44) = uStack_78;
  *(undefined8 *)(lVar19 + 0x3c) = uStack_80;
  *(undefined8 *)(lVar19 + 0x54) = uStack_68;
  *(undefined8 *)(lVar19 + 0x4c) = local_70;
  *(undefined8 *)(lVar19 + 100) = uStack_58;
  *(undefined8 *)(lVar19 + 0x5c) = uStack_60;
  *(ulonglong *)(lVar19 + 0x74) =
       CONCAT26(uStack_42,CONCAT15(uStack_43,CONCAT14(uStack_44,uStack_48)));
  *(undefined8 *)(lVar19 + 0x6c) = local_50;
  *(ulonglong *)(*plVar7 + lVar17) = uVar13;
  return 0;
}

