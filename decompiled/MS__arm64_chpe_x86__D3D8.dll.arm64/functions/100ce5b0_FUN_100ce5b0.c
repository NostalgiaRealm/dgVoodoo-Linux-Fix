/*
 * FUN_100ce5b0 at 100ce5b0
 * undefined FUN_100ce5b0(void)
 * Address ranges: 100ce5b0-100cea67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ce5b0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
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
  code *extraout_w11_01;
  uint *local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int *local_48;
  
  iVar1 = param_1 + -0x58e0;
  local_58 = param_6;
  local_50 = param_4;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar9 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar9 == 0) {
      FUN_10006d80(0);
      bVar6 = true;
    }
  }
  uVar5 = local_50;
  local_5c = (uint *)0x0;
  local_54 = 0;
  iVar9 = FUN_10007a50(iVar1,param_2,param_3,local_50,param_5,local_58,&local_5c,&local_54);
  if (iVar9 < 0) goto LAB_100cea20;
  iVar9 = -0x7ff8fff2;
  local_4c = FUN_1000b320(iVar1);
  local_50 = *(uint *)(param_1 + -0x4db8);
  puVar10 = (undefined4 *)FUN_1011e1a0(0x78);
  if (puVar10 == (undefined4 *)0x0) goto LAB_100cea20;
  *(undefined8 *)(puVar10 + 0x1b) = 0;
  puVar10[0x1d] = puVar10 + 0x1a;
  *(undefined8 *)(puVar10 + 9) = 0;
  iVar11 = 0;
  if (param_1 != 0x58e0) {
    iVar11 = param_1;
  }
  puVar10[0xb] = iVar11;
  puVar10[0xc] = 6;
  *(undefined8 *)(puVar10 + 1) = 0;
  puVar10[3] = 0;
  puVar10[4] = param_2;
  puVar10[5] = 0;
  puVar10[6] = param_2;
  *(undefined8 *)(puVar10 + 7) = 0;
  puVar10[0xd] = param_3;
  puVar10[0xe] = uVar5;
  piVar2 = puVar10 + 4;
  puVar10[0xf] = local_5c;
  puVar10[0x10] = param_5;
  *(undefined8 *)(puVar10 + 0x11) = 0;
  *(undefined8 *)(puVar10 + 0x13) = 0;
  puVar10[0x15] = local_50;
  *(undefined8 *)(puVar10 + 0x16) = 0xffffffff00000000;
  *(undefined1 *)(puVar10 + 0x18) = (undefined1)local_4c;
  *(undefined4 *)((int)puVar10 + 0x61) = 0;
  *puVar10 = &PTR_FUN_101496e0;
  puVar10[0x1a] = &PTR_FUN_101496a8;
  iVar11 = FUN_1011e1a0(*piVar2 + 0x44);
  uVar5 = iVar11 + 0x23U & 0xffffffe0;
  *(int *)(uVar5 - 4) = iVar11;
  local_5c = puVar10 + 1;
  *local_5c = uVar5;
  FUN_1011ec60(uVar5,0,*piVar2);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((((uint)puVar10[0x10] < 2) && (((uint)puVar10[0xd] >> 4 & 1) == 0)) &&
     (*(char *)(puVar10 + 0x18) == '\0')) {
    uVar12 = 2;
    if (puVar10[0x10] == 1) {
      uVar12 = 0;
    }
    bVar8 = (puVar10[0xd] & 0x200) != 0;
    if (bVar8) {
      uVar12 = 1;
    }
    iVar11 = 0x1000;
    if (!bVar8) {
      iVar11 = 0x10;
    }
    uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (puVar10[0x15],iVar11 + *piVar2,uVar12);
    uVar12 = (*extraout_w11)(uVar12);
    puVar10[0x11] = uVar12;
  }
  puVar10[0x16] = 0;
  piVar2 = (int *)(param_1 + -0x4d74);
  puVar3 = (uint *)(param_1 + -0x4d6c);
  uVar5 = *puVar3;
  puVar4 = (uint *)(param_1 + -0x4d70);
  local_48 = piVar2;
  if (*puVar4 == uVar5) {
    local_50 = uVar5 << 1;
    if (uVar5 == 0) {
      local_50 = 0x10;
    }
    iVar11 = local_50 * 4;
    if (local_50 >> 0x1e != 0) {
      iVar11 = -1;
    }
    local_4c = FUN_1011e290(iVar11);
    if (local_4c != 0) {
      FUN_1011ec30(local_4c,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
      FUN_1011e2b0(*piVar2);
      *piVar2 = local_4c;
      *puVar3 = local_50;
      goto LAB_100ce8d8;
    }
  }
  else {
LAB_100ce8d8:
    *(undefined4 **)(*local_48 + *puVar4 * 4) = puVar10;
    *puVar4 = *puVar4 + 1;
    iVar9 = FUN_100d79a0(puVar10 + 0x1a,&DAT_10148160,local_58);
    if (-1 < iVar9) {
      (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
           (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] - (ulonglong)local_54;
      goto LAB_100cea20;
    }
    FUN_1000cef0(iVar1,puVar10);
  }
  if (puVar10[0x11] != 0) {
    uVar12 = (*pcVar7)();
    (*extraout_w11_00)(uVar12,1);
  }
  if (puVar10[0x12] != 0) {
    uVar12 = (*pcVar7)();
    (*extraout_w11_01)(uVar12,1);
  }
  puVar10[0x11] = 0;
  puVar10[0x12] = 0;
  if (*local_5c != 0) {
    FUN_1011e2d0(*(undefined4 *)(*local_5c - 4));
  }
  *local_5c = 0;
  FUN_100d7560(puVar10);
  FUN_1011e240(puVar10,0x78);
LAB_100cea20:
  if (bVar6) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return iVar9;
}

