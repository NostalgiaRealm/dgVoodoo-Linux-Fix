/*
 * FUN_1013ebe8 at 1013ebe8
 * undefined FUN_1013ebe8(void)
 * Address ranges: 1013ebe8-1013f16b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1013ebe8(int *param_1,int param_2,uint *param_3,undefined4 param_4,int param_5,int param_6,
                 uint param_7,ulonglong param_8)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar17;
  ulonglong extraout_x15;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_6c;
  uint *local_68;
  int *local_64;
  int local_60;
  uint *local_5c;
  int *local_58;
  ulonglong local_50;
  
  local_58 = param_1 + 7;
  uVar11 = ZEXT48(param_3);
  local_6c = param_2;
  local_68 = param_3;
  local_50 = param_8;
  (*(code *)PTR_FUN_10191078)(local_58);
  uVar18 = 0;
  if ((char)param_1[0xd] == '\0') {
    uVar13 = param_1[2];
    if (uVar13 == 0) goto LAB_1013f13c;
    uVar14 = 0;
    uVar15 = uVar13;
    do {
      uVar16 = uVar15 + uVar14 >> 1;
      uVar17 = *(ulonglong *)(*param_1 + uVar16 * 0x10);
      uVar7 = uVar16;
      if (uVar17 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar17) break;
        uVar14 = uVar16 + 1;
        uVar16 = uVar14;
        uVar7 = uVar15;
      }
      uVar15 = uVar7;
    } while (uVar15 != uVar14);
    if ((uVar16 == uVar13) || (*(longlong *)(*param_1 + uVar16 * 0x10) != (longlong)param_2))
    goto LAB_1013f13c;
  }
  puVar8 = (undefined4 *)FUN_1013f850(param_1,&local_6c);
  if (puVar8 != (undefined4 *)0x0) {
    local_64 = puVar8 + 1;
    *puVar8 = param_4;
    piVar9 = (int *)FUN_1013fab0(local_64,&local_68);
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (piVar9 == (int *)0x0) {
      local_68 = (uint *)0xffffffff;
      piVar9 = (int *)FUN_1013fab0(extraout_x15 & 0xffffffff,&local_68);
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (piVar9 != (int *)0x0) {
        local_68 = (uint *)(piVar9 + 3);
        uVar18 = *local_68;
        uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar17 = (*extraout_w11_01)(uVar10);
        if (uVar17 < *(ulonglong *)(piVar9 + 4)) {
          iVar5 = piVar9[1];
          if (param_5 == *piVar9) {
            if (param_6 == iVar5) {
              uVar18 = *local_68;
            }
            else if (iVar5 != -1) {
              FUN_10131db0(iVar5 + 4,0);
            }
          }
          else {
            if (iVar5 != -1) {
              FUN_10131db0(iVar5 + 4,0);
            }
            if (param_6 != -1) {
              FUN_10131db0(param_6 + 4,0);
            }
            puVar12 = (undefined4 *)(*piVar9 + 0xc);
            uVar10 = (*pcVar6)();
            (*extraout_w11_02)(uVar10,*puVar12,*(ulonglong *)(piVar9 + 4));
          }
        }
      }
      puVar1 = puVar8 + 3;
      uVar13 = *puVar1;
      uVar14 = 0;
      if (uVar13 != 0) {
        uVar15 = 0;
        uVar16 = uVar13;
        do {
          uVar14 = uVar16 + uVar15 >> 1;
          uVar17 = *(ulonglong *)(puVar8[2] + uVar14 * 0x28);
          uVar7 = uVar14;
          if (uVar17 <= uVar11) {
            if (uVar11 <= uVar17) break;
            uVar15 = uVar14 + 1;
            uVar14 = uVar15;
            uVar7 = uVar16;
          }
          uVar16 = uVar7;
        } while (uVar16 != uVar15);
        if ((uVar14 != uVar13) &&
           (puVar2 = (ulonglong *)(puVar8[2] + uVar14 * 0x28), *puVar2 == uVar11)) {
          puVar2[3] = CONCAT44(param_7,param_3);
          puVar2[2] = CONCAT44(param_6,param_5);
          puVar2[4] = local_50;
          goto LAB_1013f13c;
        }
      }
      piVar9 = puVar8 + 2;
      uVar15 = puVar8[4];
      local_68 = puVar1;
      local_5c = puVar1;
      if (uVar15 == uVar13) {
        local_60 = 0x10;
        if (uVar15 != 0) {
          local_60 = uVar15 << 1;
        }
        iVar5 = 0x280;
        if (uVar15 != 0) {
          iVar5 = uVar15 * 0x50;
        }
        local_6c = FUN_10156250(iVar5);
        if (local_6c != 0) {
          if (*local_68 != 0) {
            uVar13 = 0;
            do {
              uVar15 = uVar13 + 1;
              puVar3 = (undefined8 *)(puVar8[2] + uVar13 * 0x28);
              puVar4 = (undefined8 *)(local_6c + uVar13 * 0x28);
              uVar21 = *puVar3;
              uVar20 = puVar3[3];
              uVar19 = puVar3[2];
              puVar4[1] = puVar3[1];
              *puVar4 = uVar21;
              puVar4[3] = uVar20;
              puVar4[2] = uVar19;
              puVar4[4] = puVar3[4];
              uVar13 = uVar15;
            } while (uVar15 < (uint)puVar8[3]);
          }
          FUN_10156270(*local_64);
          *local_64 = local_6c;
          puVar8[2] = local_6c;
          puVar8[4] = local_60;
        }
      }
      uVar13 = puVar8[3];
      if (puVar8[4] != uVar13) {
        if (uVar14 < uVar13) {
          do {
            uVar15 = uVar13 - 1;
            puVar3 = (undefined8 *)(puVar8[2] + uVar13 * 0x28);
            puVar3[1] = puVar3[-4];
            *puVar3 = puVar3[-5];
            puVar3[3] = puVar3[-2];
            puVar3[2] = puVar3[-3];
            puVar3[4] = puVar3[-1];
            uVar13 = uVar15;
          } while (uVar14 < uVar15);
        }
        *local_5c = *local_5c + 1;
        *(uint **)(*piVar9 + uVar14 * 0x28 + 8) = param_3;
        iVar5 = *piVar9 + uVar14 * 0x28;
        *(ulonglong *)(iVar5 + 0x18) = CONCAT44(param_7,param_3);
        *(ulonglong *)(iVar5 + 0x10) = CONCAT44(param_6,param_5);
        *(ulonglong *)(iVar5 + 0x20) = local_50;
        *(ulonglong *)(*piVar9 + uVar14 * 0x28) = uVar11;
      }
    }
    else {
      puVar1 = (uint *)(piVar9 + 3);
      uVar18 = *puVar1;
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar11 = (*extraout_w11)(uVar10);
      puVar2 = (ulonglong *)(piVar9 + 4);
      if (uVar11 < *puVar2) {
        iVar5 = piVar9[1];
        if (param_5 == *piVar9) {
          if (param_6 == iVar5) {
            uVar18 = *puVar1;
          }
          else if (iVar5 != -1) {
            FUN_10131db0(iVar5 + 4,0);
          }
        }
        else {
          if (iVar5 != -1) {
            FUN_10131db0(iVar5 + 4,0);
          }
          if (param_6 != -1) {
            FUN_10131db0(param_6 + 4,0);
          }
          puVar8 = (undefined4 *)(*piVar9 + 0xc);
          uVar10 = (*pcVar6)();
          (*extraout_w11_00)(uVar10,*puVar8,*puVar2);
        }
      }
      *piVar9 = param_5;
      piVar9[1] = param_6;
      piVar9[2] = (int)param_3;
      *puVar1 = param_7;
      *puVar2 = local_50;
    }
  }
LAB_1013f13c:
  (*(code *)PTR_FUN_101910c4)(local_58);
  return uVar18;
}

