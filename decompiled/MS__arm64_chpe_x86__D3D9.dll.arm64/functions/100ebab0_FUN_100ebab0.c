/*
 * FUN_100ebab0 at 100ebab0
 * undefined FUN_100ebab0(void)
 * Address ranges: 100ebab0-100ebf93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ebab0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar14;
  undefined1 auVar15 [12];
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  iVar14 = -0x7789f794;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar9 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      iVar12 = param_1;
    }
    else {
      bVar9 = true;
      iVar12 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar12 == 0) {
        iVar12 = FUN_10007af0(0);
        bVar9 = true;
      }
    }
    iVar7 = param_3 + -0x5c;
    iVar6 = iVar14;
    if ((((*(uint *)(param_2 + -0x2c) & 3) != 0) &&
        (*(int *)(param_2 + -0x1c) == *(int *)(param_3 + -0x1c))) &&
       (*(int *)(param_2 + -0x18) == *(int *)(param_3 + -0x18))) {
      auVar15 = FUN_100e8770(iVar12,(undefined4 *)(param_2 + -0x34));
      iVar6 = 0;
      if ((auVar15._0_8_ & 0xff) != 0) {
        iVar6 = iVar14;
      }
      if ((auVar15._0_8_ & 0xff) == 0) {
        if (*auVar15._8_4_ != *(int *)(param_3 + -0x34)) {
          iVar6 = iVar14;
        }
        if ((-1 < iVar6) &&
           (((*(int *)(param_2 + -0x28) != 0 || (*(int *)(param_3 + -0x28) != 2)) ||
            (((*(uint *)(*(int *)(param_2 + -0x58) + 0xb8) >> 0xb & 1) != 0 ||
             ((*(uint *)(*(int *)(param_3 + -0x58) + 0xb8) >> 0xb & 1) != 0)))))) {
          iVar6 = iVar14;
        }
      }
    }
    iVar12 = *(int *)(param_3 + 0x2c);
    bVar1 = false;
    bVar2 = false;
    if (*(int *)(param_2 + 0x2c) != 0) {
      iVar3 = *(int *)(*(int *)(param_2 + 0x2c) + 0x88);
      bVar1 = (*(uint *)(iVar3 + 0x30) & 0x400) != 0 && iVar3 != param_2 + -0x5c;
    }
    if (iVar12 != 0) {
      iVar12 = *(int *)(iVar12 + 0x88);
      bVar2 = (*(uint *)(iVar12 + 0x30) & 0x400) != 0 && iVar12 != iVar7;
    }
    if (((!bVar1) && (!bVar2)) && (iVar14 = iVar6, -1 < iVar6)) {
      if (*(char *)(param_1 + -0x17) == '\0') {
        uVar4 = *(undefined4 *)(param_2 + -0x1c);
        uVar5 = *(undefined4 *)(param_2 + -0x18);
        piVar8 = (int *)(param_3 + -0x58);
        iVar12 = *piVar8;
        iVar6 = *(int *)(param_2 + -0x58);
        if (((*(int *)(*(int *)(iVar6 + 0x50) + 4) == 2) &&
            (*(int *)(*(int *)(iVar12 + 0x50) + 4) != 2)) &&
           ((*(uint *)(param_3 + -0x28) & 0xfffffffd) == 0)) {
          FUN_1001fd20(iVar7);
        }
        FUN_1001fbc0(iVar7,param_2 + -0x5c);
        pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if ((*(uint *)(param_3 + -0x2c) & 1) != 0) {
          local_60 = *(undefined4 *)(*piVar8 + 0x50);
          local_5c = 0;
          local_54 = 0;
          uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar13,&local_60,0);
        }
        uVar13 = *(undefined4 *)(param_2 + -0x34);
        FUN_100037c0(uVar13);
        FUN_10003710(uVar13);
        cVar11 = FUN_10042250(*(undefined4 *)(*piVar8 + 0x50),
                              *(undefined4 *)(*(int *)(param_2 + -0x58) + 0x50),
                              *(undefined4 *)(param_1 + -0x58cc),*(undefined4 *)(iVar6 + 0x70),
                              *(undefined4 *)(iVar12 + 0x70),*(undefined4 *)(iVar6 + 0x6c),
                              *(undefined4 *)(iVar12 + 0x6c),1,*(undefined4 *)(param_2 + -0xc));
        iVar14 = 0;
        if (cVar11 == '\0') {
          iVar14 = -0x7789f7d9;
        }
        FUN_1001fcf0(iVar7);
        if (cVar11 != '\0') {
          if (((*(int *)(*piVar8 + 0xb0) != 0) && ((*(uint *)(param_3 + -0x2c) & 1) != 0)) &&
             ((*(uint *)(param_3 + -0x1c) < 5 && (*(uint *)(param_3 + -0x18) < 5)))) {
            uVar13 = (*pcVar10)();
            (*extraout_w11_00)(uVar13,*(undefined4 *)(iVar12 + 0x70),*(undefined4 *)(iVar6 + 0x6c));
          }
          iVar12 = *(int *)(param_3 + 0x2c);
          if (iVar12 != 0) {
            local_50 = 0;
            iVar12 = *(int *)(iVar12 + 0x3c) + *(int *)(param_3 + -0x10) * 0x10;
            local_48 = uVar4;
            uStack_44 = uVar5;
            (*(code *)PTR_FUN_1019129c)(iVar12,iVar12,&local_50);
          }
        }
      }
      else {
        iVar14 = -0x7789f798;
      }
    }
    if (bVar9) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return iVar14;
}

