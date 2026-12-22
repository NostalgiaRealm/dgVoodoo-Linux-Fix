/*
 * FUN_1002b770 at 1002b770
 * undefined FUN_1002b770(void)
 * Address ranges: 1002b770-1002bd3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b770(int param_1,uint param_2,byte param_3)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint local_d0;
  undefined1 auStack_cc [12];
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
  byte bStack_54;
  undefined1 uStack_53;
  undefined2 uStack_52;
  
  uVar13 = (ulonglong)param_2;
  local_d0 = param_2;
  FUN_1017bef0(auStack_cc);
  if (*(char *)(param_1 + 0x3c4) == '\0') {
    iVar7 = param_1 + 0x2ec;
    iVar10 = FUN_10014cc8(iVar7,&local_d0);
    if (iVar10 == 0) {
      uVar12 = FUN_1002c228(iVar7,&local_d0,param_1 + 0x324);
      uVar11 = FUN_1002c838(uVar12,&local_c0,param_1 + 0x324);
      FUN_1002bf90(param_1 + 0x2fc,&local_d0,uVar11);
    }
    puVar1 = (uint *)(param_1 + 0x31c);
    uVar15 = *puVar1;
    piVar21 = (int *)(param_1 + 0x318);
    if (uVar15 != 0) {
      uVar17 = 0;
      do {
        if (*(uint *)(*piVar21 + uVar17 * 4) == param_2) {
          if (uVar17 != 0xffffffff) {
            if ((param_3 & 1) != 0) goto LAB_1002bd1c;
            uVar13 = 0;
            goto LAB_1002bb50;
          }
          break;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar15);
    }
    if ((param_3 & 1) != 0) {
      uVar15 = 0;
      do {
        puVar1 = (uint *)(*piVar21 + uVar15 * 4);
        if (*puVar1 == 0xffffffff) {
          *puVar1 = param_2;
          local_d0 = param_2;
          uVar13 = FUN_10014cc8(iVar7,&local_d0);
          pcVar16 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          uVar20 = uVar13 & 0xffffffff;
          if ((int)uVar13 != 0) {
            uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11_01)(uVar11,uVar15,uVar20 & 0xffffffff);
          }
          uVar11 = (*pcVar16)();
          uVar12 = 1;
          uVar13 = (ulonglong)uVar15;
          pcVar16 = extraout_w11_02;
LAB_1002bd14:
          (*pcVar16)(uVar11,uVar13,uVar12);
          goto LAB_1002bd1c;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < 8);
      local_d0 = param_2;
      if (uVar15 == 8) {
        FUN_10007a20(piVar21,&local_d0);
      }
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x3b4) + *(int *)(param_1 + 0x3c0) * 4);
    uVar15 = *(uint *)(iVar7 + 0x4ab4);
    if (uVar15 != 0) {
      uVar17 = 0;
      uVar18 = uVar15;
      do {
        uVar19 = uVar18 + uVar17 >> 1;
        uVar20 = *(ulonglong *)(*(int *)(iVar7 + 0x4ab0) + uVar19 * 0x80);
        uVar8 = uVar19;
        if (uVar20 <= uVar13) {
          if (uVar13 <= uVar20) break;
          uVar17 = uVar19 + 1;
          uVar19 = uVar17;
          uVar8 = uVar18;
        }
        uVar18 = uVar8;
      } while (uVar18 != uVar17);
      if (uVar19 != uVar15) {
        iVar10 = *(int *)(iVar7 + 0x4ab0);
        uVar19 = uVar19 * 0x80;
        if ((*(ulonglong *)(uVar19 + iVar10) == uVar13) && ((uVar19 | 0xc) + iVar10 != 0)) {
          *(byte *)((uVar19 | 0x78) + iVar10) = param_3;
          goto LAB_1002bd1c;
        }
      }
    }
    piVar21 = (int *)(iVar7 + 0x4ab0);
    uStack_b8 = *(undefined8 *)(param_1 + 0x32c);
    local_c0 = *(undefined8 *)(param_1 + 0x324);
    uStack_a8 = *(undefined8 *)(param_1 + 0x33c);
    uStack_b0 = *(undefined8 *)(param_1 + 0x334);
    local_60 = *(undefined8 *)(param_1 + 900);
    uVar17 = 0;
    uStack_98 = *(undefined8 *)(param_1 + 0x34c);
    local_a0 = *(undefined8 *)(param_1 + 0x344);
    uStack_88 = *(undefined8 *)(param_1 + 0x35c);
    uStack_90 = *(undefined8 *)(param_1 + 0x354);
    uStack_58 = *(undefined4 *)(param_1 + 0x38c);
    uStack_78 = *(undefined8 *)(param_1 + 0x36c);
    local_80 = *(undefined8 *)(param_1 + 0x364);
    uStack_68 = *(undefined8 *)(param_1 + 0x37c);
    uStack_70 = *(undefined8 *)(param_1 + 0x374);
    uStack_53 = 1;
    if (uVar15 != 0) {
      uVar18 = 0;
      uVar19 = uVar15;
      do {
        uVar17 = uVar19 + uVar18 >> 1;
        uVar20 = *(ulonglong *)(*(int *)(iVar7 + 0x4ab0) + uVar17 * 0x80);
        uVar8 = uVar17;
        if (uVar20 <= uVar13) {
          if (uVar13 <= uVar20) break;
          uVar18 = uVar17 + 1;
          uVar17 = uVar18;
          uVar8 = uVar19;
        }
        uVar19 = uVar8;
      } while (uVar19 != uVar18);
    }
    bStack_54 = param_3;
    if ((uVar17 == uVar15) || (puVar2 = (ulonglong *)(*piVar21 + uVar17 * 0x80), *puVar2 != uVar13))
    {
      uVar18 = *(uint *)(iVar7 + 0x4ab8);
      if (uVar18 == uVar15) {
        iVar10 = 0x10;
        if (uVar18 != 0) {
          iVar10 = uVar18 << 1;
        }
        iVar9 = 0x800;
        if (uVar18 != 0) {
          iVar9 = uVar18 << 8;
        }
        iVar9 = FUN_10156250(iVar9);
        if (iVar9 != 0) {
          uVar15 = 0;
          if (*(int *)(iVar7 + 0x4ab4) != 0) {
            do {
              puVar3 = (undefined8 *)(*piVar21 + uVar15 * 0x80);
              puVar4 = (undefined8 *)(iVar9 + uVar15 * 0x80);
              uVar15 = uVar15 + 1;
              uVar23 = *puVar3;
              uVar22 = puVar3[3];
              uVar12 = puVar3[2];
              puVar4[1] = puVar3[1];
              *puVar4 = uVar23;
              puVar4[3] = uVar22;
              puVar4[2] = uVar12;
              uVar23 = puVar3[4];
              uVar22 = puVar3[7];
              uVar12 = puVar3[6];
              puVar4[5] = puVar3[5];
              puVar4[4] = uVar23;
              puVar4[7] = uVar22;
              puVar4[6] = uVar12;
              uVar23 = puVar3[8];
              uVar22 = puVar3[0xb];
              uVar12 = puVar3[10];
              puVar4[9] = puVar3[9];
              puVar4[8] = uVar23;
              puVar4[0xb] = uVar22;
              puVar4[10] = uVar12;
              uVar23 = puVar3[0xc];
              uVar22 = puVar3[0xf];
              uVar12 = puVar3[0xe];
              puVar4[0xd] = puVar3[0xd];
              puVar4[0xc] = uVar23;
              puVar4[0xf] = uVar22;
              puVar4[0xe] = uVar12;
            } while (uVar15 < *(uint *)(iVar7 + 0x4ab4));
          }
          FUN_10156270(*(undefined4 *)(iVar7 + 0x4aac));
          *(int *)(iVar7 + 0x4aac) = iVar9;
          *piVar21 = iVar9;
          *(int *)(iVar7 + 0x4ab8) = iVar10;
        }
      }
      uVar15 = *(uint *)(iVar7 + 0x4ab4);
      if (*(uint *)(iVar7 + 0x4ab8) != uVar15) {
        for (; uVar17 < uVar15; uVar15 = uVar15 - 1) {
          puVar3 = (undefined8 *)(*piVar21 + uVar15 * 0x80);
          puVar3[1] = puVar3[-0xf];
          *puVar3 = puVar3[-0x10];
          puVar3[3] = puVar3[-0xd];
          puVar3[2] = puVar3[-0xe];
          puVar3[5] = puVar3[-0xb];
          puVar3[4] = puVar3[-0xc];
          puVar3[7] = puVar3[-9];
          puVar3[6] = puVar3[-10];
          puVar3[9] = puVar3[-7];
          puVar3[8] = puVar3[-8];
          puVar3[0xb] = puVar3[-5];
          puVar3[10] = puVar3[-6];
          puVar3[0xd] = puVar3[-3];
          puVar3[0xc] = puVar3[-4];
          puVar3[0xf] = puVar3[-1];
          puVar3[0xe] = puVar3[-2];
        }
        *(int *)(iVar7 + 0x4ab4) = *(int *)(iVar7 + 0x4ab4) + 1;
        *(uint *)(*piVar21 + uVar17 * 0x80 + 8) = param_2;
        iVar7 = *piVar21 + uVar17 * 0x80;
        *(undefined8 *)(iVar7 + 0x14) = uStack_b8;
        *(undefined8 *)(iVar7 + 0xc) = local_c0;
        *(undefined8 *)(iVar7 + 0x24) = uStack_a8;
        *(undefined8 *)(iVar7 + 0x1c) = uStack_b0;
        *(undefined8 *)(iVar7 + 0x34) = uStack_98;
        *(undefined8 *)(iVar7 + 0x2c) = local_a0;
        *(undefined8 *)(iVar7 + 0x44) = uStack_88;
        *(undefined8 *)(iVar7 + 0x3c) = uStack_90;
        *(undefined8 *)(iVar7 + 0x54) = uStack_78;
        *(undefined8 *)(iVar7 + 0x4c) = local_80;
        *(undefined8 *)(iVar7 + 100) = uStack_68;
        *(undefined8 *)(iVar7 + 0x5c) = uStack_70;
        *(ulonglong *)(iVar7 + 0x74) =
             CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT14(bStack_54,uStack_58)));
        *(undefined8 *)(iVar7 + 0x6c) = local_60;
        *(ulonglong *)(*piVar21 + uVar17 * 0x80) = uVar13;
      }
    }
    else {
      *(undefined8 *)((int)puVar2 + 0x14) = uStack_b8;
      *(undefined8 *)((int)puVar2 + 0xc) = local_c0;
      *(undefined8 *)((int)puVar2 + 0x24) = uStack_a8;
      *(undefined8 *)((int)puVar2 + 0x1c) = uStack_b0;
      *(undefined8 *)((int)puVar2 + 0x34) = uStack_98;
      *(undefined8 *)((int)puVar2 + 0x2c) = local_a0;
      *(undefined8 *)((int)puVar2 + 0x44) = uStack_88;
      *(undefined8 *)((int)puVar2 + 0x3c) = uStack_90;
      *(undefined8 *)((int)puVar2 + 0x54) = uStack_78;
      *(undefined8 *)((int)puVar2 + 0x4c) = local_80;
      *(undefined8 *)((int)puVar2 + 100) = uStack_68;
      *(undefined8 *)((int)puVar2 + 0x5c) = uStack_70;
      *(ulonglong *)((int)puVar2 + 0x74) =
           CONCAT26(uStack_52,CONCAT15(1,CONCAT14(param_3,uStack_58)));
      *(undefined8 *)((int)puVar2 + 0x6c) = local_60;
    }
  }
  goto LAB_1002bd1c;
  while( true ) {
    uVar17 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar17;
    if (7 < uVar17) break;
LAB_1002bb50:
    puVar5 = (uint *)(*(int *)(param_1 + 0x318) + (int)uVar13 * 4);
    if (*puVar5 == param_2) {
      if (8 < uVar15) {
        *puVar1 = uVar15 - 1;
        *puVar5 = *(uint *)(*(int *)(param_1 + 0x318) + (uVar15 - 1) * 4);
        local_d0 = param_2;
        uVar20 = FUN_10014cc8(iVar7,&local_d0);
        uVar14 = uVar20 & 0xffffffff;
        if ((int)uVar20 != 0) {
          uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar11,uVar13 & 0xffffffff,uVar14 & 0xffffffff);
        }
        goto LAB_1002bd1c;
      }
      *puVar5 = 0xffffffff;
      local_d0 = param_2;
      uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar12 = 0;
      uVar13 = uVar13 & 0xffffffff;
      pcVar16 = extraout_w11_00;
      goto LAB_1002bd14;
    }
  }
  local_d0 = param_2;
  if ((uVar17 == 8) && (uVar15 = *puVar1, 8 < uVar15)) {
    uVar17 = 8;
    do {
      uVar18 = uVar17 + 1;
      if (*(uint *)(*piVar21 + uVar17 * 4) == param_2) {
        if (uVar18 < uVar15) {
          do {
            puVar6 = (undefined4 *)(*piVar21 + uVar18 * 4);
            uVar18 = uVar18 + 1;
            puVar6[-1] = *puVar6;
          } while (uVar18 < *puVar1);
        }
        *puVar1 = *puVar1 - 1;
        break;
      }
      uVar17 = uVar18;
    } while (uVar18 < uVar15);
  }
LAB_1002bd1c:
  FUN_1017be40(auStack_cc);
  return;
}

