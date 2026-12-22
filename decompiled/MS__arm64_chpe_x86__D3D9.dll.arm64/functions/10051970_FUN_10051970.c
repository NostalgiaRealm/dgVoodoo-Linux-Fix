/*
 * FUN_10051970 at 10051970
 * undefined FUN_10051970(void)
 * Address ranges: 10051970-10051ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10051970(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  uVar9 = param_2 - 1;
  if (uVar9 < 4) {
    FUN_1004a3c0(param_1,0,0,0);
    pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar2 = param_1 + uVar9 * 4;
    iVar11 = (int)uVar9 >> 3;
    if (param_4 == 0) {
      *(undefined4 *)(iVar2 + 0xf978) = 0;
      *(undefined4 *)(iVar2 + 0xf98c) = 0;
    }
    else {
      piVar1 = (int *)(param_1 + uVar9 * 8 + 0x7fc);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar16 = (*extraout_w11)(param_4);
      if (iVar16 == 1) {
        *(undefined4 *)(iVar2 + 0xf978) = 0;
        *(int *)(iVar2 + 0xf98c) = param_4 + -0x1c;
        if (*piVar1 != param_3) {
          *piVar1 = param_3;
          pbVar10 = (byte *)(iVar11 + param_1 + 0xf69c);
          *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar9 & 7));
        }
        iVar2 = param_1 + uVar9 * 0x20;
        uVar8 = (param_2 + 0x29f) * 0x20;
        piVar1 = (int *)(uVar8 + param_1);
        bVar13 = *(char *)(*(int *)(param_4 + -0xc) + 0x10187730) == '\0';
        iVar16 = -1;
        if (bVar13) {
          iVar16 = 0;
        }
        iVar18 = 0;
        if (bVar13) {
          iVar18 = 0x3f800000;
        }
        if ((((*piVar1 == -1) && (piVar5 = piVar1 + 1, *piVar5 == -1)) &&
            (piVar3 = piVar1 + 2, *piVar3 == -1)) &&
           (((piVar4 = piVar1 + 3, iVar16 == *piVar4 && (*(int *)(iVar2 + 0x5410) == 0)) &&
            ((*(int *)(iVar2 + 0x5414) == 0 &&
             ((*(int *)(iVar2 + 0x5418) == 0 && (iVar18 == *(int *)(iVar2 + 0x541c))))))))) {
          bVar17 = 0;
        }
        else {
          piVar3 = (int *)((uVar8 | 8) + param_1);
          piVar4 = (int *)((uVar8 | 0xc) + param_1);
          bVar17 = 1;
          piVar5 = (int *)((uVar8 | 4) + param_1);
        }
        *piVar3 = -1;
        *piVar5 = -1;
        *piVar1 = -1;
        *piVar4 = iVar16;
        *(undefined4 *)(param_1 + uVar9 * 0x20 + 0x5414) = 0;
        *(undefined4 *)(param_1 + uVar9 * 0x20 + 0x5418) = 0;
        *(undefined4 *)(iVar2 + 0x5410) = 0;
        *(int *)(param_1 + uVar9 * 0x20 + 0x541c) = iVar18;
        bVar17 = *(byte *)(param_1 + 0xf694) | bVar17;
      }
      else {
        param_4 = param_4 + -0x88;
        (*pcVar12)();
        (*extraout_w11_00)(param_4,param_5);
        *(int *)(iVar2 + 0xf978) = param_4;
        *(undefined4 *)(iVar2 + 0xf98c) = 0;
        if (*piVar1 != param_3) {
          *piVar1 = param_3;
          pbVar10 = (byte *)(iVar11 + param_1 + 0xf69c);
          *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar9 & 7));
        }
        (*pcVar12)();
        cVar14 = (*extraout_w11_01)(param_4);
        (*pcVar12)();
        cVar15 = (*extraout_w11_02)(param_4);
        iVar2 = param_1 + uVar9 * 0x20;
        iVar18 = -1;
        iVar16 = iVar18;
        if (cVar14 == '\0') {
          iVar16 = 0;
        }
        iVar6 = 0;
        if (cVar14 == '\0') {
          iVar6 = 0x3f800000;
        }
        uVar8 = (param_2 + 0x29f) * 0x20;
        piVar1 = (int *)(uVar8 + param_1);
        if (cVar15 == '\0') {
          iVar18 = 0;
        }
        iVar7 = 0;
        if (cVar15 == '\0') {
          iVar7 = 0x3f800000;
        }
        if (((((iVar16 == *piVar1) && (piVar5 = piVar1 + 1, iVar16 == *piVar5)) &&
             (piVar3 = piVar1 + 2, iVar16 == *piVar3)) &&
            ((piVar4 = piVar1 + 3, iVar18 == *piVar4 && (iVar6 == *(int *)(iVar2 + 0x5410))))) &&
           ((iVar6 == *(int *)(iVar2 + 0x5414) &&
            ((iVar6 == *(int *)(iVar2 + 0x5418) && (iVar7 == *(int *)(iVar2 + 0x541c))))))) {
          bVar17 = 0;
        }
        else {
          piVar3 = (int *)((uVar8 | 8) + param_1);
          piVar5 = (int *)((uVar8 | 4) + param_1);
          piVar4 = (int *)((uVar8 | 0xc) + param_1);
          bVar17 = 1;
        }
        *piVar1 = iVar16;
        *piVar3 = iVar16;
        *piVar5 = iVar16;
        *piVar4 = iVar18;
        *(int *)(param_1 + uVar9 * 0x20 + 0x5418) = iVar6;
        *(int *)(iVar2 + 0x5410) = iVar6;
        *(int *)(param_1 + uVar9 * 0x20 + 0x5414) = iVar6;
        *(int *)(param_1 + uVar9 * 0x20 + 0x541c) = iVar7;
        bVar17 = *(byte *)(param_1 + 0xf694) | bVar17;
      }
      *(byte *)(param_1 + 0xf694) = bVar17;
    }
    *(undefined1 *)(param_1 + 0xf6a0) = 1;
    pbVar10 = (byte *)(iVar11 + param_1 + 0xf698);
    *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar9 & 7));
  }
  return;
}

