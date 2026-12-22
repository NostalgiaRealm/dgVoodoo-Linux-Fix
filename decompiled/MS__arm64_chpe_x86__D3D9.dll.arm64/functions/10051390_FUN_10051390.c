/*
 * FUN_10051390 at 10051390
 * undefined FUN_10051390(void)
 * Address ranges: 10051390-10051967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10051390(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,uint param_7,uint param_8,char param_9)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 extraout_x1;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *pcVar13;
  code *extraout_w11_06;
  int iVar14;
  uint uVar15;
  int local_58;
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar15 = 0;
  do {
    iVar8 = param_1 + uVar15 * 4;
    iVar14 = iVar8 + 0xc000;
    if (*(int *)(iVar8 + 0xf830) != 0) {
      uVar6 = (*pcVar13)();
      (*extraout_w11)(uVar6,*(undefined4 *)(iVar14 + 0x3844),*(undefined4 *)(iVar14 + 0x3854),0);
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < 4);
  if (*(int *)(param_1 + 0xf840) != 0) {
    uVar6 = (*pcVar13)();
    (*extraout_w11_00)(uVar6,*(undefined4 *)(param_1 + 0xf864),*(undefined4 *)(param_1 + 0xf868),0);
  }
  FUN_1004a3c0(param_1,0,0,0);
  uVar6 = *(undefined4 *)(param_1 + 0xfa1c);
  uVar3 = *(undefined4 *)(param_1 + 0x1008);
  uVar4 = *(undefined4 *)(param_1 + 0x104c);
  if (param_2 == 6) {
    if (param_8 < 3) {
      return;
    }
    param_8 = param_8 - 2;
    iVar14 = 0;
    if (param_8 != 0) {
      piVar1 = (int *)(param_1 + 0x6c);
      do {
        iVar8 = *piVar1 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar8 < 0x10) {
          FUN_1004a3c0(param_1,0,1,0);
          iVar8 = 0;
        }
        uVar15 = (0x1000U - iVar8) / 3;
        if (param_8 < (0x1000U - iVar8) / 3) {
          uVar15 = param_8;
        }
        if (param_4 == 0) {
          FUN_1004a5b0(param_1,4,param_3);
        }
        else {
          FUN_1004f258(param_1,4,param_4 + -0x18,uVar6,*(undefined4 *)(param_1 + 0xf6d0),uVar4,uVar3
                       ,0,0);
        }
        if (uVar15 != 0) {
          piVar2 = (int *)(param_1 + 100);
          iVar8 = iVar14 + param_7;
          puVar5 = (uint *)*piVar2;
          uVar12 = 0;
          do {
            if (param_9 == '\0') {
              uVar7 = (uint)*(ushort *)(param_5 + param_7 * 2);
              uVar10 = (uint)*(ushort *)(param_5 + (iVar8 + uVar12) * 2 + 2);
              uVar11 = (uint)*(ushort *)(uVar12 * 2 + iVar8 * 2 + param_5 + 4);
            }
            else {
              uVar7 = *(uint *)(param_5 + param_7 * 4);
              uVar10 = *(uint *)(param_5 + (iVar8 + uVar12) * 4 + 4);
              uVar11 = *(uint *)(uVar12 * 4 + iVar8 * 4 + param_5 + 8);
            }
            *puVar5 = uVar10;
            uVar12 = uVar12 + 1;
            *(uint *)(*piVar2 + 4) = uVar11;
            *(uint *)(*piVar2 + 8) = uVar7;
            puVar5 = (uint *)(*piVar2 + 0xc);
            *piVar2 = (int)puVar5;
          } while (uVar12 < uVar15);
        }
        param_8 = param_8 - uVar15;
        iVar14 = uVar15 + iVar14;
        *piVar1 = *piVar1 + uVar15 * 3;
        *(undefined4 *)(param_1 + 0x70) = param_6;
      } while (param_8 != 0);
    }
    FUN_1004a3c0(param_1,0,0,0);
    *(undefined4 *)(param_1 + 0x70) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xfa28) == 0) {
    return;
  }
  if (param_4 == 0) {
    uVar15 = 1;
    FUN_1004a5b0(param_1,param_2,param_3);
  }
  else {
    FUN_1004f258(param_1,param_2,param_4 + -0x18,uVar6,*(undefined4 *)(param_1 + 0xfa20),uVar4,uVar3
                 ,0,0);
    uVar15 = *(uint *)(param_4 + 0x2c);
  }
  uVar9 = FUN_10044f60(param_1);
  if ((uVar9 & 1) == 0) goto LAB_10051934;
  iVar14 = *(int *)(param_1 + 0xfa28);
  if (*(int *)(iVar14 + 0x1c) == 1) {
    uVar12 = 1;
    if (*(char *)(iVar14 + 0x20) != '\0') {
      uVar12 = 2;
    }
    uVar7 = param_8 << (ulonglong)uVar12;
    if (*(uint *)(iVar14 + 0x14) < uVar7) goto LAB_10051934;
    puVar5 = (uint *)(iVar14 + 0x18);
    if (*(uint *)(iVar14 + 0x14) < *puVar5 + uVar7) {
      *puVar5 = 0;
    }
    uVar6 = (*pcVar13)();
    iVar8 = (*extraout_w11_01)(uVar6,*(undefined4 *)(iVar14 + 0x10),0);
    if (iVar8 < 0) goto LAB_10051934;
    FUN_10156540(*puVar5 + local_58,(param_7 << (ulonglong)uVar12) + param_5,uVar7);
    uVar6 = (*pcVar13)();
    (*extraout_w11_02)(uVar6,*(undefined4 *)(iVar14 + 0x10),0);
    uVar9 = (ulonglong)(*puVar5 >> (ulonglong)uVar12);
    *puVar5 = uVar7 + *puVar5;
    if (uVar15 < 2) {
      uVar6 = (*pcVar13)(*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 4),extraout_x1,uVar9);
      uVar9 = uVar9 & 0xffffffff;
      pcVar13 = extraout_w11_04;
      goto LAB_10051924;
    }
    uVar6 = (*pcVar13)();
    uVar9 = uVar9 & 0xffffffff;
    pcVar13 = extraout_w11_03;
  }
  else {
    if (uVar15 < 2) {
      uVar6 = (*pcVar13)();
      uVar9 = (ulonglong)param_7;
      pcVar13 = extraout_w11_06;
LAB_10051924:
      (*pcVar13)(uVar6,param_8,uVar9,param_6);
      goto LAB_10051934;
    }
    uVar6 = (*pcVar13)();
    uVar9 = (ulonglong)param_7;
    pcVar13 = extraout_w11_05;
  }
  (*pcVar13)(uVar6,param_8,uVar15,uVar9,param_6,0);
LAB_10051934:
  (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0xf6b0) + 0x4a0);
  return;
}

