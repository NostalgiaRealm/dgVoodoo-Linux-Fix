/*
 * FUN_100ceab0 at 100ceab0
 * undefined FUN_100ceab0(void)
 * Address ranges: 100ceab0-100ceefb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ceab0(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  uint *local_4c;
  int *piStack_48;
  
  local_58 = param_1 + -0x58e0;
  local_54 = param_4;
  local_50 = param_3;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar8 == 0) {
      FUN_10006d80(0);
      bVar5 = true;
    }
  }
  piVar2 = local_50;
  uVar4 = local_54;
  local_5c = 0;
  iVar8 = FUN_10007c10(local_58,param_2,local_50,local_54,param_5,param_6,&local_5c);
  if (iVar8 < 0) goto LAB_100ceeb4;
  local_50 = *(int **)(param_1 + -0x4db8);
  iVar8 = -0x7ff8fff2;
  puVar9 = (undefined4 *)FUN_1011e1a0(0x5c);
  if (puVar9 == (undefined4 *)0x0) goto LAB_100ceeb4;
  *(undefined8 *)(puVar9 + 0x14) = 0;
  puVar9[0x16] = puVar9 + 0x13;
  *(undefined8 *)(puVar9 + 9) = 0;
  iVar10 = 0;
  if (param_1 != 0x58e0) {
    iVar10 = param_1;
  }
  puVar9[0xb] = iVar10;
  puVar9[0xc] = 7;
  *(undefined8 *)(puVar9 + 1) = 0;
  puVar9[3] = 0;
  puVar9[4] = param_2;
  puVar9[5] = 0;
  puVar9[6] = param_2;
  *(undefined8 *)(puVar9 + 7) = 0;
  puVar9[0xd] = piVar2;
  puVar9[0xe] = uVar4;
  puVar9[0xf] = param_5;
  puVar9[0x10] = 0;
  puVar9[0x11] = local_50;
  puVar9[0x12] = 0;
  *puVar9 = &PTR_FUN_10149570;
  piVar2 = puVar9 + 4;
  puVar9[0x13] = &PTR_FUN_10149538;
  local_50 = piVar2;
  iVar10 = FUN_1011e1a0(*piVar2 + 0x44);
  puVar1 = puVar9 + 1;
  uVar4 = iVar10 + 0x23U & 0xffffffe0;
  *(int *)(uVar4 - 4) = iVar10;
  *puVar1 = uVar4;
  FUN_1011ec60(uVar4,0,*piVar2);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = puVar9[0xf];
  if (uVar4 != 3) {
    if (uVar4 < 2) {
      uVar11 = 3;
      if ((puVar9[0xd] & 0x10) == 0) {
        uVar11 = 0;
      }
    }
    else if (uVar4 == 2) {
      uVar11 = 3;
    }
    else {
      uVar11 = 2;
    }
    bVar7 = (puVar9[0xd] & 0x200) != 0;
    if (bVar7) {
      uVar11 = 1;
    }
    iVar10 = 0x1000;
    if (!bVar7) {
      iVar10 = 0;
    }
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (puVar9[0x11],iVar10 + *local_50,uVar11,puVar9[0xe] == 0x66);
    uVar11 = (*extraout_w11)(uVar11);
    puVar9[0x10] = uVar11;
  }
  piVar2 = (int *)(param_1 + -0x4d68);
  puVar3 = (uint *)(param_1 + -0x4d60);
  uVar4 = *puVar3;
  local_4c = (uint *)(param_1 + -0x4d64);
  piStack_48 = piVar2;
  if (*local_4c == uVar4) {
    local_54 = uVar4 << 1;
    if (uVar4 == 0) {
      local_54 = 0x10;
    }
    iVar10 = local_54 * 4;
    if (local_54 >> 0x1e != 0) {
      iVar10 = -1;
    }
    local_50 = (int *)FUN_1011e290(iVar10);
    if (local_50 != (int *)0x0) {
      FUN_1011ec30(local_50,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
      FUN_1011e2b0(*piVar2);
      *piVar2 = (int)local_50;
      *puVar3 = local_54;
      goto LAB_100cedd8;
    }
  }
  else {
LAB_100cedd8:
    *(undefined4 **)(*piStack_48 + *local_4c * 4) = puVar9;
    *local_4c = *local_4c + 1;
    iVar8 = FUN_100d4010(puVar9 + 0x13,&DAT_10148170,param_6);
    if (-1 < iVar8) {
      (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
           (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] - (ulonglong)local_5c;
      goto LAB_100ceeb4;
    }
    FUN_1000cfe0(local_58,puVar9);
  }
  if (puVar9[0x10] != 0) {
    uVar11 = (*pcVar6)();
    (*extraout_w11_00)(uVar11,1);
  }
  puVar9[0x10] = 0;
  if (*puVar1 != 0) {
    FUN_1011e2d0(*(undefined4 *)(*puVar1 - 4));
  }
  *puVar1 = 0;
  FUN_100d3de0(puVar9);
  FUN_1011e240(puVar9,0x5c);
LAB_100ceeb4:
  if (bVar5) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return iVar8;
}

