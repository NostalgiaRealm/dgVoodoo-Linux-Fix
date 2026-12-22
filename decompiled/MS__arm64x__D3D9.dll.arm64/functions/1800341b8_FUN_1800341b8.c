/*
 * FUN_1800341b8 at 1800341b8
 * undefined FUN_1800341b8(void)
 * Address ranges: 1800341b8-180034547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800341b8(longlong param_1,int param_2,int param_3,longlong *param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  byte bVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  
  lVar1 = param_1 + 0x81c;
  if (param_2 - 1U < 4) {
    FUN_18002eae0(param_1,0,0,0);
    uVar6 = param_2 - 1;
    uVar19 = (ulonglong)uVar6;
    iVar3 = (int)uVar6 >> 3;
    if (param_4 == (longlong *)0x0) {
      *(undefined8 *)(param_1 + uVar19 * 8 + 0xfc18) = 0;
      *(undefined8 *)(param_1 + uVar19 * 8 + 0xfc40) = 0;
    }
    else {
      lVar18 = uVar19 * 8;
      iVar9 = (**(code **)(*param_4 + 8))(param_4);
      if (iVar9 == 1) {
        *(undefined8 *)(lVar18 + param_1 + 0xfc18) = 0;
        *(longlong **)(lVar18 + param_1 + 0xfc40) = param_4 + -4;
        if (*(int *)(lVar1 + lVar18) != param_3) {
          *(int *)(lVar1 + lVar18) = param_3;
          *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) =
               *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
        }
        lVar1 = param_1 + uVar19 * 0x20;
        uVar19 = (uVar19 + 0x2a1) * 0x20;
        iVar9 = -1;
        if ((&DAT_18022a318)[*(uint *)((longlong)param_4 + -0xc)] == '\0') {
          iVar9 = 0;
        }
        iVar11 = 0;
        if ((&DAT_18022a318)[*(uint *)((longlong)param_4 + -0xc)] == '\0') {
          iVar11 = 0x3f800000;
        }
        puVar2 = (undefined4 *)(uVar19 + param_1);
        if ((((*(int *)(uVar19 + param_1) == -1) && (puVar2[1] == -1)) && (puVar2[2] == -1)) &&
           (((iVar9 == puVar2[3] && (*(int *)(lVar1 + 0x5430) == 0)) &&
            ((*(int *)(lVar1 + 0x5434) == 0 &&
             ((*(int *)(lVar1 + 0x5438) == 0 && (iVar11 == *(int *)(lVar1 + 0x543c))))))))) {
          bVar13 = 0;
          puVar17 = puVar2 + 2;
          puVar16 = puVar2 + 1;
          piVar14 = puVar2 + 3;
        }
        else {
          puVar17 = (undefined4 *)((uVar19 | 8) + param_1);
          piVar14 = (int *)((uVar19 | 0xc) + param_1);
          bVar13 = 1;
          puVar16 = (undefined4 *)((uVar19 | 4) + param_1);
        }
        *piVar14 = iVar9;
        *puVar17 = 0xffffffff;
        *puVar16 = 0xffffffff;
        *puVar2 = 0xffffffff;
        *(int *)(lVar1 + 0x543c) = iVar11;
        *(undefined8 *)(lVar1 + 0x5434) = 0;
        *(undefined4 *)(lVar1 + 0x5430) = 0;
        bVar13 = *(byte *)(param_1 + 0xf6b4) | bVar13;
      }
      else {
        param_4 = param_4 + -0x1c;
        (**(code **)(*param_4 + 0xf8))(param_4,param_5);
        iVar9 = *(int *)(lVar1 + lVar18);
        *(longlong **)(lVar18 + param_1 + 0xfc18) = param_4;
        *(undefined8 *)(lVar18 + param_1 + 0xfc40) = 0;
        if (iVar9 != param_3) {
          *(int *)(lVar1 + lVar18) = param_3;
          *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) =
               *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
        }
        cVar7 = (**(code **)(*param_4 + 0x78))(param_4);
        cVar8 = (**(code **)(*param_4 + 0x80))(param_4);
        lVar1 = param_1 + uVar19 * 0x20;
        uVar19 = (uVar19 + 0x2a1) * 0x20;
        iVar11 = -1;
        iVar9 = iVar11;
        if (cVar7 == '\0') {
          iVar9 = 0;
        }
        iVar4 = 0;
        if (cVar7 == '\0') {
          iVar4 = 0x3f800000;
        }
        if (cVar8 == '\0') {
          iVar11 = 0;
        }
        iVar5 = 0;
        if (cVar8 == '\0') {
          iVar5 = 0x3f800000;
        }
        piVar14 = (int *)(uVar19 + param_1);
        if (((((iVar9 == *(int *)(uVar19 + param_1)) && (iVar9 == piVar14[1])) &&
             (iVar9 == piVar14[2])) &&
            ((iVar11 == piVar14[3] && (iVar4 == *(int *)(lVar1 + 0x5430))))) &&
           ((iVar4 == *(int *)(lVar1 + 0x5434) &&
            ((iVar4 == *(int *)(lVar1 + 0x5438) && (iVar5 == *(int *)(lVar1 + 0x543c))))))) {
          bVar13 = 0;
          piVar10 = piVar14 + 2;
          piVar12 = piVar14 + 1;
          piVar15 = piVar14 + 3;
        }
        else {
          piVar10 = (int *)((uVar19 | 8) + param_1);
          piVar15 = (int *)((uVar19 | 0xc) + param_1);
          bVar13 = 1;
          piVar12 = (int *)((uVar19 | 4) + param_1);
        }
        *piVar15 = iVar11;
        *piVar10 = iVar9;
        *piVar12 = iVar9;
        *piVar14 = iVar9;
        *(int *)(lVar1 + 0x543c) = iVar5;
        *(int *)(lVar1 + 0x5438) = iVar4;
        *(int *)(lVar1 + 0x5434) = iVar4;
        *(int *)(lVar1 + 0x5430) = iVar4;
        bVar13 = *(byte *)(param_1 + 0xf6b4) | bVar13;
      }
      *(byte *)(param_1 + 0xf6b4) = bVar13;
    }
    *(undefined1 *)(param_1 + 0xf6c0) = 1;
    *(byte *)(param_1 + 0xf6b8 + (longlong)iVar3) =
         *(byte *)(param_1 + 0xf6b8 + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
  }
  return;
}

