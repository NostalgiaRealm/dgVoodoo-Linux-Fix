/*
 * Direct3DCreate9_native at 100e6030
 * undefined Direct3DCreate9_native(void)
 * Address ranges: 100e6030-100e67cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Direct3DCreate9_native(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  int *piVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int extraout_w12;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined1 local_58 [16];
  
  local_60 = 0;
  uVar10 = 0;
  if ((DAT_1019ac34 != 0) ||
     (DAT_1019ac34 = FUN_100e4758(s_Direct3DCreate9_10187e00), DAT_1019ac34 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar10 = (*extraout_w11_05)(param_1);
    return uVar10;
  }
  if (1 < (param_1 & 0x7fffffff) - 0x1f) {
    return 0;
  }
  if (DAT_10195ae4 == '\0') {
    FUN_10156270(_DAT_10196370 & 0xffffffff);
    _DAT_10196370 = 0;
    DAT_10196378 = 0;
    FUN_10156270(0);
    DAT_10195ae4 = '\x01';
  }
  FUN_1017bef0(auStack_5c);
  if (DAT_10195acc == (int *)0x0) {
    DAT_10195ad0 = FUN_10151488();
    if (DAT_10195ad0 == 0) goto LAB_100e677c;
    bVar5 = false;
    if ((*(uint *)(DAT_10195ad0 + 0x764) < 7) &&
       ((0x69U >> (ulonglong)(*(uint *)(DAT_10195ad0 + 0x764) & 0x1f) & 1) != 0)) {
      *(undefined1 *)(DAT_10195ad0 + 0x78a) = 1;
    }
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar8 = *(int *)(DAT_10195ad0 + 0x764);
    if (iVar8 - 5U < 2) {
      bVar4 = false;
      if ((iVar8 != 6) && (bVar4 = false, iVar8 != 5)) goto LAB_100e614c;
LAB_100e6150:
      local_58._0_4_ = DAT_1019ac50;
      uVar3 = *(uint *)(DAT_10195ad0 + 0x836);
      if (uVar3 < 2) {
LAB_100e61a0:
        uVar16 = 0;
      }
      else if (uVar3 == 2) {
        uVar16 = 1;
      }
      else if (uVar3 == 3) {
        uVar16 = 2;
      }
      else {
        if (uVar3 != 4) goto LAB_100e61a0;
        uVar16 = 3;
      }
      iVar8 = FUN_10156160(0x3b0);
      if (iVar8 != 0) {
        FUN_10125578(iVar8,local_58._0_8_ & 0xffffffff,uVar16);
        *extraout_w11 = (int)&PTR_FUN_10184f44;
        DAT_10195acc = extraout_w11;
        extraout_w11[0xea] = 0;
        extraout_w11[0xeb] = 0xc000;
        *(undefined1 *)(extraout_w11 + 0xe9) = 0;
        local_58._0_4_ = *extraout_w11 + 4;
        iVar8 = DAT_10195ad0 + 0x764;
        uVar9 = (*pcVar6)();
        auVar17 = (*extraout_w11_00)(uVar9,&DAT_10183430);
        (*pcVar6)(auVar17._0_8_,auVar17._8_8_,auVar17._0_8_ & 0xffffffff);
        cVar7 = (*extraout_w11_01)(DAT_10195acc,iVar8);
        if (cVar7 == '\0') {
          if (DAT_10195acc != (int *)0x0) {
            uVar9 = (*pcVar6)();
            (*extraout_w11_02)(uVar9,1);
          }
          DAT_10195acc = (int *)0x0;
        }
        else {
          bVar5 = true;
        }
        goto LAB_100e6294;
      }
      DAT_10195acc = (int *)0x0;
LAB_100e62a4:
      uVar9 = DAT_1019ac50;
      if (bVar4) {
        local_58 = FUN_101237a0(DAT_10195ad0 + 0x764);
        uVar3 = *(uint *)(extraout_w12 + 0xd2);
        if (uVar3 < 2) {
LAB_100e6304:
          uVar16 = 0;
        }
        else if (uVar3 == 2) {
          uVar16 = 1;
        }
        else if (uVar3 == 3) {
          uVar16 = 2;
        }
        else {
          if (uVar3 != 4) goto LAB_100e6304;
          uVar16 = 3;
        }
        uVar11 = FUN_10156160(0x3bc);
        uVar13 = uVar11 & 0xffffffff;
        if ((int)uVar11 == 0) {
          DAT_10195acc = (int *)0x0;
        }
        else {
          FUN_10125578(uVar11 & 0xffffffff,uVar9,uVar16);
          piVar12 = (int *)uVar13;
          DAT_10195acc = piVar12;
          *piVar12 = (int)&PTR_FUN_10184eec;
          piVar12[0xea] = 0;
          *(undefined1 (*) [16])(piVar12 + 0xeb) = local_58;
          piVar12[0xda] = -1;
          piVar12[0xdb] = -1;
          piVar12[0xd8] = -1;
          piVar12[0xd9] = -1;
          piVar12[0xde] = -1;
          piVar12[0xdf] = -1;
          piVar12[0xdc] = -1;
          piVar12[0xdd] = -1;
          piVar12[0xe2] = -1;
          piVar12[0xe3] = -1;
          piVar12[0xe0] = -1;
          piVar12[0xe1] = -1;
          piVar12[0xe6] = -1;
          piVar12[0xe7] = -1;
          piVar12[0xe4] = -1;
          piVar12[0xe5] = -1;
          *(bool *)(piVar12 + 0xe9) = *(int *)*(undefined1 (*) [16])(piVar12 + 0xeb) == 5;
          (*pcVar6)(local_58._0_8_,DAT_10195ad0 + 0x764);
          cVar7 = (*extraout_w11_03)(uVar13 & 0xffffffff,extraout_x1,0);
          if (cVar7 != '\0') goto LAB_100e63b0;
        }
      }
    }
    else {
      bVar4 = true;
LAB_100e614c:
      if (iVar8 == 0) goto LAB_100e6150;
LAB_100e6294:
      if (DAT_10195acc == (int *)0x0) goto LAB_100e62a4;
    }
    if (!bVar5) {
      if (DAT_10195acc != (int *)0x0) {
        uVar9 = (*pcVar6)();
        (*extraout_w11_04)(uVar9,1);
      }
      DAT_10195acc = (int *)0x0;
      FUN_10151e80(DAT_10195ad0);
      goto LAB_100e677c;
    }
  }
LAB_100e63b0:
  iVar8 = FUN_10151488();
  if (iVar8 != 0) {
    _DAT_101951e8 = *(undefined8 *)(iVar8 + 0xa4);
    DAT_101951e0 = *(undefined8 *)(iVar8 + 0x9c);
    DAT_101951f0 = *(undefined8 *)(iVar8 + 0xac);
    FUN_10151e80(iVar8);
  }
  iVar8 = FUN_10151488();
  if (iVar8 != 0) {
    puVar1 = (uint *)(iVar8 + 0x58);
    uVar3 = *puVar1;
    piVar12 = (int *)(iVar8 + 0x54);
    if (uVar3 != 0) {
      uVar14 = 0;
      do {
        if (*(undefined ***)(*piVar12 + uVar14 * 4) == &PTR_PTR_10194948) {
          if (uVar14 != 0xffffffff) goto LAB_100e6500;
          break;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar3);
    }
    puVar2 = (uint *)(iVar8 + 0x5c);
    uVar14 = *puVar2;
    if (uVar3 == uVar14) {
      uVar3 = uVar14 << 1;
      if (uVar14 == 0) {
        uVar3 = 0x10;
      }
      iVar15 = uVar3 * 4;
      if (uVar3 >> 0x1e != 0) {
        iVar15 = -1;
      }
      iVar15 = FUN_10156250(iVar15);
      if (iVar15 != 0) {
        FUN_10156540(iVar15,*piVar12,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_10156270(*piVar12);
        *piVar12 = iVar15;
        *puVar2 = uVar3;
        goto LAB_100e64dc;
      }
    }
    else {
LAB_100e64dc:
      *(undefined ***)(*piVar12 + *puVar1 * 4) = &PTR_PTR_10194948;
      *puVar1 = *puVar1 + 1;
    }
LAB_100e6500:
    FUN_10151e80(iVar8);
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
  iVar8 = FUN_10156160(0xc0);
  if (iVar8 != 0) {
    iVar8 = FUN_100e4950(iVar8,param_1,0);
    if (iVar8 != 0) {
      uVar11 = FUN_100e4f40(iVar8);
      if ((uVar11 & 1) != 0) {
        iVar15 = FUN_100e5e70(iVar8 + 0x74,&DAT_10183480,&local_60,0);
        if (-1 < iVar15) {
          FUN_1017be40(auStack_5c);
          return local_60;
        }
        FUN_10001990(iVar8);
        FUN_100e4d30(iVar8);
        FUN_100068d0(iVar8);
        uVar10 = local_60;
      }
      FUN_100e4a40(iVar8);
      FUN_10156200(iVar8,0xc0);
    }
  }
  uVar11 = FUN_10002c98();
  if ((uVar11 & 1) != 0) {
    FUN_100e72b0();
  }
LAB_100e677c:
  FUN_1017be40(auStack_5c);
  return uVar10;
}

