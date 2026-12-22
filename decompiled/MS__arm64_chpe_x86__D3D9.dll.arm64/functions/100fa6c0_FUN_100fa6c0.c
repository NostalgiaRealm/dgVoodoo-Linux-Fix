/*
 * FUN_100fa6c0 at 100fa6c0
 * undefined FUN_100fa6c0(void)
 * Address ranges: 100fa6c0-100fab13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fa6c0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  uint local_58;
  int local_54;
  int *local_50;
  uint *local_4c;
  int *piStack_48;
  
  local_54 = param_1 + -0x66b4;
  local_50 = param_4;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar9 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar9 == 0) {
      FUN_10007af0(0);
      bVar6 = true;
    }
  }
  piVar2 = local_50;
  local_58 = 0;
  iVar9 = FUN_10008a10(local_54,param_2,param_3,local_50,param_5,param_6,&local_58);
  if (param_7 != 0) {
    iVar9 = -0x7789f794;
    goto LAB_100faacc;
  }
  if (iVar9 < 0) goto LAB_100faacc;
  uVar12 = *(undefined4 *)(param_1 + -0x58c8);
  iVar9 = -0x7ff8fff2;
  puVar10 = (undefined4 *)FUN_10156160(0x5c);
  if (puVar10 == (undefined4 *)0x0) goto LAB_100faacc;
  *(undefined8 *)(puVar10 + 0x14) = 0;
  puVar10[0x16] = puVar10 + 0x13;
  *(undefined8 *)(puVar10 + 9) = 0;
  iVar11 = 0;
  if (param_1 != 0x66b4) {
    iVar11 = param_1;
  }
  puVar10[0xb] = iVar11;
  puVar10[0xc] = 7;
  *(undefined8 *)(puVar10 + 1) = 0;
  puVar10[3] = 0;
  puVar10[4] = param_2;
  puVar10[5] = 0;
  puVar10[6] = param_2;
  *(undefined8 *)(puVar10 + 7) = 0;
  puVar10[0xd] = param_3;
  puVar10[0xe] = piVar2;
  puVar10[0xf] = param_5;
  puVar10[0x10] = 0;
  puVar10[0x11] = uVar12;
  puVar10[0x12] = 0;
  *puVar10 = &PTR_FUN_10184b90;
  piVar2 = puVar10 + 4;
  puVar10[0x13] = &PTR_FUN_10184b58;
  local_50 = piVar2;
  iVar11 = FUN_10156160(*piVar2 + 0x44);
  puVar1 = puVar10 + 1;
  uVar4 = iVar11 + 0x23U & 0xffffffe0;
  *(int *)(uVar4 - 4) = iVar11;
  *puVar1 = uVar4;
  FUN_10156570(uVar4,0,*piVar2);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = puVar10[0xf];
  if (uVar4 != 3) {
    if (uVar4 < 2) {
      uVar12 = 3;
      if ((puVar10[0xd] & 0x10) == 0) {
        uVar12 = 0;
      }
    }
    else if (uVar4 == 2) {
      uVar12 = 3;
    }
    else {
      uVar12 = 2;
    }
    bVar8 = (puVar10[0xd] & 0x200) != 0;
    if (bVar8) {
      uVar12 = 1;
    }
    iVar11 = 0x1000;
    if (!bVar8) {
      iVar11 = 0;
    }
    uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (puVar10[0x11],iVar11 + *local_50,uVar12,puVar10[0xe] == 0x66);
    uVar12 = (*extraout_w11)(uVar12);
    puVar10[0x10] = uVar12;
  }
  piVar2 = (int *)(param_1 + -0x5878);
  puVar3 = (uint *)(param_1 + -0x5870);
  uVar4 = *puVar3;
  local_4c = (uint *)(param_1 + -0x5874);
  piStack_48 = piVar2;
  if (*local_4c == uVar4) {
    uVar5 = uVar4 << 1;
    if (uVar4 == 0) {
      uVar5 = 0x10;
    }
    iVar11 = uVar5 * 4;
    if (uVar5 >> 0x1e != 0) {
      iVar11 = -1;
    }
    local_50 = (int *)FUN_10156250(iVar11);
    if (local_50 != (int *)0x0) {
      FUN_10156540(local_50,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
      FUN_10156270(*piVar2);
      *piVar2 = (int)local_50;
      *puVar3 = uVar5;
      goto LAB_100fa9e0;
    }
  }
  else {
LAB_100fa9e0:
    *(undefined4 **)(*piStack_48 + *local_4c * 4) = puVar10;
    *local_4c = *local_4c + 1;
    iVar9 = FUN_100ffd90(puVar10 + 0x13,&DAT_101834e0,param_6);
    if (-1 < iVar9) {
      (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] =
           (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] - (ulonglong)local_58;
      goto LAB_100faacc;
    }
    FUN_1000dcc0(local_54,puVar10);
  }
  if (puVar10[0x10] != 0) {
    uVar12 = (*pcVar7)();
    (*extraout_w11_00)(uVar12,1);
  }
  puVar10[0x10] = 0;
  if (*puVar1 != 0) {
    FUN_101563e0(*(undefined4 *)(*puVar1 - 4));
  }
  *puVar1 = 0;
  FUN_100ffb60(puVar10);
  FUN_10156200(puVar10,0x5c);
LAB_100faacc:
  if (bVar6) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar9;
}

