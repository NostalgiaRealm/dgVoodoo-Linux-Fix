/*
 * FUN_100530b0 at 100530b0
 * undefined FUN_100530b0(void)
 * Address ranges: 100530b0-10053557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100530b0(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  int iVar13;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar14;
  int iVar15;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 local_c4;
  uint local_c0 [32];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_c0[0] = 0;
  local_c0[1] = 1;
  uVar12 = 1;
  iVar13 = 0;
  if (1 < param_3) {
    do {
      piVar1 = (int *)(param_2 + uVar12 * 4);
      iVar15 = *piVar1;
      iVar3 = piVar1[-1];
      if ((*(int *)(iVar3 + 0x15c) == *(int *)(iVar15 + 0x15c) * 2) &&
         (*(int *)(iVar3 + 0x158) == *(int *)(iVar15 + 0x158) * 2 && uVar12 != param_4)) {
        local_c0[iVar13 * 2 + 1] = local_c0[iVar13 * 2 + 1] + 1;
      }
      else {
        iVar13 = iVar13 + 1;
        local_c0[iVar13 * 2] = 0;
        local_c0[iVar13 * 2 + 1] = 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_3);
  }
  if (iVar13 != -1) {
    uVar12 = 0;
    iVar15 = 0;
    do {
      if (*(int *)(*(int *)(*(int *)(param_2 + iVar15 * 4) + 4) + 0x6c) == 0) {
        uVar6 = (*pcVar4)();
        uVar7 = (*extraout_w11)(uVar6);
        if (uVar7 != local_c0[uVar12 * 2 + 1]) goto LAB_1005320c;
        local_c0[uVar12 * 2] = 0;
      }
      else {
LAB_1005320c:
        uVar11 = (ulonglong)*(uint *)(*(int *)(param_1 + 4) + 0x4c);
        uVar7 = local_c0[uVar12 * 2 + 1];
        FUN_10055400(param_1 + 0x150);
        puVar10 = (undefined4 *)(extraout_w10 + 0x1cc);
        puVar9 = (undefined4 *)(extraout_w10 + 0x158);
        (*pcVar4)();
        uVar8 = (*extraout_w11_00)(uVar11 & 0xffffffff,*extraout_w8,*puVar9,*puVar10,uVar7);
        puVar2 = local_c0 + uVar12 * 2;
        *puVar2 = uVar8;
        if (uVar8 != 0) {
          local_d0 = 0;
          local_c8 = 0;
          uStack_e8 = 0;
          local_f0 = 0;
          uStack_d8 = 0;
          local_e0 = 0;
          local_c4 = 1;
          if (uVar7 != 0) {
            uVar14 = 0;
            do {
              piVar1 = (int *)(param_2 + (uVar14 + iVar15) * 4);
              iVar3 = *piVar1;
              (*(code *)PTR_FUN_100c92cc)
                        (&local_e0,0,0,*(undefined4 *)(iVar3 + 0x15c),*(undefined4 *)(iVar3 + 0x158)
                        );
              uStack_e8 = uStack_d8;
              local_f0 = local_e0;
              puVar10 = (undefined4 *)(*(int *)(*piVar1 + 4) + 0x50);
              uVar6 = (*pcVar4)();
              cVar5 = (*extraout_w11_01)(uVar6,uVar14,0,*extraout_w8_00,0,uVar8,*puVar10,&local_f0);
              if (cVar5 == '\0') {
                uVar6 = (*pcVar4)();
                (*extraout_w11_02)(uVar6);
                *puVar2 = 0;
                break;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar7);
          }
        }
        if (*puVar2 == 0) {
          uVar7 = 0;
          if (uVar12 != 0) {
            do {
              if (local_c0[uVar7 * 2] != 0) {
                uVar6 = (*pcVar4)();
                (*extraout_w11_04)(uVar6);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar12);
          }
          return 0;
        }
      }
      iVar3 = uVar12 * 2;
      uVar12 = uVar12 + 1;
      iVar15 = local_c0[iVar3 + 1] + iVar15;
    } while (uVar12 < iVar13 + 1U);
    iVar15 = 0;
    uVar12 = 0;
    do {
      uVar7 = local_c0[uVar12 * 2];
      if (uVar7 != 0) {
        uVar8 = 0;
        uVar14 = local_c0[uVar12 * 2 + 1];
        if (uVar14 != 0) {
          do {
            piVar1 = (int *)(param_2 + (uVar8 + iVar15) * 4);
            if (*(int *)(*(int *)(*piVar1 + 4) + 0x6c) == 0) {
              uVar6 = (*pcVar4)();
              (*extraout_w11_03)(uVar6);
            }
            piVar1 = (int *)(*piVar1 + 4);
            *(uint *)(*piVar1 + 0x50) = uVar7;
            *(uint *)(*piVar1 + 0x6c) = uVar8;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar14);
        }
      }
      iVar3 = uVar12 * 2;
      uVar12 = uVar12 + 1;
      iVar15 = local_c0[iVar3 + 1] + iVar15;
    } while (uVar12 < iVar13 + 1U);
  }
  return 1;
}

