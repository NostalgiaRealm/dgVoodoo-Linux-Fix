/*
 * FUN_100fce40 at 100fce40
 * undefined FUN_100fce40(void)
 * Address ranges: 100fce40-100fd1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fce40(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar11 == 0) {
      FUN_10007af0(0);
      bVar6 = true;
    }
  }
  iVar11 = -0x7789f794;
  if ((0x12 < param_2) || ((0x7ff70U >> (ulonglong)(param_2 & 0x1f) & 1) == 0)) goto LAB_100fd19c;
  if (4 < param_2 - 8) {
    iVar11 = -0x7789f796;
    goto LAB_100fd19c;
  }
  iVar11 = 0;
  if (param_3 == 0) goto LAB_100fd19c;
  uVar9 = *(undefined4 *)(param_1 + -0x58c8);
  iVar11 = -0x7ff8fff2;
  puVar8 = (undefined4 *)FUN_10156160(0x2c);
  if (puVar8 == (undefined4 *)0x0) goto LAB_100fd19c;
  *(undefined8 *)(puVar8 + 1) = 0;
  puVar8[3] = puVar8;
  *puVar8 = &PTR_FUN_10184bb0;
  puVar8[4] = param_1 + -0x66b4;
  puVar8[5] = param_2;
  puVar8[6] = uVar9;
  *(undefined8 *)(puVar8 + 7) = 0;
  *(undefined2 *)(puVar8 + 10) = 1;
  puVar8[9] = 0;
  *(undefined8 *)(puVar8 + 8) = 0;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar12 = puVar8 + 5;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar10 = (*extraout_w11)(uVar9,*puVar12);
  piVar1 = puVar8 + 7;
  *piVar1 = iVar10;
  if (iVar10 != 0) {
    puVar2 = (uint *)(param_1 + 0xf0);
    puVar3 = (uint *)(param_1 + 0xec);
    uVar5 = *puVar2;
    piVar4 = (int *)(param_1 + 0xe8);
    if (*puVar3 == uVar5) {
      uVar13 = uVar5 << 1;
      if (uVar5 == 0) {
        uVar13 = 0x10;
      }
      iVar10 = uVar13 * 4;
      if (uVar13 >> 0x1e != 0) {
        iVar10 = -1;
      }
      iVar10 = FUN_10156250(iVar10);
      if (iVar10 != 0) {
        FUN_10156540(iVar10,*piVar4,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_10156270(*piVar4);
        *piVar4 = iVar10;
        *puVar2 = uVar13;
        goto LAB_100fd05c;
      }
    }
    else {
LAB_100fd05c:
      *(undefined4 **)(*piVar4 + *puVar3 * 4) = puVar8;
      *puVar3 = *puVar3 + 1;
      iVar11 = FUN_101017b0(puVar8,&DAT_10183560,param_3);
      if (-1 < iVar11) goto LAB_100fd19c;
      uVar9 = (*pcVar7)();
      (*extraout_w11_00)(uVar9,*piVar1);
      uVar5 = *puVar3;
      if (uVar5 != 0) {
        uVar13 = 0;
        do {
          if (*(undefined4 **)(*piVar4 + uVar13 * 4) == puVar8) {
            if (uVar13 != 0xffffffff) {
              uVar13 = uVar13 + 1;
              if (uVar13 < uVar5) {
                do {
                  puVar12 = (undefined4 *)(*piVar4 + uVar13 * 4);
                  uVar13 = uVar13 + 1;
                  puVar12[-1] = *puVar12;
                } while (uVar13 < *puVar3);
              }
              *puVar3 = *puVar3 - 1;
            }
            break;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar5);
      }
    }
    uVar9 = (*pcVar7)();
    (*extraout_w11_01)(uVar9);
    *piVar1 = 0;
  }
  *puVar8 = &PTR_FUN_10184bb0;
  FUN_10156200(puVar8,0x2c);
LAB_100fd19c:
  if (bVar6) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar11;
}

