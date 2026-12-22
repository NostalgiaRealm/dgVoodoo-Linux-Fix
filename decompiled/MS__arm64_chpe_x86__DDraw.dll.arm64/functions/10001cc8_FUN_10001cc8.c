/*
 * FUN_10001cc8 at 10001cc8
 * undefined FUN_10001cc8(void)
 * Address ranges: 10001cc8-100021e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10001cc8(void)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 uVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined4 uStack_44;
  
  if (DAT_100cd0cc != (undefined4 *)0x0) {
    return 1;
  }
  iVar12 = 0;
  DAT_100cd0c0 = FUN_10099c18();
  if (DAT_100cd0c0 == 0) {
    return 0;
  }
  if ((*(uint *)(DAT_100cd0c0 + 0x764) < 7) &&
     ((0x69U >> (ulonglong)(*(uint *)(DAT_100cd0c0 + 0x764) & 0x1f) & 1) != 0)) {
    *(undefined1 *)(DAT_100cd0c0 + 0x78a) = 1;
  }
  uVar6 = DAT_100d1a70;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar9 = *(int *)(DAT_100cd0c0 + 0x764);
  if (iVar9 - 5U < 2) {
    bVar3 = false;
    if ((iVar9 != 6) && (bVar3 = false, iVar9 != 5)) goto LAB_10001d74;
LAB_10001d78:
    uVar2 = *(uint *)(DAT_100cd0c0 + 0x836);
    if (uVar2 < 2) {
LAB_10001dc0:
      uVar7 = 0;
    }
    else if (uVar2 == 2) {
      uVar7 = 1;
    }
    else if (uVar2 == 3) {
      uVar7 = 2;
    }
    else {
      if (uVar2 != 4) goto LAB_10001dc0;
      uVar7 = 3;
    }
    DAT_100cd0cc = (undefined4 *)FUN_1009ec20(0x3b0);
    if (DAT_100cd0cc != (undefined4 *)0x0) {
      DAT_100cd0cc[1] = uVar6;
      *(undefined8 *)(DAT_100cd0cc + 2) = 0;
      iVar9 = 0x10;
      puVar1 = (undefined8 *)(DAT_100cd0cc + 4);
      do {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        iVar9 = iVar9 + -1;
        puVar1 = (undefined8 *)((int)puVar1 + 0xc);
      } while (iVar9 != 0);
      puVar1 = (undefined8 *)(DAT_100cd0cc + 0x34);
      iVar9 = 0x10;
      do {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        iVar9 = iVar9 + -1;
        puVar1 = (undefined8 *)((int)puVar1 + 0xc);
      } while (iVar9 != 0);
      puVar1 = (undefined8 *)(DAT_100cd0cc + 100);
      iVar9 = 0x10;
      do {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        iVar9 = iVar9 + -1;
        puVar1 = (undefined8 *)((int)puVar1 + 0xc);
      } while (iVar9 != 0);
      *(undefined8 *)(DAT_100cd0cc + 0x94) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0x96) = 0;
      DAT_100cd0cc[0xe8] = uVar7;
      *(undefined8 *)(DAT_100cd0cc + 0xda) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xd8) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xde) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xdc) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xe2) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xe0) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xe6) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0xe4) = 0xffffffffffffffff;
      *(undefined8 *)(DAT_100cd0cc + 0x9a) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0x98) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0x9e) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0x9c) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xa2) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xa0) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xa6) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xa4) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xaa) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xa8) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xae) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xac) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xb2) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xb0) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xb6) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xb4) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xba) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xb8) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xbe) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xbc) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xc2) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xc0) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xc6) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xc4) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xca) = 0;
      *(undefined8 *)(DAT_100cd0cc + 200) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xce) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xcc) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xd2) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xd0) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xd6) = 0;
      *(undefined8 *)(DAT_100cd0cc + 0xd4) = 0;
      *DAT_100cd0cc = &PTR_FUN_100c0d50;
      *(undefined8 *)(DAT_100cd0cc + 0xea) = 0xc00000000000;
      *(undefined1 *)(DAT_100cd0cc + 0xe9) = 0;
      iVar9 = DAT_100cd0c0 + 0x764;
      uVar6 = (*pcVar4)();
      auVar13 = (*extraout_w11)(uVar6,&DAT_100bf850);
      (*pcVar4)(auVar13._0_8_,auVar13._8_8_,auVar13._0_8_ & 0xffffffff);
      cVar5 = (*extraout_w11_00)(DAT_100cd0cc,iVar9);
      if (cVar5 == '\0') {
        if (DAT_100cd0cc != (undefined4 *)0x0) {
          uVar6 = (*pcVar4)();
          (*extraout_w11_01)(uVar6,1);
        }
        DAT_100cd0cc = (undefined4 *)0x0;
      }
      else {
        iVar12 = 1;
      }
      goto LAB_10001f60;
    }
    DAT_100cd0cc = (undefined4 *)0x0;
  }
  else {
    bVar3 = true;
LAB_10001d74:
    if (iVar9 == 0) goto LAB_10001d78;
LAB_10001f60:
    if (DAT_100cd0cc != (undefined4 *)0x0) goto LAB_10002188;
  }
  uVar6 = DAT_100d1a70;
  if (!bVar3) goto LAB_10002188;
  iVar9 = *(int *)(DAT_100cd0c0 + 0x764);
  uVar7 = 5;
  if (iVar9 != 3) {
    uVar7 = 0;
  }
  if (iVar9 - 2U < 2) {
    puVar8 = &DAT_100c3254;
LAB_10001fdc:
    uVar10 = 1;
  }
  else {
    if (iVar9 == 1) {
      puVar8 = &DAT_100c3258;
      goto LAB_10001fdc;
    }
    if (iVar9 == 4) {
      puVar8 = &DAT_100c325c;
      goto LAB_10001fdc;
    }
    puVar8 = &DAT_100c3248;
    uVar10 = 3;
  }
  uStack_44 = CONCAT31(uStack_44._1_3_,iVar9 == 0);
  uVar2 = *(uint *)(DAT_100cd0c0 + 0x836);
  if (uVar2 < 2) {
LAB_10002034:
    uVar11 = 0;
  }
  else if (uVar2 == 2) {
    uVar11 = 1;
  }
  else if (uVar2 == 3) {
    uVar11 = 2;
  }
  else {
    if (uVar2 != 4) goto LAB_10002034;
    uVar11 = 3;
  }
  DAT_100cd0cc = (undefined4 *)FUN_1009ec20(0x3bc);
  if (DAT_100cd0cc == (undefined4 *)0x0) {
    DAT_100cd0cc = (undefined4 *)0x0;
  }
  else {
    DAT_100cd0cc[1] = uVar6;
    *(undefined8 *)(DAT_100cd0cc + 2) = 0;
    iVar9 = 0x10;
    puVar1 = (undefined8 *)(DAT_100cd0cc + 4);
    do {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      iVar9 = iVar9 + -1;
      puVar1 = (undefined8 *)((int)puVar1 + 0xc);
    } while (iVar9 != 0);
    puVar1 = (undefined8 *)(DAT_100cd0cc + 0x34);
    iVar9 = 0x10;
    do {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      iVar9 = iVar9 + -1;
      puVar1 = (undefined8 *)((int)puVar1 + 0xc);
    } while (iVar9 != 0);
    puVar1 = (undefined8 *)(DAT_100cd0cc + 100);
    iVar9 = 0x10;
    do {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      iVar9 = iVar9 + -1;
      puVar1 = (undefined8 *)((int)puVar1 + 0xc);
    } while (iVar9 != 0);
    *(undefined8 *)(DAT_100cd0cc + 0x94) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0x96) = 0;
    DAT_100cd0cc[0xe8] = uVar11;
    *(undefined8 *)(DAT_100cd0cc + 0x9a) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0x98) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0x9e) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0x9c) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xa2) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xa0) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xa6) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xa4) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xaa) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xa8) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xae) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xac) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xb2) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xb0) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xb6) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xb4) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xba) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xb8) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xbe) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xbc) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xc2) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xc0) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xc6) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xc4) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xca) = 0;
    *(undefined8 *)(DAT_100cd0cc + 200) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xce) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xcc) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xd2) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xd0) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xd6) = 0;
    *(undefined8 *)(DAT_100cd0cc + 0xd4) = 0;
    *DAT_100cd0cc = &PTR_FUN_100c0cf8;
    DAT_100cd0cc[0xea] = 0;
    *(ulonglong *)(DAT_100cd0cc + 0xed) = CONCAT44(uStack_44,puVar8);
    *(ulonglong *)(DAT_100cd0cc + 0xeb) = CONCAT44(uVar10,uVar7);
    *(undefined8 *)(DAT_100cd0cc + 0xda) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xd8) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xde) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xdc) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xe2) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xe0) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xe6) = 0xffffffffffffffff;
    *(undefined8 *)(DAT_100cd0cc + 0xe4) = 0xffffffffffffffff;
    *(bool *)(DAT_100cd0cc + 0xe9) = DAT_100cd0cc[0xeb] == 5;
    auVar13 = (*pcVar4)(DAT_100cd0cc,DAT_100cd0c0 + 0x764);
    cVar5 = (*extraout_w11_02)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,0);
    if (cVar5 != '\0') {
      return 1;
    }
  }
LAB_10002188:
  if (iVar12 == 0) {
    if (DAT_100cd0cc != (undefined4 *)0x0) {
      uVar6 = (*pcVar4)();
      (*extraout_w11_03)(uVar6,1);
    }
    DAT_100cd0cc = (undefined4 *)0x0;
    FUN_1009a610(DAT_100cd0c0);
  }
  return iVar12;
}

