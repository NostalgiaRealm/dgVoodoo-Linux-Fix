/*
 * FUN_18013f258 at 18013f258
 * undefined FUN_18013f258(void)
 * Address ranges: 18013f258-18013f633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013f258(longlong param_1,int param_2,int param_3,longlong param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  byte bVar16;
  int iVar17;
  longlong lVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  int *piVar19;
  ulonglong uVar20;
  
  lVar1 = param_1 + 0x81c;
  if (param_2 - 1U < 4) {
    FUN_180139460(param_1,0,0,0);
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = param_2 - 1;
    uVar20 = (ulonglong)uVar6;
    iVar3 = (int)uVar6 >> 3;
    if (param_4 == 0) {
      *(undefined8 *)(param_1 + uVar20 * 8 + 0xfc18) = 0;
      *(undefined8 *)(param_1 + uVar20 * 8 + 0xfc40) = 0;
    }
    else {
      lVar18 = uVar20 * 8;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar10 = (*extraout_x11)(param_4);
      if (iVar10 == 1) {
        *(undefined8 *)(lVar18 + param_1 + 0xfc18) = 0;
        *(longlong *)(lVar18 + param_1 + 0xfc40) = param_4 + -0x20;
        if (*(int *)(lVar1 + lVar18) != param_3) {
          *(int *)(lVar1 + lVar18) = param_3;
          *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) =
               *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
        }
        lVar1 = param_1 + uVar20 * 0x20;
        uVar20 = (uVar20 + 0x2a1) * 0x20;
        iVar10 = -1;
        if ((&DAT_180226aa8)[*(uint *)(param_4 + -0xc)] == '\0') {
          iVar10 = 0;
        }
        iVar17 = 0;
        if ((&DAT_180226aa8)[*(uint *)(param_4 + -0xc)] == '\0') {
          iVar17 = 0x3f800000;
        }
        puVar2 = (undefined4 *)(uVar20 + param_1);
        if ((((*(int *)(uVar20 + param_1) == -1) && (puVar2[1] == -1)) && (puVar2[2] == -1)) &&
           (((iVar10 == puVar2[3] && (*(int *)(lVar1 + 0x5430) == 0)) &&
            ((*(int *)(lVar1 + 0x5434) == 0 &&
             ((*(int *)(lVar1 + 0x5438) == 0 && (iVar17 == *(int *)(lVar1 + 0x543c))))))))) {
          bVar16 = 0;
          puVar13 = puVar2 + 2;
          puVar14 = puVar2 + 1;
          piVar19 = puVar2 + 3;
        }
        else {
          puVar13 = (undefined4 *)((uVar20 | 8) + param_1);
          piVar19 = (int *)((uVar20 | 0xc) + param_1);
          bVar16 = 1;
          puVar14 = (undefined4 *)((uVar20 | 4) + param_1);
        }
        *puVar13 = 0xffffffff;
        *puVar14 = 0xffffffff;
        *puVar2 = 0xffffffff;
        *piVar19 = iVar10;
        *(int *)(lVar1 + 0x543c) = iVar17;
        *(undefined8 *)(lVar1 + 0x5434) = 0;
        *(undefined4 *)(lVar1 + 0x5430) = 0;
        bVar16 = *(byte *)(param_1 + 0xf6b4) | bVar16;
      }
      else {
        param_4 = param_4 + -0xe0;
        (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_00)(param_4,param_5);
        *(undefined8 *)(lVar18 + param_1 + 0xfc40) = 0;
        *(longlong *)(lVar18 + param_1 + 0xfc18) = param_4;
        if (*(int *)(lVar1 + lVar18) != param_3) {
          *(int *)(lVar1 + lVar18) = param_3;
          *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) =
               *(byte *)(param_1 + 0xf6bc + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
        }
        (*(code *)puVar7)(0x18021e000);
        cVar8 = (*extraout_x11_01)(param_4);
        (*(code *)puVar7)(0x18021e000);
        cVar9 = (*extraout_x11_02)(param_4);
        lVar1 = param_1 + uVar20 * 0x20;
        uVar20 = (uVar20 + 0x2a1) * 0x20;
        iVar17 = -1;
        iVar10 = iVar17;
        if (cVar8 == '\0') {
          iVar10 = 0;
        }
        iVar4 = 0;
        if (cVar8 == '\0') {
          iVar4 = 0x3f800000;
        }
        iVar5 = 0;
        if (cVar9 == '\0') {
          iVar5 = 0x3f800000;
        }
        if (cVar9 == '\0') {
          iVar17 = 0;
        }
        piVar19 = (int *)(uVar20 + param_1);
        if (((((iVar10 == *(int *)(uVar20 + param_1)) && (iVar10 == piVar19[1])) &&
             (iVar10 == piVar19[2])) &&
            ((iVar17 == piVar19[3] && (iVar4 == *(int *)(lVar1 + 0x5430))))) &&
           ((iVar4 == *(int *)(lVar1 + 0x5434) &&
            ((iVar4 == *(int *)(lVar1 + 0x5438) && (iVar5 == *(int *)(lVar1 + 0x543c))))))) {
          bVar16 = 0;
          piVar11 = piVar19 + 2;
          piVar12 = piVar19 + 1;
          piVar15 = piVar19 + 3;
        }
        else {
          piVar11 = (int *)((uVar20 | 8) + param_1);
          piVar15 = (int *)((uVar20 | 0xc) + param_1);
          bVar16 = 1;
          piVar12 = (int *)((uVar20 | 4) + param_1);
        }
        *piVar15 = iVar17;
        *piVar11 = iVar10;
        *piVar12 = iVar10;
        *piVar19 = iVar10;
        *(int *)(lVar1 + 0x5438) = iVar4;
        *(int *)(lVar1 + 0x5434) = iVar4;
        *(int *)(lVar1 + 0x5430) = iVar4;
        *(int *)(lVar1 + 0x543c) = iVar5;
        bVar16 = *(byte *)(param_1 + 0xf6b4) | bVar16;
      }
      *(byte *)(param_1 + 0xf6b4) = bVar16;
    }
    *(undefined1 *)(param_1 + 0xf6c0) = 1;
    *(byte *)(param_1 + 0xf6b8 + (longlong)iVar3) =
         *(byte *)(param_1 + 0xf6b8 + (longlong)iVar3) | (byte)(1 << (ulonglong)(uVar6 & 7));
  }
  return;
}

