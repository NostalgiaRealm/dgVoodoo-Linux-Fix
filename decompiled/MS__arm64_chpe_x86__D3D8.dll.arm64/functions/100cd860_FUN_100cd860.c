/*
 * FUN_100cd860 at 100cd860
 * undefined FUN_100cd860(void)
 * Address ranges: 100cd860-100cdea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd860(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar18;
  undefined1 uVar19;
  undefined8 uVar20;
  uint *local_78;
  int local_74;
  uint *local_70;
  undefined4 *local_6c;
  uint local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  int iStack_54;
  undefined4 local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  
  iVar3 = param_1 + -0x58e0;
  local_78 = param_5;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    local_74 = 0;
  }
  else {
    iVar11 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    local_74 = 1;
    if (iVar11 == 0) {
      FUN_10006d80(0);
      local_74 = 1;
    }
  }
  iVar11 = FUN_10008280(iVar3,param_2,param_3,param_4,&local_78,param_6,param_7,param_8,param_9);
  if (iVar11 < 0) goto LAB_100cde50;
  uVar13 = *(undefined4 *)(param_1 + -0x4dbc);
  iVar11 = -0x7ff8fff2;
  puVar12 = (undefined4 *)FUN_1011e1a0(0xd8);
  if (puVar12 == (undefined4 *)0x0) goto LAB_100cde50;
  *(undefined8 *)(puVar12 + 0x33) = 0;
  puVar12[0x35] = puVar12 + 0x32;
  *(undefined8 *)(puVar12 + 2) = 0;
  puVar12[4] = 0;
  iVar11 = 0;
  if (param_1 != 0x58e0) {
    iVar11 = param_1;
  }
  puVar12[5] = iVar11;
  puVar12[6] = 4;
  *(undefined8 *)(puVar12 + 8) = 0;
  *(undefined8 *)(puVar12 + 10) = 0;
  *(undefined2 *)(puVar12 + 0xc) = local_78._0_2_;
  puVar12[0x24] = uVar13;
  puVar12[0x25] = 0;
  puVar12[0x26] = param_2;
  puVar12[0x27] = param_3;
  puVar12[0x28] = param_4;
  puVar12[0x29] = param_6;
  puVar12[0x2a] = param_7;
  puVar12[0x2b] = 0x1c;
  puVar12[0x2c] = param_8;
  puVar12[0x2d] = 0;
  local_68 = 0;
  *(undefined1 *)(puVar12 + 0x2e) = 0;
  *(undefined8 *)(puVar12 + 0x10) = 0;
  *(undefined8 *)(puVar12 + 0xe) = 0;
  *(undefined8 *)(puVar12 + 0x14) = 0;
  *(undefined8 *)(puVar12 + 0x12) = 0;
  *(undefined8 *)(puVar12 + 0x18) = 0;
  *(undefined8 *)(puVar12 + 0x16) = 0;
  *(undefined8 *)(puVar12 + 0x1c) = 0;
  *(undefined8 *)(puVar12 + 0x1a) = 0;
  *(undefined8 *)(puVar12 + 0x20) = 0;
  *(undefined8 *)(puVar12 + 0x1e) = 0;
  *(undefined8 *)(puVar12 + 0x22) = 0;
  *puVar12 = &PTR_FUN_10149768;
  puVar12[0x30] = &PTR_FUN_1014832c;
  puVar12[0x32] = &PTR_FUN_1014971c;
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar4 = puVar12 + 0x2c;
  if (*piVar4 != 3) {
    puVar16 = puVar12 + 0x2b;
    puVar15 = puVar12 + 0x28;
    puVar17 = puVar12 + 0x27;
    uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar13 = (*extraout_w11)(uVar13,*extraout_w8,*puVar17,*puVar15,*puVar16);
    puVar12[0x25] = uVar13;
  }
  piVar1 = puVar12 + 0x25;
  if ((*piVar1 == 0) && (*piVar4 != 3)) {
    bVar9 = false;
  }
  else {
    uVar18 = puVar12[0x29] & 0x200;
    if ((uVar18 == 0) && (*piVar4 == 0)) {
      uVar19 = 0;
    }
    else {
      uVar19 = 1;
    }
    *(undefined1 *)(puVar12 + 0x2e) = uVar19;
    if ((uVar18 == 0) && (*piVar4 == 0)) {
      uVar20 = 0;
    }
    else {
      uVar20 = 1;
    }
    puVar2 = (ushort *)(puVar12 + 0xc);
    uVar18 = 0;
    if (*puVar2 != 0) {
      local_78 = puVar12 + 0x27;
      local_70 = puVar12 + 0x28;
      local_6c = puVar12 + 0x2a;
      do {
        uStack_4c = (uint)puVar12[0x26] >> (ulonglong)(uVar18 & 0x1f);
        local_48 = *local_78 >> (ulonglong)(uVar18 & 0x1f);
        uStack_44 = *local_70 >> (ulonglong)(uVar18 & 0x1f);
        local_60 = *local_6c;
        uStack_5c = puVar12[6];
        local_58 = puVar12[0x29];
        iStack_54 = *piVar4;
        if (uStack_4c == 0) {
          uStack_4c = 1;
        }
        local_50 = 0;
        if (local_48 == 0) {
          local_48 = 1;
        }
        if (uStack_44 == 0) {
          uStack_44 = 1;
        }
        (*pcVar8)();
        cVar10 = (*extraout_w11_00)(puVar12,uVar18,&local_60,uVar20);
      } while ((cVar10 != '\0') && (uVar18 = uVar18 + 1, uVar18 < *puVar2));
    }
    bVar9 = uVar18 == *puVar2;
    if (uVar18 != *puVar2) {
      for (iVar11 = uVar18 + 1; iVar11 != 0; iVar11 = iVar11 + -1) {
        (*pcVar8)();
        (*extraout_w11_01)(puVar12,iVar11);
      }
      if (*piVar1 != 0) {
        uVar13 = (*pcVar8)();
        (*extraout_w11_02)(uVar13,1);
      }
      *piVar1 = 0;
    }
  }
  iVar11 = -0x7ff8fff2;
  if (bVar9) {
    piVar4 = (int *)(param_1 + -0x4d8c);
    puVar5 = (uint *)(param_1 + -0x4d84);
    uVar18 = *puVar5;
    puVar6 = (uint *)(param_1 + -0x4d88);
    if (*puVar6 == uVar18) {
      uVar7 = uVar18 << 1;
      if (uVar18 == 0) {
        uVar7 = 0x10;
      }
      iVar11 = uVar7 * 4;
      if (uVar7 >> 0x1e != 0) {
        iVar11 = -1;
      }
      iVar14 = FUN_1011e290(iVar11);
      iVar11 = -0x7ff8fff2;
      if (iVar14 != 0) {
        FUN_1011ec30(iVar14,*piVar4,((ulonglong)*puVar5 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar4);
        *piVar4 = iVar14;
        *puVar5 = uVar7;
        goto LAB_100cdda0;
      }
    }
    else {
LAB_100cdda0:
      *(undefined4 **)(*piVar4 + *puVar6 * 4) = puVar12;
      *puVar6 = *puVar6 + 1;
      iVar11 = FUN_100d9520(puVar12 + 0x32,&DAT_10148150,param_9);
      if (-1 < iVar11) {
        (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
             (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] - (ulonglong)local_68;
        puVar16 = (undefined4 *)0x0;
        if (puVar12 != (undefined4 *)0x0) {
          puVar16 = puVar12 + 0x30;
        }
        FUN_10001a40(iVar3,puVar16);
        goto LAB_100cde50;
      }
      FUN_1000cc60(iVar3,puVar12);
    }
    FUN_100d9388(puVar12);
  }
  FUN_100d8cc0(puVar12);
  FUN_1011e240(puVar12,0xd8);
LAB_100cde50:
  if (local_74 == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return iVar11;
}

