/*
 * FUN_10019820 at 10019820
 * undefined FUN_10019820(void)
 * Address ranges: 10019820-1001a0cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_10019820(int param_1,uint param_2,undefined8 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int iVar18;
  float fVar19;
  int local_50;
  int iStack_4c;
  undefined8 local_48;
  
  FUN_10017980(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    *(undefined8 *)(param_1 + 0x1e60) = 0;
    *(undefined8 *)(param_1 + 0x1e58) = 0;
    *(undefined8 *)(param_1 + 0x1ebc) = 0;
    *(undefined8 *)(param_1 + 0x1eb4) = 0;
    *(undefined4 *)(param_1 + 0x1e68) = 0;
    *(undefined4 *)(param_1 + 0x1ee4) = 0;
    *(undefined8 *)(param_1 + 0x1838) = 0;
    *(undefined1 *)(param_1 + 0x1908) = 1;
  }
  else {
    _local_50 = 0;
    local_48 = 0;
    uVar13 = 0;
    if (param_2 != 0) {
      do {
        iVar14 = 0;
        if (param_4[uVar13 * 3] != 0) {
          iVar14 = param_4[uVar13 * 3] + -0x88;
        }
        piVar1 = &local_50 + uVar13;
        uVar13 = uVar13 + 1;
        *piVar1 = iVar14;
      } while (uVar13 < param_2);
    }
    iVar4 = local_50;
    iVar14 = 0;
    if (*param_5 != 0) {
      iVar14 = *param_5 + -0x88;
    }
    pbVar2 = (byte *)(param_1 + 0x1d30);
    iVar15 = *(int *)(param_1 + 0x1e94);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 1;
    }
    iVar15 = *(int *)(param_1 + 0x1e98);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 2;
    }
    iVar15 = *(int *)(param_1 + 0x1e9c);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 4;
    }
    iVar15 = *(int *)(param_1 + 0x1ea0);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 8;
    }
    iVar15 = *(int *)(param_1 + 0x1ea4);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 0x10;
    }
    iVar15 = *(int *)(param_1 + 0x1ea8);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 0x20;
    }
    iVar15 = *(int *)(param_1 + 0x1eac);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 0x40;
    }
    iVar15 = *(int *)(param_1 + 0x1eb0);
    if ((iVar15 != 0) &&
       (((*(int *)(param_1 + 0x1e58) == iVar15 || (*(int *)(param_1 + 0x1e68) == iVar15)) ||
        (local_50 == iVar15 || iVar14 == iVar15)))) {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *pbVar2 = *pbVar2 | 0x80;
    }
    uVar13 = 0;
    if (param_2 != 0) {
      iVar15 = 0;
      do {
        iVar3 = iVar15 + param_1;
        iVar18 = (&local_50)[uVar13];
        if (iVar18 == 0) {
          *(int *)(iVar3 + 0x1e58) = 0;
          iVar18 = 0;
          *(undefined4 *)(iVar3 + 0x1eb4) = 0;
          *(int *)(iVar3 + 0x1e6c) = 0;
        }
        else {
          iVar5 = *(int *)(iVar18 + 0x2c);
          iVar6 = param_4[uVar13 * 3 + 2];
          iVar7 = param_4[uVar13 * 3 + 1];
          *(int *)(iVar3 + 0x1e58) = iVar18;
          *(undefined4 *)(iVar3 + 0x1eb4) =
               *(undefined4 *)(*(int *)(iVar18 + 0x60) + (iVar7 + iVar5 * iVar6) * 0x1c);
          *(int *)(iVar3 + 0x1e6c) = param_4[uVar13 * 3 + 1];
          iVar18 = param_4[uVar13 * 3 + 2];
        }
        uVar13 = uVar13 + 1;
        *(int *)(iVar3 + 0x1e7c) = iVar18;
        iVar15 = iVar15 + 4;
      } while (uVar13 < param_2);
    }
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(int *)(param_1 + 0x1e58) == 0) {
      bVar10 = false;
    }
    else {
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar11 = (*extraout_w11)(uVar12);
      bVar10 = cVar11 != '\0';
    }
    cVar11 = *(char *)(param_1 + 0x1900);
    *(bool *)(param_1 + 0x1900) = bVar10;
    *(byte *)(param_1 + 0x1d3c) = bVar10 != (bool)cVar11 | *(byte *)(param_1 + 0x1d3c);
    if (iVar14 == 0) {
      cVar11 = '\0';
    }
    else {
      (*pcVar9)();
      cVar11 = (*extraout_w11_00)(iVar14);
    }
    cVar8 = *(char *)(param_1 + 0x1842);
    *(char *)(param_1 + 0x1842) = cVar11;
    *(byte *)(param_1 + 0x1d3b) = cVar11 != cVar8 | *(byte *)(param_1 + 0x1d3b);
    if (iVar14 == 0) {
      *(int *)(param_1 + 0x1e68) = 0;
      *(undefined4 *)(param_1 + 0x1ee4) = 0;
    }
    else {
      iVar15 = *(int *)(iVar14 + 0x2c);
      iVar3 = param_5[2];
      iVar18 = param_5[1];
      *(int *)(param_1 + 0x1e68) = iVar14;
      *(undefined4 *)(param_1 + 0x1ee4) =
           *(undefined4 *)(*(int *)(iVar14 + 0x60) + (iVar18 + iVar15 * iVar3) * 0x1c + 4);
      *(int *)(param_1 + 0x1e8c) = param_5[1];
      *(int *)(param_1 + 0x1e90) = param_5[2];
    }
    if (iVar4 == 0) {
      iVar4 = iVar14;
    }
    fVar19 = (float)*(uint *)(iVar4 + 0x14);
    if ((*(float *)(param_1 + 0x980) != fVar19) ||
       (*(float *)(param_1 + 0x984) != (float)*(uint *)(iVar4 + 0x18))) {
      *(float *)(param_1 + 0x980) = fVar19;
      *(float *)(param_1 + 0x984) = (float)*(uint *)(iVar4 + 0x18);
      *(float *)(param_1 + 0x3a4) = (float)*(uint *)(iVar4 + 0x14);
      *(float *)(param_1 + 0x3a8) = (float)*(uint *)(iVar4 + 0x18);
      (*pcVar9)();
      uVar13 = (*extraout_w11_01)(iVar4,0);
      *(float *)(param_1 + 0x3d4) = (float)uVar13;
      (*pcVar9)();
      uVar13 = (*extraout_w11_02)(iVar4,0);
      *(float *)(param_1 + 0x3d8) = (float)uVar13;
      FUN_10037dc0(param_1);
      *(undefined1 *)(param_1 + 0x1d41) = 1;
      *(undefined1 *)(param_1 + 0x1d3e) = 1;
    }
    (*pcVar9)();
    iVar14 = (*extraout_w11_03)(iVar4,0);
    (*pcVar9)();
    iVar15 = (*extraout_w11_04)(iVar4,0);
    if ((iVar14 == *(int *)(param_1 + 0x1838)) && (iVar14 == *(int *)(param_1 + 0x183c))) {
      bVar16 = 0;
    }
    else {
      bVar16 = 1;
    }
    *(int *)(param_1 + 0x1838) = iVar14;
    *(int *)(param_1 + 0x183c) = iVar15;
    *(byte *)(param_1 + 0x1908) = *(byte *)(param_1 + 0x1908) | bVar16;
    (*pcVar9)();
    (*extraout_w11_05)(iVar4,&local_50,&iStack_4c,&local_48,(int)&local_48 + 4);
    if ((((local_50 == *(int *)(param_1 + 0xa00)) && (iStack_4c == *(int *)(param_1 + 0xa04))) &&
        ((int)local_48 == *(int *)(param_1 + 0xa08))) &&
       (local_48._4_4_ == *(int *)(param_1 + 0xa0c))) {
      bVar16 = *(byte *)(param_1 + 0x1d41);
    }
    else {
      *(int *)(param_1 + 0xa00) = local_50;
      *(int *)(param_1 + 0xa04) = iStack_4c;
      *(int *)(param_1 + 0xa08) = (int)local_48;
      *(int *)(param_1 + 0xa0c) = local_48._4_4_;
      *(undefined1 *)(param_1 + 0x1d41) = 1;
      *(int *)(param_1 + 0x5f0) = local_50;
      *(int *)(param_1 + 0x5f4) = iStack_4c;
      *(int *)(param_1 + 0x5f8) = (int)local_48;
      *(int *)(param_1 + 0x5fc) = local_48._4_4_;
      bVar16 = 1;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
    }
    if ((*(uint *)(iVar4 + 0x1c) < 0xe) &&
       (((local_50 != 0xff || (iStack_4c != 0xff)) ||
        (((int)local_48 != 0xff || (local_48._4_4_ != 0xff)))))) {
      cVar11 = '\x01';
    }
    else {
      cVar11 = '\0';
    }
    cVar8 = *(char *)(param_1 + 0x191e);
    *(char *)(param_1 + 0x191e) = cVar11;
    *(byte *)(param_1 + 0x1d38) = cVar11 != cVar8 | *(byte *)(param_1 + 0x1d38);
    uVar13 = *(uint *)(param_1 + 0x9ec);
    uVar17 = (uint)(*(char *)(param_1 + 0x191d) == '\0' && cVar11 != '\0');
    *(uint *)(param_1 + 0x9ec) = uVar17;
    *(byte *)(param_1 + 0x1d41) = uVar13 != uVar17 | bVar16;
  }
  *(undefined1 *)(param_1 + 0x1d3a) = 1;
  return;
}

