/*
 * FUN_1004c3f0 at 1004c3f0
 * undefined FUN_1004c3f0(void)
 * Address ranges: 1004c3f0-1004caa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004c3f0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int extraout_w11_02;
  int extraout_w12;
  ulonglong extraout_x13;
  uint uVar18;
  code *local_a8;
  uint local_a4;
  int local_9c;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  byte local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar15 = 0x80070057;
  uVar14 = 0x80070057;
  if ((param_2 != 0) && (param_3 == 0)) {
    puVar1 = (uint *)(param_1 + 0x1b8);
    uVar14 = 0x88760250;
    if ((*puVar1 & 0x24034) == 0) {
      puVar2 = (uint *)(param_2 + 4);
      uVar17 = *puVar2;
      if (((((uVar17 & 1) == 0) || (uVar14 = 0x88760064, *(int *)(param_2 + 0x68) == 0)) &&
          (uVar14 = 0x80070057, (uVar17 & 0xffffe7f0) == 0)) &&
         ((uVar17 != 0 && ((uVar17 & 0xc) == 0xc || (uVar17 & 0xc) == 0)))) {
        piVar3 = (int *)(param_1 + 4);
        uVar14 = 0x887601ae;
        if (*(int *)(*piVar3 + 0xb0) == 0) {
          puVar4 = (undefined8 *)(param_1 + 0x198);
          uStack_58 = *(undefined8 *)(param_1 + 0x1a0);
          local_60 = *puVar4;
          uStack_68 = *(undefined8 *)(param_1 + 0x1b0);
          uStack_70 = *(undefined8 *)(param_1 + 0x1a8);
          puVar5 = (uint *)(param_1 + 0x158);
          uVar18 = *puVar5;
          uVar8 = *puVar1 & 0x1000;
          bVar12 = true;
          if ((uVar17 >> 2 & 1) == 0) {
            local_9c = *(int *)(param_1 + 0x160);
            uVar9 = *(uint *)(param_1 + 0x15c);
          }
          else {
            uVar9 = *(uint *)(param_2 + 0xc);
            if ((0x3fff < uVar9 - 1) || ((uVar8 != 0 && uVar9 != 1 && ((uVar9 - 1 & uVar9) != 0))))
            {
              bVar12 = false;
            }
            local_9c = *(int *)(param_2 + 0x10);
            if (local_9c == 0) {
              bVar12 = false;
            }
          }
          if (((uVar17 >> 1 & 1) != 0) &&
             ((uVar18 = *(uint *)(param_2 + 8), 0x3fff < uVar18 - 1 ||
              ((uVar8 != 0 && uVar18 != 1 && ((uVar18 - 1 & uVar18) != 0)))))) {
            bVar12 = false;
          }
          if (((uVar17 >> 0xb & 1) != 0) && (*(int *)(param_2 + 0x24) == 0)) {
            bVar12 = false;
          }
          if ((uVar17 >> 0xc & 1) == 0) {
            iVar13 = *(int *)(param_1 + 0x1cc);
            local_80 = local_60;
            uStack_78 = uStack_58;
            local_50 = uStack_70;
            uStack_48 = uStack_68;
          }
          else {
            uStack_78 = *(undefined8 *)(param_2 + 0x50);
            local_80 = *(undefined8 *)(param_2 + 0x48);
            uStack_68 = *(undefined8 *)(param_2 + 0x60);
            uStack_70 = *(undefined8 *)(param_2 + 0x58);
            local_50 = uStack_70;
            uStack_48 = uStack_68;
            if (uVar8 == 0) {
              iVar13 = FUN_100548d8(*(undefined4 *)(param_1 + 0xfc),param_2);
            }
            else {
              iVar13 = FUN_10054a88();
            }
            if (iVar13 == -1) {
              uVar15 = 0x88760091;
            }
            if (iVar13 == -1) {
              bVar12 = false;
            }
            uVar14 = 0x20;
            if (uVar8 != 0) {
              uVar14 = (undefined4)local_80;
            }
            local_80 = CONCAT44(local_80._4_4_,uVar14);
          }
          uVar14 = uVar15;
          if (bVar12) {
            puVar6 = (uint *)(param_1 + 0x15c);
            local_60 = local_80;
            uStack_58 = uStack_78;
            if (((uVar9 != *puVar6) || (uVar18 != *puVar5)) ||
               (uVar16 = FUN_10054720(&local_80,puVar4,0), (uVar16 & 1) == 0)) {
              if (*(int *)(param_1 + 0x10c) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x110) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x118) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x120) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x124) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x128) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 300) != 0) {
                return 0x80004001;
              }
              if (*(int *)(param_1 + 0x130) != 0) {
                return 0x80004001;
              }
              iVar11 = param_1 + 0x150;
              uVar15 = *(undefined4 *)(*piVar3 + 0x4c);
              if ((*puVar1 & 0x2001) == 0) {
                local_a4 = 0;
                FUN_10055400(iVar11);
                local_a8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
                (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
                iVar13 = (*extraout_w11_00)(uVar15,uVar9,uVar18,iVar13,1);
              }
              else {
                FUN_1003e998(*(undefined4 *)(param_1 + 0xfc),&local_80);
                uVar14 = FUN_10055400(iVar11);
                FUN_10053fa0(param_1,&local_90,uVar9,uVar18,uVar14,&local_80,1);
                local_a4 = (uint)local_84;
                FUN_10055400(iVar11);
                local_a8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
                uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
                iVar13 = (*extraout_w11)(uVar15,local_90,uStack_8c,uVar9,uVar18,local_88,iVar13,1,
                                         uVar14);
              }
              if (iVar13 == 0) {
                return 0x80004005;
              }
              FUN_10008e80(*piVar3);
              iVar11 = *piVar3;
              puVar7 = (uint *)(iVar11 + 0x34);
              if ((*puVar7 >> 3 & 1) == 0) {
                FUN_10008d30(iVar11);
              }
              else {
                FUN_1009ed30(*(undefined4 *)(iVar11 + 0x20));
                *(undefined4 *)(iVar11 + 0x20) = 0;
                *puVar7 = *puVar7 & 0xfffffff7;
              }
              iVar11 = *piVar3;
              iVar10 = *(int *)(iVar11 + 0xc4);
              if (iVar10 - 1U < 0xfffffffe) {
                (*(code *)PTR_FUN_100c907c)(iVar10);
              }
              *(int *)(iVar11 + 0xc4) = -1;
              uVar15 = (*local_a8)();
              (*extraout_w11_01)(uVar15);
              *(int *)(*piVar3 + 0x50) = iVar13;
              *(uint *)(*piVar3 + 200) = *(uint *)(*piVar3 + 200) & 0xfffffffe | local_a4 & 1;
              *(undefined8 *)(param_1 + 0x1a0) = uStack_58;
              *puVar4 = local_60;
              *(undefined8 *)(param_1 + 0x1b0) = uStack_48;
              *(undefined8 *)(param_1 + 0x1a8) = local_50;
              *puVar6 = uVar9;
              *puVar5 = uVar18;
              FUN_10054cd0(param_1);
              if ((((*puVar1 >> 0x11 & 1) == 0) && ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0)) &&
                 ((*puVar2 >> 0xb & 1) == 0)) {
                uVar15 = 0xffffffff;
              }
              else {
                uVar15 = 0;
              }
              *(undefined4 *)(*piVar3 + 0xc4) = uVar15;
            }
            uVar17 = *(uint *)(param_1 + 0x154);
            if ((*puVar2 & 0x800) == 0) {
              local_9c = 0;
              uVar15 = 0;
              uVar17 = uVar17 & 0xfffff7ff;
            }
            else {
              uVar15 = *(undefined4 *)(param_2 + 0x24);
              uVar17 = uVar17 | 0x800;
            }
            *(uint *)(param_1 + 0x154) = uVar17;
            *(undefined4 *)(param_1 + 0x174) = uVar15;
            *(int *)(param_1 + 0x160) = local_9c;
            FUN_10053890(param_1 + 0x150);
            FUN_10053830(extraout_x13 & 0xffffffff);
            uVar15 = FUN_10054fb0(param_1);
            FUN_10006fa8(*piVar3,*puVar6,*puVar5,*(undefined4 *)(param_1 + 0x1a4),uVar15);
            if (extraout_w12 != extraout_w11_02) {
              FUN_10008e80(*piVar3);
              iVar13 = *piVar3;
              puVar1 = (uint *)(iVar13 + 0x34);
              if ((*puVar1 >> 3 & 1) == 0) {
                FUN_10008d30(iVar13);
              }
              else {
                FUN_1009ed30(*(undefined4 *)(iVar13 + 0x20));
                *(undefined4 *)(iVar13 + 0x20) = 0;
                *puVar1 = *puVar1 & 0xfffffff7;
              }
              iVar13 = *piVar3;
              iVar11 = *(int *)(iVar13 + 0xc4);
              if (iVar11 - 1U < 0xfffffffe) {
                (*(code *)PTR_FUN_100c907c)(iVar11);
              }
              *(int *)(iVar13 + 0xc4) = -1;
              FUN_10052780(param_1,1);
            }
            FUN_10053560(param_1);
            uVar14 = 0;
          }
        }
      }
    }
  }
  return uVar14;
}

