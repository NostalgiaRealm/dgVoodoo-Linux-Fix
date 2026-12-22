/*
 * FUN_100658b0 at 100658b0
 * undefined FUN_100658b0(void)
 * Address ranges: 100658b0-10065ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100658b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined1 auStack_50 [16];
  
  FUN_1009e290(auStack_50);
  uVar9 = 0x88760005;
  if ((*(char *)(param_1 + 0x1efc) != '\0') ||
     (((uVar7 = FUN_10066920(param_1), (uVar7 & 1) == 0 ||
       (((iVar8 = FUN_100896b0(param_2,&DAT_100a4410,0x10), iVar8 != 0 &&
         (iVar8 = FUN_100896b0(param_2,&DAT_100a4420,0x10), iVar8 != 0)) &&
        (iVar8 = FUN_100896b0(param_2,&DAT_100a4430,0x10), iVar8 != 0)))) &&
      ((uVar9 = 0x80004002, (uVar7 & 1) != 0 ||
       (iVar8 = FUN_100896b0(param_2,&DAT_100a4440,0x10), iVar8 != 0)))))) goto LAB_10065e98;
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar10 = (*extraout_w11)(uVar9);
  iVar8 = *(int *)(iVar10 + 0x7bc);
  uVar9 = (*pcVar5)();
  cVar6 = (*extraout_w11_00)(uVar9);
  uVar7 = 0;
  if (cVar6 != '\0') {
    iVar8 = 0;
  }
  *(int *)(param_1 + 0x98) = iVar8;
  piVar1 = &DAT_100acc30 + iVar8;
  do {
    iVar8 = param_1 + uVar7 * 0xfc;
    *(undefined8 *)(iVar8 + 0xf0) = 0;
    *(undefined8 *)(iVar8 + 0xe8) = 0;
    *(undefined8 *)(iVar8 + 0x100) = 0;
    *(undefined8 *)(iVar8 + 0xf8) = 0;
    *(undefined8 *)(iVar8 + 0x110) = 0;
    *(undefined8 *)(iVar8 + 0x108) = 0;
    *(undefined8 *)(iVar8 + 0x120) = 0;
    *(undefined8 *)(iVar8 + 0x118) = 0;
    *(undefined8 *)(iVar8 + 0x130) = 0;
    *(undefined8 *)(iVar8 + 0x128) = 0;
    *(undefined8 *)(iVar8 + 0x140) = 0;
    *(undefined8 *)(iVar8 + 0x138) = 0;
    *(undefined8 *)(iVar8 + 0x150) = 0;
    *(undefined8 *)(iVar8 + 0x148) = 0;
    *(undefined8 *)(iVar8 + 0x160) = 0;
    *(undefined8 *)(iVar8 + 0x158) = 0;
    iVar3 = param_1 + uVar7 * 0xec;
    *(undefined8 *)(iVar8 + 0x170) = 0;
    *(undefined8 *)(iVar8 + 0x168) = 0;
    *(undefined8 *)(iVar8 + 0x180) = 0;
    *(undefined8 *)(iVar8 + 0x178) = 0;
    *(undefined8 *)(iVar8 + 400) = 0;
    *(undefined8 *)(iVar8 + 0x188) = 0;
    *(undefined8 *)(iVar8 + 0x1a0) = 0;
    *(undefined8 *)(iVar8 + 0x198) = 0;
    *(undefined8 *)(iVar8 + 0x1b0) = 0;
    *(undefined8 *)(iVar8 + 0x1a8) = 0;
    *(undefined8 *)(iVar8 + 0x1c0) = 0;
    *(undefined8 *)(iVar8 + 0x1b8) = 0;
    *(undefined8 *)(iVar8 + 0x1d0) = 0;
    *(undefined8 *)(iVar8 + 0x1c8) = 0;
    *(undefined8 *)(iVar8 + 0x1d8) = 0;
    *(undefined4 *)(iVar8 + 0x1e0) = 0;
    *(undefined8 *)(iVar8 + 0x7d4) = 0;
    *(undefined8 *)(iVar8 + 0x7cc) = 0;
    *(undefined8 *)(iVar8 + 0x7e4) = 0;
    *(undefined8 *)(iVar8 + 0x7dc) = 0;
    *(undefined8 *)(iVar8 + 0x7f4) = 0;
    *(undefined8 *)(iVar8 + 0x7ec) = 0;
    *(undefined8 *)(iVar8 + 0x804) = 0;
    *(undefined8 *)(iVar8 + 0x7fc) = 0;
    *(undefined8 *)(iVar8 + 0x814) = 0;
    *(undefined8 *)(iVar8 + 0x80c) = 0;
    *(undefined8 *)(iVar8 + 0x824) = 0;
    *(undefined8 *)(iVar8 + 0x81c) = 0;
    *(undefined8 *)(iVar8 + 0x834) = 0;
    *(undefined8 *)(iVar8 + 0x82c) = 0;
    *(undefined8 *)(iVar8 + 0x844) = 0;
    *(undefined8 *)(iVar8 + 0x83c) = 0;
    *(undefined8 *)(iVar8 + 0x854) = 0;
    *(undefined8 *)(iVar8 + 0x84c) = 0;
    *(undefined8 *)(iVar8 + 0x864) = 0;
    *(undefined8 *)(iVar8 + 0x85c) = 0;
    *(undefined8 *)(iVar8 + 0x874) = 0;
    *(undefined8 *)(iVar8 + 0x86c) = 0;
    *(undefined8 *)(iVar8 + 0x884) = 0;
    *(undefined8 *)(iVar8 + 0x87c) = 0;
    *(undefined8 *)(iVar8 + 0x894) = 0;
    *(undefined8 *)(iVar8 + 0x88c) = 0;
    *(undefined8 *)(iVar8 + 0x8a4) = 0;
    *(undefined8 *)(iVar8 + 0x89c) = 0;
    *(undefined8 *)(iVar8 + 0x8b4) = 0;
    *(undefined8 *)(iVar8 + 0x8ac) = 0;
    *(undefined8 *)(iVar8 + 0x8bc) = 0;
    *(undefined4 *)(iVar8 + 0x8c4) = 0;
    *(undefined8 *)(iVar8 + 0xeb8) = 0;
    *(undefined8 *)(iVar8 + 0xeb0) = 0;
    *(undefined8 *)(iVar8 + 0xec8) = 0;
    *(undefined8 *)(iVar8 + 0xec0) = 0;
    *(undefined8 *)(iVar8 + 0xed8) = 0;
    *(undefined8 *)(iVar8 + 0xed0) = 0;
    *(undefined8 *)(iVar8 + 0xee8) = 0;
    *(undefined8 *)(iVar8 + 0xee0) = 0;
    *(undefined8 *)(iVar8 + 0xef8) = 0;
    *(undefined8 *)(iVar8 + 0xef0) = 0;
    *(undefined8 *)(iVar8 + 0xf08) = 0;
    *(undefined8 *)(iVar8 + 0xf00) = 0;
    *(undefined8 *)(iVar8 + 0xf18) = 0;
    *(undefined8 *)(iVar8 + 0xf10) = 0;
    *(undefined8 *)(iVar8 + 0xf28) = 0;
    *(undefined8 *)(iVar8 + 0xf20) = 0;
    *(undefined8 *)(iVar8 + 0xf38) = 0;
    *(undefined8 *)(iVar8 + 0xf30) = 0;
    *(undefined8 *)(iVar8 + 0xf48) = 0;
    *(undefined8 *)(iVar8 + 0xf40) = 0;
    *(undefined8 *)(iVar8 + 0xf58) = 0;
    *(undefined8 *)(iVar8 + 0xf50) = 0;
    *(undefined8 *)(iVar8 + 0xf68) = 0;
    *(undefined8 *)(iVar8 + 0xf60) = 0;
    *(undefined8 *)(iVar8 + 0xf78) = 0;
    *(undefined8 *)(iVar8 + 0xf70) = 0;
    *(undefined8 *)(iVar8 + 0xf88) = 0;
    *(undefined8 *)(iVar8 + 0xf80) = 0;
    *(undefined8 *)(iVar8 + 0xf98) = 0;
    *(undefined8 *)(iVar8 + 0xf90) = 0;
    *(undefined8 *)(iVar8 + 4000) = 0;
    *(undefined4 *)(iVar8 + 0xfa8) = 0;
    *(undefined8 *)(iVar3 + 0x159c) = 0;
    *(undefined8 *)(iVar3 + 0x1594) = 0;
    *(undefined8 *)(iVar3 + 0x15ac) = 0;
    *(undefined8 *)(iVar3 + 0x15a4) = 0;
    *(undefined8 *)(iVar3 + 0x15bc) = 0;
    *(undefined8 *)(iVar3 + 0x15b4) = 0;
    *(undefined8 *)(iVar3 + 0x15cc) = 0;
    *(undefined8 *)(iVar3 + 0x15c4) = 0;
    *(undefined8 *)(iVar3 + 0x15dc) = 0;
    *(undefined8 *)(iVar3 + 0x15d4) = 0;
    *(undefined8 *)(iVar3 + 0x15ec) = 0;
    *(undefined8 *)(iVar3 + 0x15e4) = 0;
    *(undefined8 *)(iVar3 + 0x15fc) = 0;
    *(undefined8 *)(iVar3 + 0x15f4) = 0;
    *(undefined8 *)(iVar3 + 0x160c) = 0;
    *(undefined8 *)(iVar3 + 0x1604) = 0;
    *(undefined8 *)(iVar3 + 0x161c) = 0;
    *(undefined8 *)(iVar3 + 0x1614) = 0;
    *(undefined8 *)(iVar3 + 0x162c) = 0;
    *(undefined8 *)(iVar3 + 0x1624) = 0;
    *(undefined8 *)(iVar3 + 0x163c) = 0;
    *(undefined8 *)(iVar3 + 0x1634) = 0;
    *(undefined8 *)(iVar3 + 0x164c) = 0;
    *(undefined8 *)(iVar3 + 0x1644) = 0;
    *(undefined8 *)(iVar3 + 0x165c) = 0;
    *(undefined8 *)(iVar3 + 0x1654) = 0;
    *(undefined8 *)(iVar3 + 0x166c) = 0;
    *(undefined8 *)(iVar3 + 0x1664) = 0;
    *(undefined8 *)(iVar3 + 0x1674) = 0;
    *(undefined4 *)(iVar3 + 0x167c) = 0;
    FUN_10053470(*piVar1 + uVar7 * 0x298,(undefined8 *)(iVar8 + 0xe8));
    FUN_100535f0(*piVar1 + uVar7 * 0x298,(undefined8 *)(iVar8 + 0x7cc));
    FUN_100537f0(*piVar1 + uVar7 * 0x298,(undefined8 *)(iVar8 + 0xeb0));
    FUN_10053ad0(*piVar1 + uVar7 * 0x298,(undefined8 *)(iVar3 + 0x1594));
    iVar3 = *piVar1 + uVar7 * 0x298;
    iVar8 = iVar3 + 0x136;
    iVar3 = *(int *)(iVar3 + 0x28);
    if (iVar3 != iVar8 && iVar3 != 0) {
      FUN_1008a580(iVar8,iVar3);
      *(int *)(*piVar1 + uVar7 * 0x298 + 0x28) = iVar8;
    }
    iVar3 = *piVar1 + uVar7 * 0x298;
    iVar8 = iVar3 + 0x176;
    iVar3 = *(int *)(iVar3 + 0x24);
    if (iVar3 != iVar8 && iVar3 != 0) {
      FUN_1008a580(iVar8,iVar3);
      *(int *)(*piVar1 + uVar7 * 0x298 + 0x24) = iVar8;
    }
    iVar3 = *piVar1 + uVar7 * 0x298;
    iVar8 = iVar3 + 0x1b6;
    iVar3 = *(int *)(iVar3 + 0x2c);
    if (iVar3 != iVar8 && iVar3 != 0) {
      FUN_1008a580(iVar8,iVar3);
      *(int *)(*piVar1 + uVar7 * 0x298 + 0x2c) = iVar8;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 7);
  *(undefined8 *)(param_1 + 0x1c10) = 0;
  *(undefined8 *)(param_1 + 0x1c08) = 0;
  *(undefined8 *)(param_1 + 0x1c20) = 0;
  *(undefined8 *)(param_1 + 0x1c18) = 0;
  *(undefined8 *)(param_1 + 0x1c30) = 0;
  *(undefined8 *)(param_1 + 0x1c28) = 0;
  *(undefined8 *)(param_1 + 0x1c40) = 0;
  *(undefined8 *)(param_1 + 0x1c38) = 0;
  *(undefined8 *)(param_1 + 0x1c50) = 0;
  *(undefined8 *)(param_1 + 0x1c48) = 0;
  *(undefined8 *)(param_1 + 0x1c60) = 0;
  *(undefined8 *)(param_1 + 0x1c58) = 0;
  *(undefined8 *)(param_1 + 0x1c70) = 0;
  *(undefined8 *)(param_1 + 0x1c68) = 0;
  *(undefined8 *)(param_1 + 0x1c80) = 0;
  *(undefined8 *)(param_1 + 0x1c78) = 0;
  *(undefined8 *)(param_1 + 0x1c90) = 0;
  *(undefined8 *)(param_1 + 0x1c88) = 0;
  *(undefined8 *)(param_1 + 0x1ca0) = 0;
  *(undefined8 *)(param_1 + 0x1c98) = 0;
  uVar9 = 0x80004005;
  *(undefined8 *)(param_1 + 0x1cb0) = 0;
  *(undefined8 *)(param_1 + 0x1ca8) = 0;
  *(undefined8 *)(param_1 + 0x1cc0) = 0;
  *(undefined8 *)(param_1 + 0x1cb8) = 0;
  *(undefined8 *)(param_1 + 0x1cd0) = 0;
  *(undefined8 *)(param_1 + 0x1cc8) = 0;
  *(undefined8 *)(param_1 + 0x1ce0) = 0;
  *(undefined8 *)(param_1 + 0x1cd8) = 0;
  *(undefined8 *)(param_1 + 0x1cf0) = 0;
  *(undefined8 *)(param_1 + 0x1ce8) = 0;
  *(undefined8 *)(param_1 + 0x1cf8) = 0;
  *(undefined4 *)(param_1 + 0x1d00) = 0;
  *(undefined8 *)(param_1 + 0x1d0c) = 0;
  *(undefined8 *)(param_1 + 0x1d04) = 0;
  *(undefined8 *)(param_1 + 0x1d1c) = 0;
  *(undefined8 *)(param_1 + 0x1d14) = 0;
  *(undefined8 *)(param_1 + 0x1d2c) = 0;
  *(undefined8 *)(param_1 + 0x1d24) = 0;
  *(undefined8 *)(param_1 + 0x1d3c) = 0;
  *(undefined8 *)(param_1 + 0x1d34) = 0;
  *(undefined8 *)(param_1 + 0x1d4c) = 0;
  *(undefined8 *)(param_1 + 0x1d44) = 0;
  *(undefined8 *)(param_1 + 0x1d5c) = 0;
  *(undefined8 *)(param_1 + 0x1d54) = 0;
  *(undefined8 *)(param_1 + 0x1d6c) = 0;
  *(undefined8 *)(param_1 + 0x1d64) = 0;
  *(undefined8 *)(param_1 + 0x1d7c) = 0;
  *(undefined8 *)(param_1 + 0x1d74) = 0;
  *(undefined8 *)(param_1 + 0x1d8c) = 0;
  *(undefined8 *)(param_1 + 0x1d84) = 0;
  *(undefined8 *)(param_1 + 0x1d9c) = 0;
  *(undefined8 *)(param_1 + 0x1d94) = 0;
  *(undefined8 *)(param_1 + 0x1dac) = 0;
  *(undefined8 *)(param_1 + 0x1da4) = 0;
  *(undefined8 *)(param_1 + 0x1dbc) = 0;
  *(undefined8 *)(param_1 + 0x1db4) = 0;
  *(undefined8 *)(param_1 + 0x1dcc) = 0;
  *(undefined8 *)(param_1 + 0x1dc4) = 0;
  *(undefined8 *)(param_1 + 0x1ddc) = 0;
  *(undefined8 *)(param_1 + 0x1dd4) = 0;
  *(undefined8 *)(param_1 + 0x1dec) = 0;
  *(undefined8 *)(param_1 + 0x1de4) = 0;
  *(undefined8 *)(param_1 + 0x1df4) = 0;
  *(undefined4 *)(param_1 + 0x1dfc) = 0;
  *(undefined8 *)(param_1 + 0x1e08) = 0;
  *(undefined8 *)(param_1 + 0x1e00) = 0;
  *(undefined8 *)(param_1 + 0x1e18) = 0;
  *(undefined8 *)(param_1 + 0x1e10) = 0;
  *(undefined8 *)(param_1 + 0x1e28) = 0;
  *(undefined8 *)(param_1 + 0x1e20) = 0;
  *(undefined8 *)(param_1 + 0x1e38) = 0;
  *(undefined8 *)(param_1 + 0x1e30) = 0;
  *(undefined8 *)(param_1 + 0x1e48) = 0;
  *(undefined8 *)(param_1 + 0x1e40) = 0;
  *(undefined8 *)(param_1 + 0x1e58) = 0;
  *(undefined8 *)(param_1 + 0x1e50) = 0;
  *(undefined8 *)(param_1 + 0x1e68) = 0;
  *(undefined8 *)(param_1 + 0x1e60) = 0;
  *(undefined8 *)(param_1 + 0x1e78) = 0;
  *(undefined8 *)(param_1 + 0x1e70) = 0;
  *(undefined8 *)(param_1 + 0x1e88) = 0;
  *(undefined8 *)(param_1 + 0x1e80) = 0;
  *(undefined8 *)(param_1 + 0x1e98) = 0;
  *(undefined8 *)(param_1 + 0x1e90) = 0;
  *(undefined8 *)(param_1 + 0x1ea8) = 0;
  *(undefined8 *)(param_1 + 0x1ea0) = 0;
  *(undefined8 *)(param_1 + 0x1eb8) = 0;
  *(undefined8 *)(param_1 + 0x1eb0) = 0;
  *(undefined8 *)(param_1 + 0x1ec8) = 0;
  *(undefined8 *)(param_1 + 0x1ec0) = 0;
  *(undefined8 *)(param_1 + 0x1ed8) = 0;
  *(undefined8 *)(param_1 + 0x1ed0) = 0;
  *(undefined8 *)(param_1 + 0x1ee8) = 0;
  *(undefined8 *)(param_1 + 0x1ee0) = 0;
  *(undefined8 *)(param_1 + 0x1ef0) = 0;
  *(undefined4 *)(param_1 + 0x1ef8) = 0;
  *(undefined4 *)(param_1 + 0x1c08) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0x1c24) = 0x10;
  *(undefined4 *)(param_1 + 0x1c34) = 0x38;
  *(undefined4 *)(param_1 + 0x1c6c) = 0x38;
  *(undefined4 *)(param_1 + 0x1d04) = *(undefined4 *)(param_1 + 0x7cc);
  *(undefined4 *)(param_1 + 0x1d20) = 0x10;
  *(undefined4 *)(param_1 + 0x1d30) = 0x38;
  *(undefined4 *)(param_1 + 0x1d68) = 0x38;
  *(undefined4 *)(param_1 + 0x1e00) = *(undefined4 *)(param_1 + 0xeb0);
  *(undefined4 *)(param_1 + 0x1e1c) = 0x10;
  *(undefined4 *)(param_1 + 0x1e2c) = 0x38;
  *(undefined4 *)(param_1 + 0x1e64) = 0x38;
  uVar12 = FUN_10001450(param_1 + 0x7c);
  if ((uVar12 & 1) == 0) goto LAB_10065e98;
  piVar1 = (int *)(param_1 + 0x94);
  piVar2 = (int *)(*piVar1 + 0xc);
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(*piVar1 + 8) == 0) {
    uVar11 = (*pcVar5)();
    iVar8 = (*extraout_w11_01)(uVar11);
    if (iVar8 == 0) {
      iVar8 = *piVar1;
      uVar11 = FUN_100135c0(*(undefined4 *)(iVar8 + 0x10));
LAB_10065ddc:
      *(undefined4 *)(iVar8 + 8) = uVar11;
    }
    else if (iVar8 == 1) {
      iVar8 = *piVar1;
      uVar11 = FUN_1001f490(*(undefined4 *)(*piVar1 + 0x10),*(undefined1 *)(iVar10 + 0x95d));
      goto LAB_10065ddc;
    }
    if (*(int *)(*piVar1 + 8) != 0) {
      uVar11 = (*pcVar5)();
      cVar6 = (*extraout_w11_02)(uVar11);
      if (cVar6 == '\0') {
        if (*(int *)(*piVar1 + 8) != 0) {
          uVar11 = (*pcVar5)();
          (*extraout_w11_03)(uVar11,1);
        }
        *(undefined4 *)(*piVar1 + 8) = 0;
      }
    }
  }
  if (*(int *)(*piVar1 + 8) == 0) {
    piVar1 = (int *)(*piVar1 + 0xc);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  else {
    *(undefined1 *)(param_1 + 0x1efc) = 1;
    uVar9 = 0;
  }
LAB_10065e98:
  FUN_1009e1e0(auStack_50);
  return uVar9;
}

