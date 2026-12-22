/*
 * FUN_1005b300 at 1005b300
 * undefined FUN_1005b300(void)
 * Address ranges: 1005b300-1005b517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b300(int param_1,undefined8 *param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *extraout_w11;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x80070057;
  }
  if ((param_3 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  FUN_1009f030(param_2,0,0x428);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar1 = (*extraout_w11)(uVar5);
  iVar6 = *(int *)(iVar1 + 0x180);
  uVar10 = *(undefined8 *)(iVar1 + 0x198);
  uVar9 = *(undefined8 *)(iVar1 + 400);
  uVar5 = *(undefined4 *)(iVar1 + 0x188);
  uVar4 = *(undefined4 *)(iVar1 + 0x184);
  iVar3 = *(int *)(iVar1 + 0x174);
  iVar2 = *(int *)(iVar1 + 0x178);
  iVar1 = *(int *)(iVar1 + 0x17c);
  iVar7 = iVar6;
  if (1 < *(uint *)(DAT_100cd0c0 + 0x7bc)) goto LAB_1005b48c;
  iVar7 = *(int *)(DAT_100cd0c0 + 0x85b);
  if (iVar7 == 1) {
    puVar8 = (undefined8 *)&DAT_100c13f0;
    iVar3 = 0x10de;
    iVar2 = 0x1c03;
    iVar1 = 0x371a1458;
    iVar6 = 0xa1;
    uVar5 = 0x190015;
    uVar4 = 0xe06c7;
LAB_1005b43c:
    uVar10 = puVar8[1];
    uVar9 = *puVar8;
  }
  else {
    if (iVar7 == 2) {
      puVar8 = (undefined8 *)&DAT_100c13d0;
      iVar3 = 0x1002;
      iVar2 = 0x67df;
      iVar1 = 0x1002e366;
      iVar6 = 0xe7;
      uVar5 = 0x180121;
      uVar4 = 0xe04e0;
      goto LAB_1005b43c;
    }
    if (iVar7 == 3) {
      puVar8 = (undefined8 *)&DAT_100c13e0;
      iVar3 = 0x8086;
      iVar2 = 0x1912;
      iVar1 = 0x79771462;
      iVar6 = 6;
      uVar5 = 0x180014;
      uVar4 = 0x64188e;
      goto LAB_1005b43c;
    }
  }
  if (*(int *)(DAT_100cd0c0 + 0x85f) != -1) {
    iVar3 = *(int *)(DAT_100cd0c0 + 0x85f);
  }
  if (*(int *)(DAT_100cd0c0 + 0x863) != -1) {
    iVar2 = *(int *)(DAT_100cd0c0 + 0x863);
  }
  if (*(int *)(DAT_100cd0c0 + 0x867) != -1) {
    iVar1 = *(int *)(DAT_100cd0c0 + 0x867);
  }
  iVar7 = *(int *)(DAT_100cd0c0 + 0x86b);
  if (*(int *)(DAT_100cd0c0 + 0x86b) == -1) {
    iVar7 = iVar6;
  }
LAB_1005b48c:
  *(int *)(param_2 + 0x81) = iVar3;
  *(int *)((int)param_2 + 0x40c) = iVar2;
  *(int *)(param_2 + 0x82) = iVar1;
  *(int *)((int)param_2 + 0x414) = iVar7;
  *(undefined4 *)((int)param_2 + 0x404) = uVar5;
  *(undefined4 *)(param_2 + 0x80) = uVar4;
  param_2[0x84] = uVar10;
  param_2[0x83] = uVar9;
  *param_2 = DAT_100c1d98;
  *(undefined1 *)(param_2 + 1) = DAT_100c1da0;
  uVar5 = s_dgVoodoo_DX_API_Layer_100c1be0._16_4_;
  uVar9 = s_dgVoodoo_DX_API_Layer_100c1be0._0_8_;
  param_2[0x41] = s_dgVoodoo_DX_API_Layer_100c1be0._8_8_;
  param_2[0x40] = uVar9;
  *(undefined4 *)(param_2 + 0x42) = uVar5;
  *(undefined2 *)((int)param_2 + 0x214) = s_dgVoodoo_DX_API_Layer_100c1be0._20_2_;
  return 0;
}

