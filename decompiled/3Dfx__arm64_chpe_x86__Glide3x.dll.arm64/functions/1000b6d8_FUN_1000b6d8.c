/*
 * FUN_1000b6d8 at 1000b6d8
 * undefined FUN_1000b6d8(void)
 * Address ranges: 1000b6d8-1000c03b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000b6d8(int param_1)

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
  int iVar14;
  undefined4 uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  ulonglong extraout_x11;
  int extraout_w12;
  undefined4 *puVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0xc);
  if (*puVar1 != 0) goto LAB_1000bfe0;
  piVar2 = (int *)(param_1 + 0x18);
  if (*piVar2 == 0) {
    piVar3 = (int *)(param_1 + 0x1c);
    uVar10 = *(uint *)(*piVar3 + 0x764);
    if ((uVar10 < 7) && ((0x69U >> (ulonglong)(uVar10 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(*piVar3 + 0x78a) = 1;
    }
    uVar15 = DAT_100ac88c;
    piVar4 = (int *)(*piVar3 + 0x764);
    iVar14 = *piVar4;
    if ((iVar14 - 5U < 2) || (iVar14 == 0)) {
      uVar10 = *(uint *)(*piVar3 + 0x836);
      if (uVar10 < 2) {
LAB_1000b874:
        uVar18 = 0;
      }
      else if (uVar10 == 2) {
        uVar18 = 1;
      }
      else if (uVar10 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar10 != 4) goto LAB_1000b874;
        uVar18 = 3;
      }
      uVar17 = FUN_100879b0(0x3b0);
      puVar16 = (undefined4 *)uVar17;
      if (puVar16 == (undefined4 *)0x0) goto LAB_1000b8c0;
      FUN_1007c908(uVar17 & 0xffffffff,uVar15,uVar18);
      *puVar16 = &PTR_FUN_100a2e14;
      *(undefined8 *)(puVar16 + 0xea) = 0xc00000000000;
      *(undefined1 *)(puVar16 + 0xe9) = 0;
      uVar17 = uVar17 & 0xffffffff;
    }
    else {
      auVar19 = FUN_10060938(piVar4);
      uVar10 = *(uint *)(extraout_w12 + 0x836);
      if (uVar10 < 2) {
LAB_1000b7c0:
        uVar18 = 0;
      }
      else if (uVar10 == 2) {
        uVar18 = 1;
      }
      else if (uVar10 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar10 != 4) goto LAB_1000b7c0;
        uVar18 = 3;
      }
      iVar14 = FUN_100879b0(0x3bc);
      if (iVar14 == 0) {
LAB_1000b8c0:
        uVar17 = 0;
      }
      else {
        FUN_1007c908(iVar14,uVar15,uVar18);
        puVar16 = (undefined4 *)extraout_x11;
        *puVar16 = &PTR_FUN_100a2e6c;
        puVar16[0xea] = 0;
        uVar17 = extraout_x11 & 0xffffffff;
        *(undefined1 (*) [16])(puVar16 + 0xeb) = auVar19;
        *(undefined8 *)(puVar16 + 0xda) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xd8) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xde) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xdc) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xe2) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xe0) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xe6) = 0xffffffffffffffff;
        *(undefined8 *)(puVar16 + 0xe4) = 0xffffffffffffffff;
        *(bool *)(puVar16 + 0xe9) = *(int *)*(undefined1 (*) [16])(puVar16 + 0xeb) == 5;
      }
    }
    *piVar2 = (int)uVar17;
    if ((int)uVar17 == 0) goto LAB_1000bfe0;
    iVar14 = *piVar3;
    uVar15 = (*pcVar12)();
    auVar19 = (*extraout_w11)(uVar15,&DAT_100a24a0);
    (*pcVar12)(auVar19._0_8_,auVar19._8_8_,auVar19._0_8_ & 0xffffffff);
    cVar13 = (*extraout_w11_00)(uVar17,iVar14 + 0x764);
    if (cVar13 == '\0') goto LAB_1000bfe0;
    uVar15 = (*pcVar12)();
    cVar13 = (*extraout_w11_01)(uVar15);
    if (cVar13 != '\0') {
      uVar15 = (*pcVar12)();
      iVar14 = (*extraout_w11_02)(uVar15);
      if (iVar14 != 0) {
        uVar15 = (*pcVar12)();
        uVar15 = (*extraout_w11_03)(uVar15,0);
        *(undefined4 *)(param_1 + 0x10) = uVar15;
        iVar14 = 0;
        if (*(int *)(*piVar3 + 0x76c) != 0) {
          iVar14 = *(int *)(*piVar3 + 0x76c) + -1;
        }
        *(int *)(param_1 + 0x14) = iVar14;
        goto LAB_1000b9f0;
      }
    }
    if (*piVar2 != 0) {
      uVar15 = (*pcVar12)();
      (*extraout_w11_05)(uVar15,1);
    }
    *piVar2 = 0;
  }
  else {
LAB_1000b9f0:
    bVar11 = true;
    uVar15 = (*pcVar12)();
    iVar14 = (*extraout_w11_04)(uVar15);
    if (iVar14 == 2) {
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      iVar14 = FUN_100879b0(0xd374);
      puVar9 = (undefined4 *)(iVar14 + 0x13U & 0xfffffff0);
      puVar9[-1] = iVar14;
      puVar5 = puVar9 + 0x28c6;
      puVar6 = puVar9 + 0x1cbd;
      puVar7 = puVar9 + 0x10b4;
      puVar8 = puVar9 + 0xfd4;
      puVar16 = puVar9 + 0xd70;
      FUN_10019cc8(puVar9,uVar15,puVar16,puVar8,puVar7,puVar6,puVar5);
      *puVar9 = &PTR_FUN_100a2620;
      puVar9[0xa75] = &PTR_FUN_100a27b0;
      puVar9[0xcc0] = 0;
      puVar9[0xcc1] = uVar15;
      *(undefined8 *)(puVar9 + 0xcc2) = 0;
      *(undefined8 *)(puVar9 + 0xcc4) = 0;
      *(undefined8 *)(puVar9 + 0xcc6) = 0;
      *(undefined8 *)(puVar9 + 0xcc8) = 0;
      *(undefined8 *)(puVar9 + 0xcca) = 0;
      *(undefined8 *)(puVar9 + 0xccc) = 0;
      puVar9[0xcce] = 0xffffffff;
      FUN_1001ccb0(puVar16,puVar9);
      *puVar16 = &PTR__grErrorSetCallback_4_native_100a2ca0;
      puVar9[0xdbe] = puVar9;
      puVar16 = puVar9 + 0xdc0;
      iVar14 = 7;
      do {
        *(undefined8 *)(puVar16 + 0x23) = 0;
        *(undefined8 *)(puVar16 + 0x21) = 0;
        *(undefined8 *)(puVar16 + 0x27) = 0;
        *(undefined8 *)(puVar16 + 0x25) = 0;
        iVar14 = iVar14 + -1;
        puVar16 = puVar16 + 0x48;
      } while (iVar14 != 0);
      *(undefined8 *)(puVar9 + 0xfd2) = 0;
      *(undefined8 *)(puVar9 + 0xfba) = 0;
      *(undefined8 *)(puVar9 + 0xfb8) = 0;
      *(undefined8 *)(puVar9 + 0xfbe) = 0;
      *(undefined8 *)(puVar9 + 0xfbc) = 0;
      *(undefined8 *)(puVar9 + 0xfc2) = 0;
      *(undefined8 *)(puVar9 + 0xfc0) = 0;
      *(undefined8 *)(puVar9 + 0xfc6) = 0;
      *(undefined8 *)(puVar9 + 0xfc4) = 0;
      *(undefined8 *)(puVar9 + 0xfca) = 0;
      *(undefined8 *)(puVar9 + 0xfc8) = 0;
      *(undefined8 *)(puVar9 + 0xfcc) = 0;
      puVar9[0xfce] = 0;
      *(undefined8 *)(puVar9 + 0xfcf) = 0;
      puVar9[0xfd1] = 0;
      FUN_1001be70(puVar8,puVar9);
      puVar9[0x104e] = puVar9;
      *puVar8 = &PTR_FUN_100a2cf4;
      puVar9[0x1059] = 0;
      *(undefined8 *)(puVar9 + 0x105b) = 0;
      *(undefined1 *)(puVar9 + 0x105a) = 0;
      puVar9[0x105d] = 0;
      uVar15 = FUN_10087aa0(0xc000);
      puVar9[0x105e] = uVar15;
      puVar9[0x1061] = puVar9 + 0x105d;
      *(undefined8 *)(puVar9 + 0x105f) = 0x400;
      puVar9[0x1064] = 0;
      *(undefined8 *)(puVar9 + 0x1062) = 0;
      FUN_1000f0b0(puVar9 + 0x10a0);
      puVar9[0x1041] = 0xffffffff;
      FUN_1002a1a0(puVar8);
      puVar9[0x104b] = 0;
      puVar9[0x1046] = 0;
      *(undefined8 *)(puVar9 + 0x1056) = 0;
      *(undefined1 *)(puVar9 + 0x1047) = 0;
      *(undefined8 *)(puVar9 + 0x1042) = 0;
      *(undefined8 *)(puVar9 + 0x1044) = 0;
      *(undefined8 *)(puVar9 + 0x1048) = 0;
      FUN_100339d8(puVar7,puVar9,puVar9 + 0xb5c,0);
      FUN_100339d8(puVar6,puVar9,puVar9 + 0xbc4,1);
      FUN_100339d8(puVar5,puVar9,puVar9 + 0xc2c,2);
      bVar11 = false;
      *(undefined8 *)(puVar9 + 0x34d2) = 0;
      *(undefined8 *)(puVar9 + 0x34d4) = 0;
      puVar9[0x34d1] = puVar5;
      puVar9[0x34cf] = puVar7;
      puVar9[0x34d0] = puVar6;
      *puVar1 = (uint)puVar9;
    }
    if ((*puVar1 == 0) && (bVar11)) {
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      iVar14 = FUN_100879b0(0xd164);
      puVar9 = (undefined4 *)(iVar14 + 0x13U & 0xfffffff0);
      puVar9[-1] = iVar14;
      puVar5 = puVar9 + 0x2827;
      puVar6 = puVar9 + 0x1bfe;
      puVar7 = puVar9 + 0xfd5;
      puVar8 = puVar9 + 0xf44;
      puVar16 = puVar9 + 0xd0e;
      FUN_10019cc8(puVar9,uVar15,puVar16,puVar8,puVar7,puVar6,puVar5);
      *puVar9 = &PTR_FUN_100a27b4;
      puVar9[0xa75] = &PTR_FUN_100a27b0;
      puVar9[0xcc0] = 0;
      puVar9[0xcc1] = uVar15;
      FUN_1001ccb0(puVar16,puVar9);
      *puVar16 = &PTR__grErrorSetCallback_4_native_100a2d0c;
      puVar9[0xd5c] = puVar9;
      iVar14 = 7;
      puVar16 = puVar9 + 0xd5d;
      do {
        *(undefined8 *)(puVar16 + 0x23) = 0;
        *(undefined8 *)(puVar16 + 0x21) = 0;
        *(undefined8 *)(puVar16 + 0x27) = 0;
        *(undefined8 *)(puVar16 + 0x25) = 0;
        iVar14 = iVar14 + -1;
        puVar16 = puVar16 + 0x41;
      } while (iVar14 != 0);
      *(undefined8 *)(puVar9 + 0xf41) = 0;
      FUN_10088230(puVar9 + 0xd5d,0,0x71c);
      *(undefined8 *)(puVar9 + 0xf26) = 0;
      *(undefined8 *)(puVar9 + 0xf24) = 0;
      *(undefined8 *)(puVar9 + 0xf2a) = 0;
      *(undefined8 *)(puVar9 + 0xf28) = 0;
      *(undefined8 *)(puVar9 + 0xf2e) = 0;
      *(undefined8 *)(puVar9 + 0xf2c) = 0;
      *(undefined8 *)(puVar9 + 0xf32) = 0;
      *(undefined8 *)(puVar9 + 0xf30) = 0;
      *(undefined8 *)(puVar9 + 0xf36) = 0;
      *(undefined8 *)(puVar9 + 0xf34) = 0;
      *(undefined8 *)(puVar9 + 0xf38) = 0;
      puVar9[0xf3a] = 0;
      *(undefined8 *)(puVar9 + 0xf3b) = 0;
      puVar9[0xf3d] = 0;
      *(undefined8 *)(puVar9 + 0xf3e) = 0;
      puVar9[0xf40] = 0;
      FUN_1001be70(puVar8,puVar9);
      *puVar8 = &PTR_FUN_100a2d5c;
      puVar9[0xfbe] = puVar9;
      puVar9[0xfc9] = 0;
      *(undefined1 *)(puVar9 + 0xfca) = 0;
      *(undefined8 *)(puVar9 + 0xfcb) = 0;
      puVar9[0xfcd] = 0;
      uVar15 = FUN_10087aa0(0xc000);
      puVar9[0xfce] = uVar15;
      *(undefined8 *)(puVar9 + 0xfcf) = 0x400;
      puVar9[0xfd1] = puVar9 + 0xfcd;
      *(undefined8 *)(puVar9 + 0xfd2) = 0;
      puVar9[0xfd4] = 0;
      puVar9[0xfbb] = 0;
      *(undefined8 *)(puVar9 + 0xfc6) = 0;
      *(undefined8 *)(puVar9 + 0xfb2) = 0;
      *(undefined8 *)(puVar9 + 0xfb4) = 0;
      puVar9[0xfb6] = 0;
      *(undefined8 *)(puVar9 + 0xfb8) = 0;
      *(undefined1 *)(puVar9 + 0xfb7) = 0;
      FUN_10037650(puVar7,puVar9,puVar9 + 0xb5c,0);
      FUN_10037650(puVar6,puVar9,puVar9 + 0xbc4,1);
      FUN_10037650(puVar5,puVar9,puVar9 + 0xc2c,2);
      puVar9[0x3452] = puVar5;
      puVar9[0x3450] = puVar7;
      puVar9[0x3451] = puVar6;
      *(undefined8 *)(puVar9 + 0xcd0) = 0;
      *(undefined8 *)(puVar9 + 0xcce) = 0;
      *(undefined8 *)(puVar9 + 0xcd4) = 0;
      *(undefined8 *)(puVar9 + 0xcd2) = 0;
      *(undefined8 *)(puVar9 + 0xcd8) = 0;
      *(undefined8 *)(puVar9 + 0xcd6) = 0;
      *(undefined8 *)(puVar9 + 0xcdc) = 0;
      *(undefined8 *)(puVar9 + 0xcda) = 0;
      *(undefined8 *)(puVar9 + 0xce0) = 0;
      *(undefined8 *)(puVar9 + 0xcde) = 0;
      *(undefined8 *)(puVar9 + 0xce4) = 0;
      *(undefined8 *)(puVar9 + 0xce2) = 0;
      *(undefined8 *)(puVar9 + 0xce8) = 0;
      *(undefined8 *)(puVar9 + 0xce6) = 0;
      *(undefined8 *)(puVar9 + 0xcec) = 0;
      *(undefined8 *)(puVar9 + 0xcea) = 0;
      *(undefined8 *)(puVar9 + 0xcf0) = 0;
      *(undefined8 *)(puVar9 + 0xcee) = 0;
      *(undefined8 *)(puVar9 + 0xcf4) = 0;
      *(undefined8 *)(puVar9 + 0xcf2) = 0;
      *(undefined8 *)(puVar9 + 0xcf8) = 0;
      *(undefined8 *)(puVar9 + 0xcf6) = 0;
      *(undefined8 *)(puVar9 + 0xcfc) = 0;
      *(undefined8 *)(puVar9 + 0xcfa) = 0;
      *(undefined8 *)(puVar9 + 0xd00) = 0;
      *(undefined8 *)(puVar9 + 0xcfe) = 0;
      *(undefined8 *)(puVar9 + 0xd04) = 0;
      *(undefined8 *)(puVar9 + 0xd02) = 0;
      *(undefined8 *)(puVar9 + 0xd08) = 0;
      *(undefined8 *)(puVar9 + 0xd06) = 0;
      *(undefined8 *)(puVar9 + 0xd0c) = 0;
      *(undefined8 *)(puVar9 + 0xd0a) = 0;
      *puVar1 = (uint)puVar9;
    }
    FUN_1000c040(param_1);
  }
LAB_1000bfe0:
  return *puVar1 != 0;
}

