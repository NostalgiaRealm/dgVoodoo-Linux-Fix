/*
 * FUN_1004d700 at 1004d700
 * undefined FUN_1004d700(void)
 * Address ranges: 1004d700-1004db2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004d700(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar14;
  int aiStack_80 [16];
  
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar5 = -0x7ff8ffa9;
  if ((param_2 != 0) || (iVar5 = -0x7789fe3e, *(char *)(param_1 + 8) != '\0')) goto LAB_1004dafc;
  if ((param_3 == 0) || (iVar5 = -0x7789fe34, *(int *)(param_1 + 0x118) == param_3)) {
    iVar7 = *(int *)(param_1 + 0x118);
    iVar5 = -0x7789fe34;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x10c) = 0;
      uVar6 = (*pcVar4)();
      (*extraout_w11)(uVar6);
      *(int *)(param_1 + 0x118) = 0;
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
  piVar1 = (int *)(param_1 + 0x110);
  iVar7 = *piVar1;
  if ((iVar7 == 0) || (iVar7 != param_3 && param_3 != 0)) goto LAB_1004da94;
  iVar5 = -0x7789ffec;
  param_3 = iVar7;
  if (((*(uint *)(iVar7 + 0x1b8) >> 0xc & 1) == 0) ||
     (iVar14 = param_1, (*(uint *)(iVar7 + 0x1bc) >> 9 & 1) != 0)) {
    if ((*(uint *)(iVar7 + 0x1b8) & 0x18) != 0x10) goto LAB_1004da94;
    iVar5 = *(int *)(iVar7 + 0x110);
    iVar14 = *(int *)(iVar7 + 0x114);
    if (iVar14 != 0) {
      (*pcVar4)();
      (*extraout_w11_01)(iVar14);
    }
    uVar9 = *(uint *)(*piVar1 + 0x1b8);
    if ((uVar9 >> 6 & 1) != 0) {
      *(uint *)(*piVar1 + 0x1b8) = uVar9 & 0xffffffdb;
    }
    *(uint *)(*piVar1 + 0x1b8) = *(uint *)(*piVar1 + 0x1b8) & 0xffffffef;
    *(undefined4 *)(iVar7 + 0x10c) = 0;
    uVar6 = (*pcVar4)();
    (*extraout_w11_02)(uVar6);
    if (iVar14 == 0) {
LAB_1004d9ec:
      iVar14 = 0;
      iVar5 = 0;
    }
    else {
      (*pcVar4)();
      iVar7 = (*extraout_w11_03)(iVar14);
      if (iVar7 == 0) goto LAB_1004d9ec;
    }
    *piVar1 = iVar5;
    *(int *)(param_1 + 0x114) = iVar14;
    for (iVar5 = param_1; *(int *)(iVar5 + 0x10c) != 0; iVar5 = *(int *)(iVar5 + 0x10c)) {
    }
    uVar9 = 0;
    iVar7 = iVar5;
    do {
      iVar7 = *(int *)(iVar7 + 0x110);
      uVar9 = uVar9 + 1;
    } while (iVar7 != 0);
    if (uVar9 != 0) {
      uVar13 = *(uint *)(iVar5 + 0x1b8);
      uVar12 = 0;
      do {
        if (uVar9 == 1) {
          uVar13 = uVar13 & 0xffffffef;
        }
        if (uVar12 == 0) {
          uVar13 = uVar13 & 0xffffffdf;
        }
        else if (uVar12 == 1) {
          uVar13 = uVar13 | 4;
        }
        else {
          uVar13 = uVar13 & 0xfffffffb;
        }
        uVar12 = uVar12 + 1;
        *(uint *)(iVar5 + 0x1b8) = uVar13;
      } while (uVar12 < uVar9);
    }
LAB_1004d904:
    iVar5 = 0;
  }
  else {
    for (; *(int *)(iVar14 + 0x10c) != 0; iVar14 = *(int *)(iVar14 + 0x10c)) {
    }
    if ((*(uint *)(iVar14 + 0x1b8) >> 3 & 1) == 0) {
      bVar3 = true;
      uVar9 = 0;
      for (; iVar11 = iVar7, uVar12 = uVar9, iVar14 != iVar7; iVar14 = *(int *)(iVar14 + 0x110)) {
        piVar2 = aiStack_80 + uVar9;
        uVar9 = uVar9 + 1;
        *piVar2 = iVar14;
        if (0x10 < uVar9) {
          bVar3 = false;
          uVar12 = uVar9;
          break;
        }
      }
      do {
        piVar2 = aiStack_80 + uVar9;
        uVar9 = uVar9 + 1;
        *piVar2 = iVar11;
        if (0x10 < uVar9) goto LAB_1004da94;
        piVar2 = (int *)(iVar11 + 0x110);
        iVar11 = *piVar2;
      } while (*piVar2 != 0);
      if ((bVar3) && (uVar8 = FUN_100530b0(param_1,aiStack_80,uVar9,uVar12), (uVar8 & 1) != 0)) {
        *(undefined4 *)(iVar7 + 0x10c) = 0;
        uVar6 = (*pcVar4)();
        (*extraout_w11_00)(uVar6);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
        goto LAB_1004d904;
      }
    }
  }
LAB_1004da94:
  if (((*(uint *)(param_1 + 0x1b8) >> 0x11 & 1) != 0) && (param_3 == 0)) {
    iVar5 = 0;
  }
  if ((-1 < iVar5) && (DAT_100d1a1c != 0)) {
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
    uVar6 = (*pcVar4)();
    (*extraout_w11_04)(uVar6,*puVar10,param_1);
  }
LAB_1004dafc:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return iVar5;
}

