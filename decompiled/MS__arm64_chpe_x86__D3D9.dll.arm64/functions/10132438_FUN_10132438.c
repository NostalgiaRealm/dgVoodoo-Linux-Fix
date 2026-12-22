/*
 * FUN_10132438 at 10132438
 * undefined FUN_10132438(void)
 * Address ranges: 10132438-10132783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10132438(int param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint *local_60;
  int local_5c;
  uint *local_58;
  int local_50;
  int iStack_4c;
  ulonglong uStack_48;
  
  uVar20 = *(ulonglong *)(param_1 + 0x938);
  iVar12 = *(int *)(param_1 + 0x8e0);
  iVar6 = *(int *)(param_1 + 0x8e4);
  local_60 = param_2;
  (*(code *)PTR_FUN_10191078)(iVar6 + 0x1c);
  piVar1 = (int *)(iVar6 + 0xc);
  piVar10 = (int *)FUN_1013f7c0(piVar1,&local_60);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (piVar10 == (int *)0x0) {
    puVar2 = (uint *)(iVar6 + 0x14);
    uVar16 = *puVar2;
    uVar13 = (ulonglong)(int)param_2;
    uVar19 = 0;
    local_50 = iVar12;
    iStack_4c = param_1;
    uStack_48 = uVar20;
    if (uVar16 != 0) {
      uVar17 = 0;
      uVar15 = uVar16;
      do {
        uVar19 = uVar15 + uVar17 >> 1;
        uVar18 = *(ulonglong *)(*(int *)(iVar6 + 0x10) + uVar19 * 0x20);
        uVar9 = uVar19;
        if (uVar18 <= uVar13) {
          if (uVar13 <= uVar18) break;
          uVar17 = uVar19 + 1;
          uVar19 = uVar17;
          uVar9 = uVar15;
        }
        uVar15 = uVar9;
      } while (uVar15 != uVar17);
      if ((uVar19 != uVar16) &&
         (puVar3 = (ulonglong *)(*(int *)(iVar6 + 0x10) + uVar19 * 0x20), *puVar3 == uVar13)) {
        puVar3[3] = uVar20;
        puVar3[2] = CONCAT44(param_1,iVar12);
        goto LAB_10132758;
      }
    }
    piVar10 = (int *)(iVar6 + 0x10);
    uVar17 = *(uint *)(iVar6 + 0x18);
    local_60 = puVar2;
    local_58 = puVar2;
    if (uVar17 == uVar16) {
      local_5c = 0x10;
      if (uVar17 != 0) {
        local_5c = uVar17 << 1;
      }
      iVar12 = 0x200;
      if (uVar17 != 0) {
        iVar12 = uVar17 << 6;
      }
      iVar12 = FUN_10156250(iVar12);
      if (iVar12 != 0) {
        uVar16 = 0;
        if (*local_60 != 0) {
          do {
            puVar4 = (undefined8 *)(*(int *)(iVar6 + 0x10) + uVar16 * 0x20);
            puVar5 = (undefined8 *)(iVar12 + uVar16 * 0x20);
            uVar16 = uVar16 + 1;
            uVar23 = *puVar4;
            uVar22 = puVar4[3];
            uVar21 = puVar4[2];
            puVar5[1] = puVar4[1];
            *puVar5 = uVar23;
            puVar5[3] = uVar22;
            puVar5[2] = uVar21;
          } while (uVar16 < *(uint *)(iVar6 + 0x14));
        }
        FUN_10156270(*piVar1);
        *piVar1 = iVar12;
        *(int *)(iVar6 + 0x10) = iVar12;
        *(int *)(iVar6 + 0x18) = local_5c;
      }
    }
    uVar16 = *(uint *)(iVar6 + 0x14);
    if (*(uint *)(iVar6 + 0x18) != uVar16) {
      if (uVar19 < uVar16) {
        do {
          puVar4 = (undefined8 *)(*(int *)(iVar6 + 0x10) + uVar16 * 0x20);
          uVar16 = uVar16 - 1;
          puVar4[1] = puVar4[-3];
          *puVar4 = puVar4[-4];
          puVar4[3] = puVar4[-1];
          puVar4[2] = puVar4[-2];
        } while (uVar19 < uVar16);
      }
      *local_58 = *local_58 + 1;
      *(uint **)(*piVar10 + uVar19 * 0x20 + 8) = param_2;
      iVar12 = *piVar10 + uVar19 * 0x20;
      *(ulonglong *)(iVar12 + 0x18) = uStack_48;
      *(ulonglong *)(iVar12 + 0x10) = CONCAT44(iStack_4c,local_50);
      *(ulonglong *)(*piVar10 + uVar19 * 0x20) = uVar13;
    }
  }
  else {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar13 = (*extraout_w11)(uVar11);
    puVar3 = (ulonglong *)(piVar10 + 2);
    if (uVar13 < *puVar3) {
      iVar7 = piVar10[1];
      if (iVar12 == *piVar10) {
        if (param_1 != iVar7 && iVar7 != -1) {
          FUN_10131db0(iVar7 + 4,0);
        }
      }
      else {
        if (iVar7 != -1) {
          FUN_10131db0(iVar7 + 4,0);
        }
        if (param_1 != -1) {
          FUN_10131db0(param_1 + 4,0);
        }
        puVar14 = (undefined4 *)(*piVar10 + 0xc);
        uVar11 = (*pcVar8)();
        (*extraout_w11_00)(uVar11,*puVar14,*puVar3);
      }
    }
    *piVar10 = iVar12;
    piVar10[1] = param_1;
    *puVar3 = uVar20;
  }
LAB_10132758:
  (*(code *)PTR_FUN_101910c4)(iVar6 + 0x1c);
  return;
}

