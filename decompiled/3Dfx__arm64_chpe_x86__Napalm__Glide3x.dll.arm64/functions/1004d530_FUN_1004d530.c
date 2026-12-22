/*
 * FUN_1004d530 at 1004d530
 * undefined FUN_1004d530(void)
 * Address ranges: 1004d530-1004d987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d530(ushort *param_1,int param_2,undefined4 param_3,ushort param_4,byte param_5,
                 char param_6)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  char cVar7;
  undefined4 uVar8;
  ushort uVar9;
  ushort uVar10;
  bool bVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  
  uVar6 = param_4 & 0xf0;
  if ((uVar6 == 0xf0) && (*(int *)(param_2 + 0xa0) == 0)) {
    iVar14 = FUN_1007f790(param_2,4,1);
    *(int *)(param_2 + 0xa0) = iVar14;
  }
  cVar7 = '\x0f';
  if (param_6 == '\0') {
    cVar7 = (param_5 ^ 1) + 7;
  }
  uVar19 = 0xa4;
  if (param_5 == 0) {
    uVar19 = 0xff;
  }
  uVar8 = 0xe4;
  if (param_6 == '\0') {
    uVar8 = uVar19;
  }
  puVar2 = param_1 + 5;
  uVar9 = *puVar2;
  bVar11 = (uVar9 & 0xf00) != 0;
  bVar1 = uVar6 == 0x70 && bVar11;
  uVar12 = param_4;
  if ((*param_1 & 0xdf0) == 0) {
    if ((uVar9 & 0xf0) == 0xf0) {
      if ((uVar9 & 0xf00) == 0x100) {
        uVar12 = FUN_1004b208(param_2,0,0,0,0,cVar7,0);
        FUN_1004b648(param_2,*puVar2,uVar12,(char)param_1[4],cVar7,param_3,0);
        FUN_1004b648(param_2,uVar12 | 0x100,param_4,0,cVar7,param_3,0);
        FUN_1004b308(param_2,uVar12);
        goto LAB_1004d928;
      }
      uVar9 = param_1[3];
    }
    FUN_1004b648(param_2,uVar9,param_4,(char)param_1[4],cVar7,param_3,0);
    goto LAB_1004d928;
  }
  if ((*param_1 & 0xff0) == 0x100) {
    if (uVar6 == 0x70 && bVar11) {
      uVar12 = FUN_1004b208(param_2,0,0,0,0,cVar7,0);
    }
    uVar17 = param_1[4];
    uVar18 = param_1[3];
    uVar10 = param_1[2];
    uVar9 = param_1[1];
    uVar13 = uVar9;
    uVar15 = uVar10;
    if (((uVar9 >> 0xe & 1) == 0) && (uVar13 = uVar10, uVar15 = uVar9, (uVar10 >> 0xe & 1) == 0)) {
      uVar13 = 0;
    }
    else {
      uVar13 = FUN_1004b3d0(param_2,uVar13,uVar12,uVar15,uVar18,0,cVar7,param_3);
    }
    if ((uVar9 & 0x4000) != 0) {
      uVar9 = uVar13;
    }
    if ((uVar10 & 0x4000) != 0) {
      uVar10 = uVar13;
    }
    if ((uVar18 & 0x4000) != 0) {
      uVar18 = uVar13;
    }
    FUN_1004bb28(param_2,uVar9,uVar10,uVar18,uVar12,(char)uVar17,cVar7,uVar8,param_3);
    if (uVar13 != uVar12) {
LAB_1004d908:
      FUN_1004b308(param_2,uVar13);
    }
  }
  else {
    if (bVar1) {
      uVar12 = FUN_1004b208(param_2,0,0,0,0,cVar7,0);
    }
    puVar3 = param_1 + 1;
    uVar9 = *param_1;
    puVar4 = param_1 + 2;
    uVar13 = *puVar3;
    puVar5 = param_1 + 3;
    uVar10 = *puVar4;
    uVar18 = *puVar5;
    uVar15 = uVar9;
    uVar17 = uVar10;
    uVar16 = uVar13;
    if (((((uVar9 >> 0xe & 1) != 0) || (uVar15 = uVar13, uVar16 = uVar9, (uVar13 >> 0xe & 1) != 0))
        || (uVar15 = uVar10, uVar17 = uVar13, (uVar10 >> 0xe & 1) != 0)) ||
       (uVar13 = 0, uVar9 = uVar18 >> 0xe, uVar15 = uVar18, uVar18 = uVar10, (uVar9 & 1) != 0)) {
      uVar13 = FUN_1004b3d0(param_2,uVar15,uVar12,uVar16,uVar17,uVar18,cVar7,param_3);
    }
    uVar20 = *(undefined8 *)param_1;
    uVar19 = *(undefined4 *)(param_1 + 4);
    uVar9 = param_1[6];
    if ((*param_1 >> 0xe & 1) != 0) {
      *param_1 = uVar13;
    }
    if ((*puVar3 >> 0xe & 1) != 0) {
      *puVar3 = uVar13;
    }
    if ((*puVar4 >> 0xe & 1) != 0) {
      *puVar4 = uVar13;
    }
    if ((*puVar5 >> 0xe & 1) != 0) {
      *puVar5 = uVar13;
    }
    FUN_1004c270(param_2,param_1,uVar12,cVar7,uVar8,param_3);
    *(undefined8 *)param_1 = uVar20;
    *(undefined4 *)(param_1 + 4) = uVar19;
    param_1[6] = uVar9;
    if (uVar13 != uVar12) goto LAB_1004d908;
  }
  if (bVar1) {
    uVar12 = *puVar2 & 0xf00 | uVar12;
  }
LAB_1004d928:
  if ((uVar6 == 0x70) && ((uVar12 & 0xf0) != 0x70)) {
    FUN_1004b648(param_2,uVar12,param_4,0,cVar7,param_3,0);
    FUN_1004b308(param_2,uVar12);
  }
  return;
}

