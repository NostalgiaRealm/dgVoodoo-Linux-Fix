/*
 * FUN_10078bf8 at 10078bf8
 * undefined FUN_10078bf8(void)
 * Address ranges: 10078bf8-10078e77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10078bf8(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  uVar11 = (ulonglong)param_2;
  (*(code *)PTR_FUN_100aa03c)(param_1);
  puVar1 = (uint *)(param_1 + 0x30);
  if (*puVar1 != 0) {
    uVar10 = 0;
    if (*puVar1 == 0) goto LAB_10078c9c;
    do {
      iVar6 = *(int *)(param_1 + 0x2c) + uVar10 * 0x38;
      if ((iVar6 != -8) && (uVar11 <= *(ulonglong *)(iVar6 + 0x18))) {
        piVar7 = (int *)(iVar6 + 0x10);
        iVar6 = FUN_10078b70(param_1,piVar7,uVar11);
        if (iVar6 != -1) {
          *param_3 = *piVar7 + *(int *)(param_1 + 0x18) * iVar6;
          param_3[1] = *piVar7;
          param_3[2] = param_2;
          break;
        }
      }
LAB_10078c9c:
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  if (*param_3 == 0) {
    do {
      piVar7 = (int *)FUN_100788f8(param_1,uVar11);
      if (piVar7 != (int *)0x0) {
        iVar6 = FUN_10078b70(param_1,piVar7,uVar11);
        if (iVar6 != -1) {
          *param_3 = *piVar7 + *(int *)(param_1 + 0x18) * iVar6;
          param_3[1] = *piVar7;
          param_3[2] = param_2;
        }
        break;
      }
      uVar10 = *puVar1;
      if (uVar10 == 0) break;
      bVar5 = false;
      uVar9 = uVar10;
      do {
        uVar4 = uVar9 - 1;
        if (uVar4 < uVar10) {
          iVar6 = *(int *)(param_1 + 0x2c) + uVar4 * 0x38;
          puVar8 = (undefined4 *)(iVar6 + 0x10);
          piVar7 = (int *)(iVar6 + 0x30);
          puVar13 = (undefined4 *)(iVar6 + 0x20);
          puVar12 = (undefined4 *)(iVar6 + 0x24);
        }
        else {
          puVar8 = (undefined4 *)&DAT_00000008;
          piVar7 = (int *)&DAT_00000028;
          puVar13 = (undefined4 *)0x18;
          puVar12 = (undefined4 *)0x1c;
        }
        if (*piVar7 == 0) {
          FUN_10087ac0(*puVar8);
          FUN_10087ac0(*puVar13);
          FUN_10087ac0(*puVar12);
          uVar10 = *puVar1;
          if (uVar9 < uVar10) {
            do {
              uVar2 = uVar9 + 1;
              puVar3 = (undefined8 *)(*(int *)(param_1 + 0x2c) + uVar9 * 0x38);
              puVar3[-6] = puVar3[1];
              puVar3[-7] = *puVar3;
              puVar3[-4] = puVar3[3];
              puVar3[-5] = puVar3[2];
              puVar3[-2] = puVar3[5];
              puVar3[-3] = puVar3[4];
              puVar3[-1] = puVar3[6];
              uVar10 = *puVar1;
              uVar9 = uVar2;
            } while (uVar2 < uVar10);
          }
          uVar10 = uVar10 - 1;
          *puVar1 = uVar10;
          bVar5 = true;
        }
        uVar9 = uVar4;
      } while (uVar4 != 0);
    } while (bVar5);
  }
  iVar6 = *param_3;
  (*(code *)PTR_FUN_100aa090)(param_1);
  return iVar6 != 0;
}

