/*
 * FUN_10041810 at 10041810
 * undefined FUN_10041810(void)
 * Address ranges: 10041810-100420fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_10041810(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int iVar19;
  float fVar20;
  int local_50;
  int iStack_4c;
  undefined8 local_48;
  
  FUN_1003ec40(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    *(undefined4 *)(param_1 + 0xdadc) = 0;
    *(undefined4 *)(param_1 + 0xdb78) = 0;
    *(undefined8 *)(param_1 + 0xdad4) = 0;
    *(undefined8 *)(param_1 + 0xdacc) = 0;
    *(undefined1 *)(param_1 + 0x5958) = 1;
    *(undefined8 *)(param_1 + 0xdb48) = 0;
    *(undefined8 *)(param_1 + 0xdb50) = 0;
    *(undefined8 *)(param_1 + 0x5888) = 0;
    *(undefined4 *)(param_1 + 0x560) = 1;
  }
  else {
    _local_50 = 0;
    local_48 = 0;
    uVar14 = 0;
    if (param_2 != 0) {
      do {
        iVar15 = 0;
        if (param_4[uVar14 * 3] != 0) {
          iVar15 = param_4[uVar14 * 3] + -0x88;
        }
        piVar1 = &local_50 + uVar14;
        uVar14 = uVar14 + 1;
        *piVar1 = iVar15;
      } while (uVar14 < param_2);
    }
    iVar16 = *(int *)(param_1 + 0xdb08);
    iVar4 = local_50;
    iVar15 = 0;
    if (*param_5 != 0) {
      iVar15 = *param_5 + -0x88;
    }
    pbVar2 = (byte *)(param_1 + 0xd970);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 1;
    }
    iVar16 = *(int *)(param_1 + 0xdb0c);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 2;
    }
    iVar16 = *(int *)(param_1 + 0xdb10);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 4;
    }
    iVar16 = *(int *)(param_1 + 0xdb14);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 8;
    }
    iVar16 = *(int *)(param_1 + 0xdb18);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 0x10;
    }
    iVar16 = *(int *)(param_1 + 0xdb1c);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 0x20;
    }
    iVar16 = *(int *)(param_1 + 0xdb20);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 0x40;
    }
    iVar16 = *(int *)(param_1 + 0xdb24);
    if ((iVar16 != 0) &&
       (((*(int *)(param_1 + 0xdacc) == iVar16 || (*(int *)(param_1 + 0xdadc) == iVar16)) ||
        (local_50 == iVar16 || iVar15 == iVar16)))) {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *pbVar2 = *pbVar2 | 0x80;
    }
    uVar14 = 0;
    if (param_2 != 0) {
      iVar16 = 0;
      do {
        iVar19 = (&local_50)[uVar14];
        iVar3 = iVar16 + param_1;
        if (iVar19 == 0) {
          *(int *)(iVar3 + 0xdacc) = 0;
          iVar19 = 0;
          *(undefined4 *)(iVar3 + 0xdb48) = 0;
          *(undefined4 *)(iVar3 + 0xdae0) = 0;
        }
        else {
          iVar5 = *(int *)(iVar19 + 0x2c);
          iVar6 = param_4[uVar14 * 3 + 2];
          iVar7 = param_4[uVar14 * 3 + 1];
          *(int *)(iVar3 + 0xdacc) = iVar19;
          *(undefined4 *)(iVar3 + 0xdb48) =
               *(undefined4 *)(*(int *)(iVar19 + 0x60) + (iVar7 + iVar5 * iVar6) * 0x1c);
          *(int *)(iVar3 + 0xdae0) = param_4[uVar14 * 3 + 1];
          iVar19 = param_4[uVar14 * 3 + 2];
        }
        uVar14 = uVar14 + 1;
        *(int *)(iVar3 + 0xdaf0) = iVar19;
        iVar16 = iVar16 + 4;
      } while (uVar14 < param_2);
    }
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(int *)(param_1 + 0xdacc) == 0) {
      bVar11 = false;
    }
    else {
      uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar12 = (*extraout_w11)(uVar13);
      bVar11 = cVar12 != '\0';
    }
    cVar12 = *(char *)(param_1 + 0x5950);
    *(bool *)(param_1 + 0x5950) = bVar11;
    bVar11 = bVar11 != (bool)cVar12;
    bVar18 = *(byte *)(param_1 + 0xd97c);
    uVar14 = *(uint *)(param_1 + 0x560);
    *(byte *)(param_1 + 0xd97c) = bVar11 | bVar18;
    if (param_3 != uVar14) {
      if (uVar14 < 2) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0x55c);
      }
      if (param_3 < 2) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = *(uint *)(param_1 + 0x55c);
      }
      *(uint *)(param_1 + 0x560) = param_3;
      uVar9 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xd97c) = bVar18 | ((uVar9 & uVar14) != (uVar9 & uVar17) || bVar11);
    }
    if (iVar15 == 0) {
      cVar12 = '\0';
    }
    else {
      (*pcVar10)();
      cVar12 = (*extraout_w11_00)(iVar15);
    }
    cVar8 = *(char *)(param_1 + 0x5892);
    *(char *)(param_1 + 0x5892) = cVar12;
    *(byte *)(param_1 + 0xd97b) = cVar12 != cVar8 | *(byte *)(param_1 + 0xd97b);
    if (iVar15 == 0) {
      *(int *)(param_1 + 0xdadc) = 0;
      *(undefined4 *)(param_1 + 0xdb78) = 0;
    }
    else {
      iVar16 = param_5[2];
      iVar3 = *(int *)(iVar15 + 0x2c);
      iVar19 = param_5[1];
      *(int *)(param_1 + 0xdadc) = iVar15;
      *(undefined4 *)(param_1 + 0xdb78) =
           *(undefined4 *)(*(int *)(iVar15 + 0x60) + (iVar19 + iVar3 * iVar16) * 0x1c + 4);
      *(int *)(param_1 + 0xdb00) = param_5[1];
      *(int *)(param_1 + 0xdb04) = param_5[2];
    }
    if (iVar4 == 0) {
      iVar4 = iVar15;
    }
    fVar20 = (float)*(uint *)(iVar4 + 0x14);
    if ((*(float *)(param_1 + 0x4ca0) != fVar20) ||
       (*(float *)(param_1 + 0x4ca4) != (float)*(uint *)(iVar4 + 0x18))) {
      *(float *)(param_1 + 0x4ca0) = fVar20;
      *(float *)(param_1 + 0x4ca4) = (float)*(uint *)(iVar4 + 0x18);
      *(float *)(param_1 + 0x598) = (float)*(uint *)(iVar4 + 0x14);
      *(float *)(param_1 + 0x59c) = (float)*(uint *)(iVar4 + 0x18);
      (*pcVar10)();
      uVar14 = (*extraout_w11_01)(iVar4,0);
      *(float *)(param_1 + 0x5c8) = (float)uVar14;
      (*pcVar10)();
      uVar14 = (*extraout_w11_02)(iVar4,0);
      *(float *)(param_1 + 0x5cc) = (float)uVar14;
      FUN_10067c30(param_1);
      *(undefined1 *)(param_1 + 0xd97e) = 1;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    (*pcVar10)();
    iVar15 = (*extraout_w11_03)(iVar4,0);
    (*pcVar10)();
    uVar13 = (*extraout_w11_04)(iVar4,0);
    if ((iVar15 == *(int *)(param_1 + 0x5888)) && (iVar15 == *(int *)(param_1 + 0x588c))) {
      bVar18 = 0;
    }
    else {
      bVar18 = 1;
    }
    *(undefined4 *)(param_1 + 0x588c) = uVar13;
    *(int *)(param_1 + 0x5888) = iVar15;
    *(byte *)(param_1 + 0x5958) = *(byte *)(param_1 + 0x5958) | bVar18;
    (*pcVar10)();
    (*extraout_w11_05)(iVar4,&local_50,&iStack_4c,&local_48,(int)&local_48 + 4);
    if ((((local_50 == *(int *)(param_1 + 0x4d20)) && (iStack_4c == *(int *)(param_1 + 0x4d24))) &&
        ((int)local_48 == *(int *)(param_1 + 0x4d28))) &&
       (local_48._4_4_ == *(int *)(param_1 + 0x4d2c))) {
      bVar18 = *(byte *)(param_1 + 0xd981);
    }
    else {
      *(int *)(param_1 + 0x4d20) = local_50;
      *(int *)(param_1 + 0x4d24) = iStack_4c;
      *(int *)(param_1 + 0x4d28) = (int)local_48;
      *(int *)(param_1 + 0x4d2c) = local_48._4_4_;
      *(undefined1 *)(param_1 + 0xd981) = 1;
      *(int *)(param_1 + 0x4910) = local_50;
      *(int *)(param_1 + 0x4914) = iStack_4c;
      *(int *)(param_1 + 0x4918) = (int)local_48;
      *(int *)(param_1 + 0x491c) = local_48._4_4_;
      *(undefined1 *)(param_1 + 0xd9a8) = 1;
      bVar18 = 1;
    }
    if ((*(uint *)(iVar4 + 0x1c) < 0xe) &&
       (((local_50 != 0xff || (iStack_4c != 0xff)) ||
        (((int)local_48 != 0xff || (local_48._4_4_ != 0xff)))))) {
      cVar12 = '\x01';
    }
    else {
      cVar12 = '\0';
    }
    cVar8 = *(char *)(param_1 + 0x5962);
    *(char *)(param_1 + 0x5962) = cVar12;
    *(byte *)(param_1 + 0xd978) = cVar12 != cVar8 | *(byte *)(param_1 + 0xd978);
    uVar14 = *(uint *)(param_1 + 0x4d0c);
    uVar17 = (uint)(*(char *)(param_1 + 0x5961) == '\0' && cVar12 != '\0');
    *(uint *)(param_1 + 0x4d0c) = uVar17;
    *(byte *)(param_1 + 0xd981) = uVar14 != uVar17 | bVar18;
  }
  *(undefined1 *)(param_1 + 0xd97a) = 1;
  return;
}

