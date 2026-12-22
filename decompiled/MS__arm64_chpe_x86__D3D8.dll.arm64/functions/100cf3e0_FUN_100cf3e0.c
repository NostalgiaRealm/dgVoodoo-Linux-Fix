/*
 * FUN_100cf3e0 at 100cf3e0
 * undefined FUN_100cf3e0(void)
 * Address ranges: 100cf3e0-100cf89b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cf3e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar14;
  int local_68 [6];
  undefined4 uStack_50;
  undefined4 local_4c;
  
  if (param_6 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_6 = 0;
  iVar1 = param_1 + -0x58e0;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar9 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar9 == 0) {
      FUN_10006d80(0);
      bVar7 = true;
    }
  }
  iVar9 = FUN_10007d40(iVar1,param_2,param_3,param_4,param_5,0,0,2,param_4 == 0x46);
  if (iVar9 < 0) goto LAB_100cf84c;
  local_68[1] = 1;
  local_68[2] = 2;
  iVar9 = -0x7ff8fff2;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[0] = param_4;
  local_68[5] = param_5;
  uStack_50 = param_2;
  local_4c = param_3;
  uVar10 = FUN_10002ed0(param_4);
  iVar11 = FUN_100c1068(iVar1,0,0,0,local_68,0,0,uVar10,param_4 == 0x46);
  if (iVar11 == 0) goto LAB_100cf84c;
  uVar12 = FUN_10019c00(iVar11,0);
  if ((uVar12 & 1) != 0) {
    piVar2 = (int *)(param_1 + -0x4d80);
    puVar3 = (uint *)(param_1 + -0x4d78);
    uVar14 = *puVar3;
    puVar4 = (uint *)(param_1 + -0x4d7c);
    if (*puVar4 == uVar14) {
      uVar6 = uVar14 << 1;
      if (uVar14 == 0) {
        uVar6 = 0x10;
      }
      iVar13 = uVar6 * 4;
      if (uVar6 >> 0x1e != 0) {
        iVar13 = -1;
      }
      iVar13 = FUN_1011e290(iVar13);
      if (iVar13 != 0) {
        FUN_1011ec30(iVar13,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar2);
        *piVar2 = iVar13;
        *puVar3 = uVar6;
        goto LAB_100cf5d8;
      }
    }
    else {
LAB_100cf5d8:
      *(int *)(*piVar2 + *puVar4 * 4) = iVar11;
      *puVar4 = *puVar4 + 1;
      iVar9 = FUN_100d4fc0(iVar11 + 0x5c,&DAT_10148180,param_6);
      if (-1 < iVar9) {
        (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
             (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46];
        goto LAB_100cf84c;
      }
      FUN_1000cd60(iVar1,iVar11);
    }
    puVar5 = *(undefined4 **)(iVar11 + 4);
    iVar1 = puVar5[0x2f] + -1;
    puVar5[0x2f] = iVar1;
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar1 == 0) {
      uVar14 = 0;
      if (puVar5[0x16] != 0) {
        do {
          uVar10 = (*pcVar8)();
          (*extraout_w11)(uVar10);
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)puVar5[0x16]);
      }
      FUN_1011e2b0(puVar5[0x15]);
      puVar5[0x15] = 0;
      *(undefined8 *)(puVar5 + 0x16) = 0;
      if (((uint)puVar5[0xd] >> 3 & 1) == 0) {
        FUN_100378b0(puVar5,puVar5[0x2d],puVar5[4] * 0x40 + 0xfffU & 0xfffff000);
      }
      iVar1 = puVar5[0x24];
      if (iVar1 != 0) {
        (*(code *)PTR_FUN_10154018)(iVar1);
        puVar5[0x24] = 0;
        puVar5[0x29] = 0;
      }
      if (((puVar5[0x1b] == 0) && (puVar5[0x1c] == 0)) && (puVar5[0x14] != 0)) {
        uVar10 = (*pcVar8)();
        (*extraout_w11_00)(uVar10);
      }
      iVar1 = puVar5[0x2d];
      if (iVar1 - 1U < 0xfffffffe) {
        (*(code *)PTR_FUN_10154048)(iVar1);
      }
      puVar5[0x2d] = -1;
      *puVar5 = &PTR_FUN_1014848c;
      FUN_1011e2b0(puVar5[0x15]);
      FUN_1011e240(puVar5,0xc0);
    }
    *(int *)(iVar11 + 4) = 0;
    iVar1 = *(int *)(iVar11 + 0x24);
    if (iVar1 != 0) {
      FUN_1011e2d0(*(undefined4 *)(iVar1 + -4));
    }
    *(int *)(iVar11 + 0x24) = 0;
  }
  FUN_100d4c00(iVar11);
  FUN_1011e240(iVar11,0x7c);
LAB_100cf84c:
  if (bVar7) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return iVar9;
}

