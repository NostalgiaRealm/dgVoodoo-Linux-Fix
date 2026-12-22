/*
 * FUN_10036468 at 10036468
 * undefined FUN_10036468(void)
 * Address ranges: 10036468-100368e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10036468(int *param_1,int *param_2,byte param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  
  *(byte *)(param_1 + 0x12) = param_3;
  puVar1 = (uint *)(param_2 + 3);
  puVar2 = (uint *)(param_2 + 5);
  piVar3 = param_2 + 2;
  piVar4 = param_2 + 4;
  *(bool *)((int)param_1 + 0x49) = *puVar1 < *puVar2;
  param_1[10] = *param_2;
  piVar5 = param_2 + 1;
  param_1[0xb] = *piVar5;
  param_1[0xc] = *piVar3;
  param_1[8] = *puVar1;
  param_1[9] = *piVar4;
  iVar13 = 0x38;
  if (param_3 == 0) {
    iVar13 = 0x1c;
  }
  param_1[1] = iVar13;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x11] = 0;
  param_1[5] = param_2[6];
  param_1[2] = param_2[7];
  param_1[3] = param_2[8];
  param_1[4] = param_2[9];
  *(byte *)((int)param_1 + 0x4a) = *(byte *)((int)param_1 + 0x4a) & 0xfd;
  FUN_10028778(param_1);
  iVar13 = *piVar4 * *puVar2 * 4 + 0x8000;
  param_1[0x16] = *puVar2;
  iVar12 = (*(code *)PTR_FUN_100aa01c)(0,0,4,0,iVar13,0);
  piVar6 = param_1 + 0x15;
  param_1[0x13] = iVar12;
  iVar12 = (*(code *)PTR_FUN_100aa0a0)(iVar12,0xf001f,0,0,iVar13);
  *piVar6 = iVar12;
  iVar13 = (*(code *)PTR_FUN_100aa0a0)(param_1[0x13],0xf001f,0,0,iVar13);
  param_1[0x14] = iVar13;
  if (*piVar6 != 0) {
    piVar7 = param_1 + 0x34;
    piVar7[0] = -1;
    piVar7[1] = -1;
    param_1[0x3c] = -1;
    piVar8 = param_1 + 0x30;
    param_1[0x3a] = -1;
    param_1[0x3b] = -1;
    piVar9 = param_1 + 0x42;
    piVar8[0] = -1;
    piVar8[1] = -1;
    piVar9[0] = -1;
    piVar9[1] = -1;
    param_1[0x44] = -1;
    if (param_1[2] != 9) {
      piVar10 = param_1 + 0x2e;
      uVar14 = FUN_10035b00(param_1,*param_2,*piVar5,*piVar3,piVar10,param_1 + 0x2f,piVar8,
                            param_1 + 0x31);
      if ((uVar14 & 1) != 0) {
        uVar14 = FUN_100355d0(param_1,param_1 + 0x37,*puVar1,*piVar4,0x35,0x39,*puVar2 << 1);
        if ((uVar14 & 1) != 0) {
          piVar8 = param_1 + 0x3f;
          uVar14 = FUN_100355d0(param_1,piVar8,*puVar1,*piVar4,0x27,0x2a,*puVar2 << 2);
          if ((uVar14 & 1) != 0) {
            if (((param_3 & 1) == 0) ||
               (uVar14 = FUN_10036118(param_1,*param_2,*piVar5,*piVar3,(char)param_2[10],
                                      param_1 + 0x33,piVar7,param_1 + 0x35), (uVar14 & 1) != 0)) {
              if (*piVar10 != 0) {
                *piVar10 = *(int *)(param_1[0x29] + *param_1 * 0x28 + 0x30) + *piVar10;
              }
              return 1;
            }
            piVar3 = param_1 + 0x2a;
            uVar14 = FUN_1004cc80(*piVar3 + 0x11c0);
            if ((uVar14 & 1) == 0) {
              FUN_1004cbd0(*piVar3 + 0x11c0);
            }
            piVar4 = param_1 + 0x29;
            FUN_100680b0(*piVar4,param_1[0x41]);
            FUN_100680b0(*piVar4,*piVar8);
            FUN_100680b0(*piVar4,param_1[0x40]);
            param_1[0x40] = 0;
            *piVar8 = 0;
            iVar13 = param_1[0x43];
            if (iVar13 != -1) {
              iVar11 = *(int *)(*piVar3 + 0x161c);
              iVar12 = iVar11 + 0x1c;
              (*(code *)PTR_FUN_100aa03c)(iVar12);
              FUN_100691b0(iVar11,iVar13,2);
              (*(code *)PTR_FUN_100aa090)(iVar12);
            }
            iVar13 = *piVar9;
            if (iVar13 != -1) {
              iVar11 = *(int *)(*piVar3 + 0x1618);
              iVar12 = iVar11 + 0x1c;
              (*(code *)PTR_FUN_100aa03c)(iVar12);
              FUN_100691b0(iVar11,iVar13,2);
              (*(code *)PTR_FUN_100aa090)(iVar12);
            }
            *piVar9 = -1;
            param_1[0x43] = -1;
          }
          FUN_100359d8(param_1,param_1 + 0x37);
        }
        FUN_10035ef8(param_1);
      }
    }
    FUN_10028640(param_1,*piVar6);
  }
  return 0;
}

