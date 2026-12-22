/*
 * FUN_1000d868 at 1000d868
 * undefined FUN_1000d868(void)
 * Address ranges: 1000d868-1000e187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000d868(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  code *pcVar12;
  char cVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int extraout_w12;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0xc);
  if (*puVar1 != 0) goto LAB_1000e12c;
  piVar2 = (int *)(param_1 + 0x18);
  if (*piVar2 == 0) {
    piVar3 = (int *)(param_1 + 0x1c);
    uVar10 = *(uint *)(*piVar3 + 0x764);
    if ((uVar10 < 7) && ((0x69U >> (ulonglong)(uVar10 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(*piVar3 + 0x78a) = 1;
    }
    uVar15 = DAT_100b4a5c;
    piVar4 = (int *)(*piVar3 + 0x764);
    iVar16 = *piVar4;
    if ((iVar16 - 5U < 2) || (iVar16 == 0)) {
      uVar10 = *(uint *)(*piVar3 + 0x836);
      if (uVar10 < 2) {
LAB_1000da08:
        uVar17 = 0;
      }
      else if (uVar10 == 2) {
        uVar17 = 1;
      }
      else if (uVar10 == 3) {
        uVar17 = 2;
      }
      else {
        if (uVar10 != 4) goto LAB_1000da08;
        uVar17 = 3;
      }
      puVar14 = (undefined4 *)FUN_1008d150(0x3b0);
      if (puVar14 == (undefined4 *)0x0) goto LAB_1000da54;
      FUN_100820a8(puVar14,uVar15,uVar17);
      *puVar14 = &PTR_FUN_100a91f4;
      *(undefined8 *)(puVar14 + 0xea) = 0xc00000000000;
      *(undefined1 *)(puVar14 + 0xe9) = 0;
    }
    else {
      auVar18 = FUN_100660e8(piVar4);
      uVar10 = *(uint *)(extraout_w12 + 0x836);
      if (uVar10 < 2) {
LAB_1000d950:
        uVar17 = 0;
      }
      else if (uVar10 == 2) {
        uVar17 = 1;
      }
      else if (uVar10 == 3) {
        uVar17 = 2;
      }
      else {
        if (uVar10 != 4) goto LAB_1000d950;
        uVar17 = 3;
      }
      puVar14 = (undefined4 *)FUN_1008d150(0x3bc);
      if (puVar14 == (undefined4 *)0x0) {
LAB_1000da54:
        puVar14 = (undefined4 *)0x0;
      }
      else {
        FUN_100820a8(puVar14,uVar15,uVar17);
        *puVar14 = &PTR_FUN_100a924c;
        puVar14[0xea] = 0;
        *(undefined1 (*) [16])(puVar14 + 0xeb) = auVar18;
        *(undefined8 *)(puVar14 + 0xda) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xd8) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xde) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xdc) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xe2) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xe0) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xe6) = 0xffffffffffffffff;
        *(undefined8 *)(puVar14 + 0xe4) = 0xffffffffffffffff;
        *(bool *)(puVar14 + 0xe9) = *(int *)*(undefined1 (*) [16])(puVar14 + 0xeb) == 5;
      }
    }
    *piVar2 = (int)puVar14;
    if (puVar14 == (undefined4 *)0x0) goto LAB_1000e12c;
    iVar16 = *piVar3;
    uVar15 = (*pcVar12)();
    auVar18 = (*extraout_w11)(uVar15,&DAT_100a87e0);
    (*pcVar12)(auVar18._0_8_,auVar18._8_8_,auVar18._0_8_ & 0xffffffff);
    cVar13 = (*extraout_w11_00)(puVar14,iVar16 + 0x764);
    if (cVar13 == '\0') goto LAB_1000e12c;
    uVar15 = (*pcVar12)();
    cVar13 = (*extraout_w11_01)(uVar15);
    if (cVar13 != '\0') {
      uVar15 = (*pcVar12)();
      iVar16 = (*extraout_w11_02)(uVar15);
      if (iVar16 != 0) {
        uVar15 = (*pcVar12)();
        uVar15 = (*extraout_w11_03)(uVar15,0);
        *(undefined4 *)(param_1 + 0x10) = uVar15;
        iVar16 = 0;
        if (*(int *)(*piVar3 + 0x76c) != 0) {
          iVar16 = *(int *)(*piVar3 + 0x76c) + -1;
        }
        *(int *)(param_1 + 0x14) = iVar16;
        goto LAB_1000db84;
      }
    }
    if (*piVar2 != 0) {
      uVar15 = (*pcVar12)();
      (*extraout_w11_05)(uVar15,1);
    }
    *piVar2 = 0;
  }
  else {
LAB_1000db84:
    bVar11 = true;
    uVar15 = (*pcVar12)();
    iVar16 = (*extraout_w11_04)(uVar15);
    if (iVar16 == 2) {
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      iVar16 = FUN_1008d150(0xd704);
      puVar8 = (undefined4 *)(iVar16 + 0x13U & 0xfffffff0);
      puVar8[-1] = iVar16;
      puVar5 = puVar8 + 0x29ac;
      puVar6 = puVar8 + 0x1da3;
      puVar7 = puVar8 + 0x119a;
      puVar9 = puVar8 + 0x10ba;
      puVar14 = puVar8 + 0xe50;
      FUN_1001a4e8(puVar8,uVar15,puVar14,puVar9,puVar7,puVar6,puVar5);
      *puVar8 = &PTR_FUN_100a8960;
      puVar8[0xac4] = &PTR_FUN_100a8b18;
      puVar8[0xda0] = 0;
      puVar8[0xda1] = uVar15;
      *(undefined8 *)(puVar8 + 0xda2) = 0;
      *(undefined8 *)(puVar8 + 0xda4) = 0;
      *(undefined8 *)(puVar8 + 0xda6) = 0;
      *(undefined8 *)(puVar8 + 0xda8) = 0;
      *(undefined8 *)(puVar8 + 0xdaa) = 0;
      *(undefined8 *)(puVar8 + 0xdac) = 0;
      puVar8[0xdae] = 0xffffffff;
      FUN_1001d430(puVar14,puVar8);
      *puVar14 = &PTR__grErrorSetCallback_4_native_100a9080;
      puVar8[0xe9e] = puVar8;
      puVar14 = puVar8 + 0xea0;
      iVar16 = 7;
      do {
        *(undefined8 *)(puVar14 + 0x23) = 0;
        *(undefined8 *)(puVar14 + 0x21) = 0;
        *(undefined8 *)(puVar14 + 0x27) = 0;
        *(undefined8 *)(puVar14 + 0x25) = 0;
        iVar16 = iVar16 + -1;
        puVar14 = puVar14 + 0x48;
      } while (iVar16 != 0);
      *(undefined8 *)(puVar8 + 0x10b8) = 0;
      *(undefined8 *)(puVar8 + 0x109a) = 0;
      *(undefined8 *)(puVar8 + 0x1098) = 0;
      *(undefined8 *)(puVar8 + 0x109e) = 0;
      *(undefined8 *)(puVar8 + 0x109c) = 0;
      *(undefined8 *)(puVar8 + 0x10a2) = 0;
      *(undefined8 *)(puVar8 + 0x10a0) = 0;
      *(undefined8 *)(puVar8 + 0x10a6) = 0;
      *(undefined8 *)(puVar8 + 0x10a4) = 0;
      *(undefined8 *)(puVar8 + 0x10aa) = 0;
      *(undefined8 *)(puVar8 + 0x10a8) = 0;
      *(undefined8 *)(puVar8 + 0x10ae) = 0;
      *(undefined8 *)(puVar8 + 0x10ac) = 0;
      *(undefined8 *)(puVar8 + 0x10b2) = 0;
      *(undefined8 *)(puVar8 + 0x10b0) = 0;
      puVar8[0x10b4] = 0;
      *(undefined8 *)(puVar8 + 0x10b5) = 0;
      puVar8[0x10b7] = 0;
      FUN_1001c878(puVar9,puVar8);
      puVar8[0x1134] = puVar8;
      puVar8[0x10ba] = &PTR_FUN_100a90d4;
      puVar8[0x113f] = 0;
      *(undefined8 *)(puVar8 + 0x1141) = 0;
      *(undefined1 *)(puVar8 + 0x1140) = 0;
      puVar8[0x1143] = 0;
      uVar15 = FUN_1008d240(0x18000);
      puVar8[0x1144] = uVar15;
      puVar8[0x1147] = puVar8 + 0x1143;
      *(undefined8 *)(puVar8 + 0x1145) = 0x400;
      puVar8[0x114a] = 0;
      *(undefined8 *)(puVar8 + 0x1148) = 0;
      FUN_10011190(puVar8 + 0x1186);
      puVar8[0x1127] = 0xffffffff;
      FUN_1002e190(puVar9);
      puVar8[0x1131] = 0;
      puVar8[0x112c] = 0;
      *(undefined8 *)(puVar8 + 0x113c) = 0;
      *(undefined1 *)(puVar8 + 0x112d) = 0;
      *(undefined8 *)(puVar8 + 0x1128) = 0;
      *(undefined8 *)(puVar8 + 0x112a) = 0;
      *(undefined8 *)(puVar8 + 0x112e) = 0;
      FUN_10036b48(puVar7,puVar8,puVar8 + 3000,0);
      FUN_10036b48(puVar6,puVar8,puVar8 + 0xc4c,1);
      FUN_10036b48(puVar5,puVar8,puVar8 + 0xce0,2);
      bVar11 = false;
      *(undefined8 *)(puVar8 + 0x35b8) = 0;
      *(undefined8 *)(puVar8 + 0x35ba) = 0;
      puVar8[0x35b7] = puVar5;
      puVar8[0x35b5] = puVar7;
      puVar8[0x35b6] = puVar6;
      *puVar1 = (uint)puVar8;
    }
    if ((*puVar1 == 0) && (bVar11)) {
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      iVar16 = FUN_1008d150(0xd514);
      puVar9 = (undefined4 *)(iVar16 + 0x13U & 0xfffffff0);
      puVar9[-1] = iVar16;
      puVar5 = puVar9 + 0x290f;
      puVar6 = puVar9 + 0x1ce2;
      puVar7 = puVar9 + 0x10b5;
      puVar14 = puVar9 + 0xdee;
      FUN_1001a4e8(puVar9,uVar15,puVar14,puVar9 + 0x1024,puVar7,puVar6,puVar5);
      *puVar9 = &PTR_FUN_100a8b1c;
      puVar9[0xac4] = &PTR_FUN_100a8b18;
      puVar9[0xda0] = 0;
      puVar9[0xda1] = uVar15;
      FUN_1001d430(puVar14,puVar9);
      *puVar14 = &PTR__grErrorSetCallback_4_native_100a90f4;
      puVar9[0xe3c] = puVar9;
      iVar16 = 7;
      puVar14 = puVar9 + 0xe3d;
      do {
        *(undefined8 *)(puVar14 + 0x23) = 0;
        *(undefined8 *)(puVar14 + 0x21) = 0;
        *(undefined8 *)(puVar14 + 0x27) = 0;
        *(undefined8 *)(puVar14 + 0x25) = 0;
        iVar16 = iVar16 + -1;
        puVar14 = puVar14 + 0x41;
      } while (iVar16 != 0);
      *(undefined8 *)(puVar9 + 0x1021) = 0;
      FUN_1008d9d0(puVar9 + 0xe3d,0,0x71c);
      *(undefined8 *)(puVar9 + 0x1006) = 0;
      *(undefined8 *)(puVar9 + 0x1004) = 0;
      *(undefined8 *)(puVar9 + 0x100a) = 0;
      *(undefined8 *)(puVar9 + 0x1008) = 0;
      *(undefined8 *)(puVar9 + 0x100e) = 0;
      *(undefined8 *)(puVar9 + 0x100c) = 0;
      *(undefined8 *)(puVar9 + 0x1012) = 0;
      *(undefined8 *)(puVar9 + 0x1010) = 0;
      *(undefined8 *)(puVar9 + 0x1016) = 0;
      *(undefined8 *)(puVar9 + 0x1014) = 0;
      *(undefined8 *)(puVar9 + 0x1018) = 0;
      puVar9[0x101a] = 0;
      *(undefined8 *)(puVar9 + 0x101b) = 0;
      puVar9[0x101d] = 0;
      *(undefined8 *)(puVar9 + 0x101e) = 0;
      puVar9[0x1020] = 0;
      FUN_1001c878(puVar9 + 0x1024,puVar9);
      puVar9[0x109e] = puVar9;
      puVar9[0x1024] = &PTR_FUN_100a90e8;
      puVar9[0x10a9] = 0;
      *(undefined8 *)(puVar9 + 0x10ab) = 0;
      *(undefined1 *)(puVar9 + 0x10aa) = 0;
      puVar9[0x10ad] = 0;
      uVar15 = FUN_1008d240(0x18000);
      puVar9[0x10ae] = uVar15;
      puVar9[0x10b1] = puVar9 + 0x10ad;
      *(undefined8 *)(puVar9 + 0x10af) = 0x400;
      puVar9[0x10b4] = 0;
      *(undefined8 *)(puVar9 + 0x10b2) = 0;
      puVar9[0x109b] = 0;
      *(undefined8 *)(puVar9 + 0x10a6) = 0;
      puVar9[0x1096] = 0;
      *(undefined8 *)(puVar9 + 0x1092) = 0;
      *(undefined1 *)(puVar9 + 0x1097) = 0;
      *(undefined8 *)(puVar9 + 0x1094) = 0;
      *(undefined8 *)(puVar9 + 0x1098) = 0;
      FUN_1003bc50(puVar7,puVar9,puVar9 + 3000,0);
      FUN_1003bc50(puVar6,puVar9,puVar9 + 0xc4c,1);
      FUN_1003bc50(puVar5,puVar9,puVar9 + 0xce0,2);
      puVar9[0x353e] = puVar5;
      puVar9[0x353c] = puVar7;
      puVar9[0x353d] = puVar6;
      *(undefined8 *)(puVar9 + 0xdb0) = 0;
      *(undefined8 *)(puVar9 + 0xdae) = 0;
      *(undefined8 *)(puVar9 + 0xdb4) = 0;
      *(undefined8 *)(puVar9 + 0xdb2) = 0;
      *(undefined8 *)(puVar9 + 0xdb8) = 0;
      *(undefined8 *)(puVar9 + 0xdb6) = 0;
      *(undefined8 *)(puVar9 + 0xdbc) = 0;
      *(undefined8 *)(puVar9 + 0xdba) = 0;
      *(undefined8 *)(puVar9 + 0xdc0) = 0;
      *(undefined8 *)(puVar9 + 0xdbe) = 0;
      *(undefined8 *)(puVar9 + 0xdc4) = 0;
      *(undefined8 *)(puVar9 + 0xdc2) = 0;
      *(undefined8 *)(puVar9 + 0xdc8) = 0;
      *(undefined8 *)(puVar9 + 0xdc6) = 0;
      *(undefined8 *)(puVar9 + 0xdcc) = 0;
      *(undefined8 *)(puVar9 + 0xdca) = 0;
      *(undefined8 *)(puVar9 + 0xdd0) = 0;
      *(undefined8 *)(puVar9 + 0xdce) = 0;
      *(undefined8 *)(puVar9 + 0xdd4) = 0;
      *(undefined8 *)(puVar9 + 0xdd2) = 0;
      *(undefined8 *)(puVar9 + 0xdd8) = 0;
      *(undefined8 *)(puVar9 + 0xdd6) = 0;
      *(undefined8 *)(puVar9 + 0xddc) = 0;
      *(undefined8 *)(puVar9 + 0xdda) = 0;
      *(undefined8 *)(puVar9 + 0xde0) = 0;
      *(undefined8 *)(puVar9 + 0xdde) = 0;
      *(undefined8 *)(puVar9 + 0xde4) = 0;
      *(undefined8 *)(puVar9 + 0xde2) = 0;
      *(undefined8 *)(puVar9 + 0xde8) = 0;
      *(undefined8 *)(puVar9 + 0xde6) = 0;
      *(undefined8 *)(puVar9 + 0xdec) = 0;
      *(undefined8 *)(puVar9 + 0xdea) = 0;
      *puVar1 = (uint)puVar9;
    }
    FUN_1000e188(param_1);
  }
LAB_1000e12c:
  return *puVar1 != 0;
}

