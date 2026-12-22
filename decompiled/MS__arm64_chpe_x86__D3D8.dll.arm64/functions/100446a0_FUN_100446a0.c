/*
 * FUN_100446a0 at 100446a0
 * undefined FUN_100446a0(void)
 * Address ranges: 100446a0-10044bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100446a0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,uint param_8,char param_9)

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
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *pcVar14;
  int iVar15;
  int local_58;
  
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + 0xdacc) != 0) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,*(undefined4 *)(param_1 + 0xdae0),*(undefined4 *)(param_1 + 0xdaf0),0);
  }
  if (*(int *)(param_1 + 0xdadc) != 0) {
    uVar6 = (*pcVar14)();
    (*extraout_w11_00)(uVar6,*(undefined4 *)(param_1 + 0xdb00),*(undefined4 *)(param_1 + 0xdb04),0);
  }
  FUN_1003ec40(param_1,0,0,0);
  uVar6 = *(undefined4 *)(param_1 + 0xdbd0);
  uVar3 = *(undefined4 *)(param_1 + 0x6e8);
  uVar4 = *(undefined4 *)(param_1 + 0x72c);
  if (param_2 == 6) {
    if (param_8 < 3) {
      return;
    }
    param_8 = param_8 - 2;
    iVar15 = 0;
    if (param_8 != 0) {
      piVar1 = (int *)(param_1 + 0x6c);
      do {
        iVar8 = *piVar1 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar8 < 0x10) {
          FUN_1003ec40(param_1,0,1,0);
          iVar8 = 0;
        }
        uVar13 = (0x1000U - iVar8) / 3;
        if (param_8 < (0x1000U - iVar8) / 3) {
          uVar13 = param_8;
        }
        if (param_4 == 0) {
          FUN_1003ee30(param_1,4,param_3);
        }
        else {
          FUN_10042728(param_1,4,param_4 + -0x18,uVar6,*(undefined4 *)(param_1 + 0xd9d0),uVar4,uVar3
                       ,0,0);
        }
        if (uVar13 != 0) {
          piVar2 = (int *)(param_1 + 100);
          iVar8 = iVar15 + param_7;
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
          } while (uVar12 < uVar13);
        }
        param_8 = param_8 - uVar13;
        iVar15 = uVar13 + iVar15;
        *piVar1 = *piVar1 + uVar13 * 3;
        *(undefined4 *)(param_1 + 0x70) = param_6;
      } while (param_8 != 0);
    }
    FUN_1003ec40(param_1,0,0,0);
    *(undefined4 *)(param_1 + 0x70) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xdbdc) == 0) {
    return;
  }
  if (param_4 == 0) {
    FUN_1003ee30(param_1,param_2,param_3);
  }
  else {
    FUN_10042728(param_1,param_2,param_4 + -0x18,uVar6,*(undefined4 *)(param_1 + 0xdbd4),uVar4,uVar3
                 ,0,0);
  }
  uVar9 = FUN_1003b490(param_1);
  if ((uVar9 & 1) == 0) goto LAB_10044bac;
  iVar15 = *(int *)(param_1 + 0xdbdc);
  if (*(int *)(iVar15 + 0x1c) == 1) {
    uVar13 = 1;
    if (*(char *)(iVar15 + 0x20) != '\0') {
      uVar13 = 2;
    }
    uVar12 = param_8 << (ulonglong)uVar13;
    if (*(uint *)(iVar15 + 0x14) < uVar12) goto LAB_10044bac;
    puVar5 = (uint *)(iVar15 + 0x18);
    if (*(uint *)(iVar15 + 0x14) < *puVar5 + uVar12) {
      *puVar5 = 0;
    }
    uVar6 = (*pcVar14)();
    iVar8 = (*extraout_w11_01)(uVar6,*(undefined4 *)(iVar15 + 0x10),0);
    if (iVar8 < 0) goto LAB_10044bac;
    FUN_1011ec30(*puVar5 + local_58,(param_7 << (ulonglong)uVar13) + param_5,uVar12);
    uVar6 = (*pcVar14)();
    (*extraout_w11_02)(uVar6,*(undefined4 *)(iVar15 + 0x10),0);
    uVar7 = *puVar5;
    *puVar5 = uVar12 + uVar7;
    uVar6 = (*pcVar14)(*(undefined4 *)(*(int *)(param_1 + 0xd9b4) + 4),extraout_x1,
                       uVar7 >> (ulonglong)uVar13);
    pcVar14 = extraout_w11_03;
  }
  else {
    uVar6 = (*pcVar14)();
    pcVar14 = extraout_w11_04;
  }
  (*pcVar14)(uVar6,param_8);
LAB_10044bac:
  (*(code *)PTR_FUN_101540c0)(*(int *)(param_1 + 0xd9b0) + 0x4a0);
  return;
}

