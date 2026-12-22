/*
 * FUN_10069a48 at 10069a48
 * undefined FUN_10069a48(void)
 * Address ranges: 10069a48-10069d87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10069a48(int param_1,uint *param_2,int param_3,int param_4,ulonglong param_5)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint *local_60;
  int local_5c;
  uint *local_58;
  uint *local_54;
  int local_50;
  int iStack_4c;
  ulonglong uStack_48;
  
  local_60 = param_2;
  (*(code *)PTR_FUN_100b203c)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0xc);
  piVar8 = (int *)FUN_1006a420(piVar1,&local_60);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (piVar8 == (int *)0x0) {
    puVar2 = (uint *)(param_1 + 0x14);
    uVar14 = *puVar2;
    uVar11 = (ulonglong)(int)param_2;
    uVar17 = 0;
    local_50 = param_3;
    iStack_4c = param_4;
    uStack_48 = param_5;
    if (uVar14 != 0) {
      uVar15 = 0;
      uVar13 = uVar14;
      do {
        uVar17 = uVar13 + uVar15 >> 1;
        uVar16 = *(ulonglong *)(*(int *)(param_1 + 0x10) + uVar17 * 0x20);
        uVar7 = uVar17;
        if (uVar16 <= uVar11) {
          if (uVar11 <= uVar16) break;
          uVar15 = uVar17 + 1;
          uVar17 = uVar15;
          uVar7 = uVar13;
        }
        uVar13 = uVar7;
      } while (uVar13 != uVar15);
      if ((uVar17 != uVar14) &&
         (puVar3 = (ulonglong *)(*(int *)(param_1 + 0x10) + uVar17 * 0x20), *puVar3 == uVar11)) {
        puVar3[3] = param_5;
        puVar3[2] = CONCAT44(param_4,param_3);
        goto LAB_10069d5c;
      }
    }
    piVar8 = (int *)(param_1 + 0x10);
    local_58 = (uint *)(param_1 + 0x18);
    uVar15 = *local_58;
    local_60 = puVar2;
    local_54 = puVar2;
    if (uVar15 == uVar14) {
      local_5c = 0x10;
      if (uVar15 != 0) {
        local_5c = uVar15 << 1;
      }
      iVar10 = 0x200;
      if (uVar15 != 0) {
        iVar10 = uVar15 << 6;
      }
      iVar10 = FUN_1008d240(iVar10);
      if (iVar10 != 0) {
        uVar14 = 0;
        if (*local_60 != 0) {
          do {
            puVar4 = (undefined8 *)(*(int *)(param_1 + 0x10) + uVar14 * 0x20);
            puVar5 = (undefined8 *)(iVar10 + uVar14 * 0x20);
            uVar14 = uVar14 + 1;
            uVar20 = *puVar4;
            uVar19 = puVar4[3];
            uVar18 = puVar4[2];
            puVar5[1] = puVar4[1];
            *puVar5 = uVar20;
            puVar5[3] = uVar19;
            puVar5[2] = uVar18;
          } while (uVar14 < *(uint *)(param_1 + 0x14));
        }
        FUN_1008d260(*piVar1);
        *piVar1 = iVar10;
        *(int *)(param_1 + 0x10) = iVar10;
        *(int *)(param_1 + 0x18) = local_5c;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x14);
    if (*local_58 != uVar14) {
      if (uVar17 < uVar14) {
        do {
          puVar4 = (undefined8 *)(*(int *)(param_1 + 0x10) + uVar14 * 0x20);
          uVar14 = uVar14 - 1;
          puVar4[1] = puVar4[-3];
          *puVar4 = puVar4[-4];
          puVar4[3] = puVar4[-1];
          puVar4[2] = puVar4[-2];
        } while (uVar17 < uVar14);
      }
      *local_54 = *local_54 + 1;
      *(uint **)(*piVar8 + uVar17 * 0x20 + 8) = param_2;
      iVar10 = *piVar8 + uVar17 * 0x20;
      *(ulonglong *)(iVar10 + 0x18) = uStack_48;
      *(ulonglong *)(iVar10 + 0x10) = CONCAT44(iStack_4c,local_50);
      *(ulonglong *)(*piVar8 + uVar17 * 0x20) = uVar11;
    }
  }
  else {
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar11 = (*extraout_w11)(uVar9);
    puVar3 = (ulonglong *)(piVar8 + 2);
    if (uVar11 < *puVar3) {
      iVar10 = piVar8[1];
      if (param_3 == *piVar8) {
        if (param_4 != iVar10 && iVar10 != -1) {
          FUN_10070290(iVar10 + 4,0);
        }
      }
      else {
        if (iVar10 != -1) {
          FUN_10070290(iVar10 + 4,0);
        }
        if (param_4 != -1) {
          FUN_10070290(param_4 + 4,0);
        }
        puVar12 = (undefined4 *)(*piVar8 + 0xc);
        uVar9 = (*pcVar6)();
        (*extraout_w11_00)(uVar9,*puVar12,*puVar3);
      }
    }
    *piVar8 = param_3;
    piVar8[1] = param_4;
    *puVar3 = param_5;
  }
LAB_10069d5c:
  (*(code *)PTR_FUN_100b2090)(param_1 + 0x1c);
  return;
}

