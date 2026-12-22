/*
 * FUN_100fa1b0 at 100fa1b0
 * undefined FUN_100fa1b0(void)
 * Address ranges: 100fa1b0-100fa66f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fa1b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint *local_58;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  int *local_48;
  
  iVar1 = param_1 + -0x66b4;
  local_54 = param_6;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar10 == 0) {
      FUN_10007af0(0);
      bVar7 = true;
    }
  }
  local_58 = (uint *)0x0;
  local_50 = 0;
  iVar10 = FUN_100088b0(iVar1,param_2,param_3,param_4,param_5,local_54,&local_58,&local_50);
  if (param_7 != 0) {
    iVar10 = -0x7789f794;
    goto LAB_100fa628;
  }
  if (iVar10 < 0) goto LAB_100fa628;
  iVar10 = -0x7ff8fff2;
  local_4c = FUN_1000be00(iVar1);
  uVar13 = *(undefined4 *)(param_1 + -0x58c8);
  puVar11 = (undefined4 *)FUN_10156160(0x78);
  if (puVar11 == (undefined4 *)0x0) goto LAB_100fa628;
  *(undefined8 *)(puVar11 + 0x1b) = 0;
  puVar11[0x1d] = puVar11 + 0x1a;
  *(undefined8 *)(puVar11 + 9) = 0;
  iVar12 = 0;
  if (param_1 != 0x66b4) {
    iVar12 = param_1;
  }
  puVar11[0xb] = iVar12;
  puVar11[0xc] = 6;
  *(undefined8 *)(puVar11 + 1) = 0;
  puVar11[3] = 0;
  puVar11[4] = param_2;
  puVar11[5] = 0;
  puVar11[6] = param_2;
  *(undefined8 *)(puVar11 + 7) = 0;
  puVar11[0xd] = param_3;
  puVar11[0xe] = param_4;
  piVar2 = puVar11 + 4;
  puVar11[0xf] = local_58;
  puVar11[0x10] = param_5;
  *(undefined8 *)(puVar11 + 0x11) = 0;
  *(undefined8 *)(puVar11 + 0x13) = 0;
  puVar11[0x15] = uVar13;
  *(undefined8 *)(puVar11 + 0x16) = 0xffffffff00000000;
  *(undefined1 *)(puVar11 + 0x18) = (undefined1)local_4c;
  *(undefined4 *)((int)puVar11 + 0x61) = 0;
  *puVar11 = &PTR_FUN_10184dac;
  puVar11[0x1a] = &PTR_FUN_10184d74;
  iVar12 = FUN_10156160(*piVar2 + 0x44);
  uVar5 = iVar12 + 0x23U & 0xffffffe0;
  *(int *)(uVar5 - 4) = iVar12;
  local_58 = puVar11 + 1;
  *local_58 = uVar5;
  FUN_10156570(uVar5,0,*piVar2);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((((uint)puVar11[0x10] < 2) && (((uint)puVar11[0xd] >> 4 & 1) == 0)) &&
     (*(char *)(puVar11 + 0x18) == '\0')) {
    uVar13 = 2;
    if (puVar11[0x10] == 1) {
      uVar13 = 0;
    }
    bVar9 = (puVar11[0xd] & 0x200) != 0;
    if (bVar9) {
      uVar13 = 1;
    }
    iVar12 = 0x1000;
    if (!bVar9) {
      iVar12 = 0x10;
    }
    uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (puVar11[0x15],iVar12 + *piVar2,uVar13);
    uVar13 = (*extraout_w11)(uVar13);
    puVar11[0x11] = uVar13;
  }
  puVar11[0x16] = 0;
  piVar2 = (int *)(param_1 + -0x5884);
  puVar3 = (uint *)(param_1 + -0x587c);
  uVar5 = *puVar3;
  puVar4 = (uint *)(param_1 + -0x5880);
  local_48 = piVar2;
  if (*puVar4 == uVar5) {
    uVar6 = uVar5 << 1;
    if (uVar5 == 0) {
      uVar6 = 0x10;
    }
    iVar12 = uVar6 * 4;
    if (uVar6 >> 0x1e != 0) {
      iVar12 = -1;
    }
    local_4c = FUN_10156250(iVar12);
    if (local_4c != 0) {
      FUN_10156540(local_4c,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
      FUN_10156270(*piVar2);
      *piVar2 = local_4c;
      *puVar3 = uVar6;
      goto LAB_100fa4d0;
    }
  }
  else {
LAB_100fa4d0:
    *(undefined4 **)(*local_48 + *puVar4 * 4) = puVar11;
    *puVar4 = *puVar4 + 1;
    iVar10 = FUN_10106b40(puVar11 + 0x1a,&DAT_101834d0,local_54);
    if (-1 < iVar10) {
      (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] =
           (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] - (ulonglong)local_50;
      goto LAB_100fa628;
    }
    FUN_1000dbd0(iVar1,puVar11);
  }
  if (puVar11[0x11] != 0) {
    uVar13 = (*pcVar8)();
    (*extraout_w11_00)(uVar13,1);
  }
  if (puVar11[0x12] != 0) {
    uVar13 = (*pcVar8)();
    (*extraout_w11_01)(uVar13,1);
  }
  puVar11[0x11] = 0;
  puVar11[0x12] = 0;
  if (*local_58 != 0) {
    FUN_101563e0(*(undefined4 *)(*local_58 - 4));
  }
  *local_58 = 0;
  FUN_101068c0(puVar11);
  FUN_10156200(puVar11,0x78);
LAB_100fa628:
  if (bVar7) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar10;
}

