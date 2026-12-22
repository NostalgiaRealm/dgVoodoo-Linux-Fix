/*
 * Direct3DCreate9Ex_native at 100e67e0
 * undefined Direct3DCreate9Ex_native(void)
 * Address ranges: 100e67e0-100e6f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Direct3DCreate9Ex_native(undefined4 param_1,undefined4 *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 extraout_x1;
  undefined4 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int extraout_w12;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_50 [4];
  undefined4 *local_4c;
  undefined8 local_48;
  
  iVar9 = DAT_1019ac38;
  *param_2 = 0;
  local_4c = param_2;
  if ((iVar9 != 0) || (DAT_1019ac38 = FUN_100e4758(s_Direct3DCreate9Ex_10187e10), DAT_1019ac38 != 0)
     ) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar9 = (*extraout_w11_05)(param_1,local_4c);
    return iVar9;
  }
  if (DAT_10195ae4 == '\0') {
    FUN_10156270(_DAT_10196370 & 0xffffffff);
    _DAT_10196370 = 0;
    DAT_10196378 = 0;
    FUN_10156270(0);
    DAT_10195ae4 = '\x01';
  }
  FUN_1017bef0(auStack_50);
  bVar5 = true;
  if (DAT_10195acc == (undefined4 *)0x0) {
    bVar5 = false;
    DAT_10195ad0 = FUN_10151488();
    if (DAT_10195ad0 == 0) goto LAB_100e6b9c;
    if ((*(uint *)(DAT_10195ad0 + 0x764) < 7) &&
       ((0x69U >> (ulonglong)(*(uint *)(DAT_10195ad0 + 0x764) & 0x1f) & 1) != 0)) {
      *(undefined1 *)(DAT_10195ad0 + 0x78a) = 1;
    }
    uVar10 = DAT_1019ac50;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar9 = *(int *)(DAT_10195ad0 + 0x764);
    bVar6 = bVar5;
    if (1 < iVar9 - 5U) {
      bVar5 = true;
LAB_100e68f4:
      if (iVar9 == 0) goto LAB_100e68f8;
LAB_100e6a30:
      if (DAT_10195acc == (undefined4 *)0x0) goto LAB_100e6a40;
LAB_100e6b58:
      bVar5 = true;
      if (!bVar6) {
        if (DAT_10195acc != (undefined4 *)0x0) {
          uVar10 = (*pcVar7)();
          (*extraout_w11_04)(uVar10,1);
        }
        DAT_10195acc = (undefined4 *)0x0;
        FUN_10151e80(DAT_10195ad0);
        iVar9 = -0x7fffbffb;
        goto LAB_100e6f30;
      }
      goto LAB_100e6b9c;
    }
    bVar5 = false;
    if ((iVar9 != 6) && (bVar5 = false, iVar9 != 5)) goto LAB_100e68f4;
LAB_100e68f8:
    uVar4 = *(uint *)(DAT_10195ad0 + 0x836);
    if (uVar4 < 2) {
LAB_100e6944:
      uVar17 = 0;
    }
    else if (uVar4 == 2) {
      uVar17 = 1;
    }
    else if (uVar4 == 3) {
      uVar17 = 2;
    }
    else {
      if (uVar4 != 4) goto LAB_100e6944;
      uVar17 = 3;
    }
    iVar9 = FUN_10156160(0x3b0);
    if (iVar9 != 0) {
      FUN_10125578(iVar9,uVar10,uVar17);
      *extraout_w11 = &PTR_FUN_10184f44;
      DAT_10195acc = extraout_w11;
      *(undefined8 *)(extraout_w11 + 0xea) = 0xc00000000000;
      *(undefined1 *)(extraout_w11 + 0xe9) = 0;
      iVar9 = DAT_10195ad0 + 0x764;
      uVar10 = (*pcVar7)();
      auVar18 = (*extraout_w11_00)(uVar10,&DAT_10183430);
      (*pcVar7)(auVar18._0_8_,auVar18._8_8_,auVar18._0_8_ & 0xffffffff);
      cVar8 = (*extraout_w11_01)(DAT_10195acc,iVar9);
      if (cVar8 == '\0') {
        if (DAT_10195acc != (undefined4 *)0x0) {
          uVar10 = (*pcVar7)();
          (*extraout_w11_02)(uVar10,1);
        }
        DAT_10195acc = (undefined4 *)0x0;
      }
      else {
        bVar6 = true;
      }
      goto LAB_100e6a30;
    }
    DAT_10195acc = (undefined4 *)0x0;
LAB_100e6a40:
    uVar10 = DAT_1019ac50;
    if (!bVar5) goto LAB_100e6b58;
    auVar18 = FUN_101237a0(DAT_10195ad0 + 0x764);
    local_48 = auVar18._8_8_;
    uVar4 = *(uint *)(extraout_w12 + 0xd2);
    if (uVar4 < 2) {
LAB_100e6aa4:
      uVar17 = 0;
    }
    else if (uVar4 == 2) {
      uVar17 = 1;
    }
    else if (uVar4 == 3) {
      uVar17 = 2;
    }
    else {
      if (uVar4 != 4) goto LAB_100e6aa4;
      uVar17 = 3;
    }
    uVar12 = FUN_10156160(0x3bc);
    uVar14 = uVar12 & 0xffffffff;
    if ((int)uVar12 == 0) {
      DAT_10195acc = (undefined4 *)0x0;
      goto LAB_100e6b58;
    }
    uVar17 = FUN_10125578(uVar12 & 0xffffffff,uVar10,uVar17);
    puVar13 = (undefined4 *)uVar14;
    DAT_10195acc = puVar13;
    *puVar13 = &PTR_FUN_10184eec;
    puVar13[0xea] = 0;
    *(undefined8 *)(puVar13 + 0xed) = local_48;
    *(longlong *)(puVar13 + 0xeb) = auVar18._0_8_;
    *(undefined8 *)(puVar13 + 0xda) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xd8) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xde) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xdc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xe2) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xe0) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xe6) = 0xffffffffffffffff;
    *(undefined8 *)(puVar13 + 0xe4) = 0xffffffffffffffff;
    *(bool *)(puVar13 + 0xe9) = puVar13[0xeb] == 5;
    (*pcVar7)(uVar17,DAT_10195ad0 + 0x764);
    cVar8 = (*extraout_w11_03)(uVar14 & 0xffffffff,extraout_x1,0);
    if (cVar8 == '\0') goto LAB_100e6b58;
  }
  else {
LAB_100e6b9c:
    iVar9 = -0x7fffbffb;
    if (!bVar5) goto LAB_100e6f30;
  }
  iVar9 = -0x7fffbffb;
  iVar11 = FUN_10151488();
  if (iVar11 != 0) {
    _DAT_101951e8 = *(undefined8 *)(iVar11 + 0xa4);
    DAT_101951e0 = *(undefined8 *)(iVar11 + 0x9c);
    DAT_101951f0 = *(undefined8 *)(iVar11 + 0xac);
    FUN_10151e80(iVar11);
  }
  iVar11 = FUN_10151488();
  if (iVar11 != 0) {
    puVar1 = (uint *)(iVar11 + 0x58);
    uVar4 = *puVar1;
    piVar2 = (int *)(iVar11 + 0x54);
    if (uVar4 != 0) {
      uVar15 = 0;
      do {
        if (*(undefined ***)(*piVar2 + uVar15 * 4) == &PTR_PTR_10194948) {
          if (uVar15 != 0xffffffff) goto LAB_100e6cb4;
          break;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar4);
    }
    puVar3 = (uint *)(iVar11 + 0x5c);
    uVar15 = *puVar3;
    if (uVar4 == uVar15) {
      uVar4 = uVar15 << 1;
      if (uVar15 == 0) {
        uVar4 = 0x10;
      }
      iVar16 = uVar4 * 4;
      if (uVar4 >> 0x1e != 0) {
        iVar16 = -1;
      }
      iVar16 = FUN_10156250(iVar16);
      if (iVar16 != 0) {
        FUN_10156540(iVar16,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_10156270(*piVar2);
        *piVar2 = iVar16;
        *puVar3 = uVar4;
        goto LAB_100e6c90;
      }
    }
    else {
LAB_100e6c90:
      *(undefined ***)(*piVar2 + *puVar1 * 4) = &PTR_PTR_10194948;
      *puVar1 = *puVar1 + 1;
    }
LAB_100e6cb4:
    FUN_10151e80(iVar11);
  }
  PTR_DAT_10192440 = &DAT_10193068;
  PTR_DAT_10192444 = &DAT_101930b8;
  PTR_DAT_10192448 = &DAT_101930ac;
  PTR_DAT_1019244c = &DAT_10192f30;
  PTR_DAT_10192450 = &DAT_10192e74;
  PTR_DAT_10192454 = &DAT_10192e38;
  PTR_DAT_101925d0 = &DAT_10193050;
  PTR_DAT_101925d4 = &DAT_10192fd0;
  PTR_DAT_101925d8 = &DAT_10192f48;
  PTR_DAT_101925dc = &DAT_10192f08;
  PTR_DAT_101925e0 = &DAT_10192e68;
  PTR_DAT_101925e4 = &DAT_10192e28;
  PTR_DAT_10192760 = &DAT_10193040;
  PTR_DAT_10192764 = &DAT_10193098;
  PTR_DAT_10192768 = &DAT_1019308c;
  PTR_DAT_1019276c = &DAT_10192ef8;
  PTR_DAT_10192770 = &DAT_10192e5c;
  PTR_DAT_10192774 = &DAT_10192e20;
  PTR_DAT_101928f0 = &DAT_10193030;
  PTR_DAT_101928f4 = &DAT_10192fb8;
  PTR_DAT_101928f8 = &DAT_10193084;
  PTR_DAT_101928fc = &DAT_10192ee0;
  PTR_DAT_10192900 = &DAT_10192e58;
  PTR_DAT_10192904 = &DAT_10192e18;
  PTR_DAT_10192a80 = &DAT_10193020;
  PTR_DAT_10192a84 = &DAT_10192f80;
  PTR_DAT_10192a88 = &DAT_10192f40;
  PTR_DAT_10192a8c = &DAT_10192ec8;
  PTR_DAT_10192a90 = &DAT_10192e50;
  PTR_DAT_10192a94 = &DAT_10192e10;
  PTR_DAT_10192c10 = &DAT_10193010;
  PTR_DAT_10192c14 = &DAT_10192f98;
  PTR_DAT_10192c18 = &DAT_1019307c;
  PTR_DAT_10192c1c = &DAT_10192ea8;
  PTR_DAT_10192c20 = &DAT_10192e48;
  PTR_DAT_10192c24 = &DAT_10192e08;
  PTR_DAT_10192da0 = &DAT_10192ff8;
  PTR_DAT_10192da4 = &DAT_10192f58;
  PTR_DAT_10192da8 = &DAT_10193074;
  PTR_DAT_10192dac = &DAT_10192e80;
  PTR_DAT_10192db0 = &DAT_10192e40;
  PTR_DAT_10192db4 = &DAT_10192e00;
  PTR_DAT_101922b0 = &DAT_10193050;
  PTR_DAT_101922b4 = &DAT_10192fd0;
  PTR_DAT_101922b8 = &DAT_10192f48;
  PTR_DAT_101922bc = &DAT_10192f08;
  PTR_DAT_101922c0 = &DAT_10192e68;
  PTR_DAT_101922c4 = &DAT_10192e28;
  iVar11 = FUN_10156160(0xc0);
  if ((iVar11 != 0) && (iVar11 = FUN_100e4950(iVar11,param_1,1), iVar11 != 0)) {
    uVar12 = FUN_100e4f40(iVar11);
    if ((uVar12 & 1) != 0) {
      iVar9 = FUN_100e5e70(iVar11 + 0x74,&DAT_10183570,local_4c,0);
      if (-1 < iVar9) {
        FUN_1017be40(auStack_50);
        return iVar9;
      }
      FUN_10001990(iVar11);
      FUN_100e4d30(iVar11);
      FUN_100068d0(iVar11);
    }
    FUN_100e4a40(iVar11);
    FUN_10156200(iVar11,0xc0);
  }
  uVar12 = FUN_10002c98();
  if ((uVar12 & 1) != 0) {
    FUN_100e72b0();
  }
LAB_100e6f30:
  FUN_1017be40(auStack_50);
  return iVar9;
}

