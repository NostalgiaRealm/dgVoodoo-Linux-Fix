/*
 * FUN_1005ba20 at 1005ba20
 * undefined FUN_1005ba20(void)
 * Address ranges: 1005ba20-1005bc4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005ba20(int param_1,undefined8 *param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *extraout_w11;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x80070057;
  }
  if ((param_3 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  uVar8 = *(undefined4 *)(param_1 + 4);
  FUN_1009f030(param_2,0,0x42c);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar1 = (*extraout_w11)(uVar8);
  iVar9 = *(int *)(iVar1 + 0x180);
  uVar12 = *(undefined8 *)(iVar1 + 0x198);
  uVar11 = *(undefined8 *)(iVar1 + 400);
  uVar8 = *(undefined4 *)(iVar1 + 0x188);
  uVar7 = *(undefined4 *)(iVar1 + 0x184);
  uVar5 = (uint)*(byte *)(iVar1 + 0x1a0);
  iVar4 = *(int *)(iVar1 + 0x174);
  iVar3 = *(int *)(iVar1 + 0x178);
  iVar2 = *(int *)(iVar1 + 0x17c);
  iVar10 = iVar9;
  if (1 < *(uint *)(DAT_100cd0c0 + 0x7bc)) goto LAB_1005bbb8;
  iVar10 = *(int *)(DAT_100cd0c0 + 0x85b);
  if (iVar10 == 1) {
    puVar6 = (undefined8 *)&DAT_100c13f0;
    iVar4 = 0x10de;
    iVar3 = 0x1c03;
    iVar2 = 0x371a1458;
    iVar9 = 0xa1;
    uVar8 = 0x190015;
    uVar7 = 0xe06c7;
LAB_1005bb64:
    uVar12 = puVar6[1];
    uVar11 = *puVar6;
    uVar5 = 1;
  }
  else {
    if (iVar10 == 2) {
      puVar6 = (undefined8 *)&DAT_100c13d0;
      iVar4 = 0x1002;
      iVar3 = 0x67df;
      iVar2 = 0x1002e366;
      iVar9 = 0xe7;
      uVar8 = 0x180121;
      uVar7 = 0xe04e0;
      goto LAB_1005bb64;
    }
    uVar5 = (uint)*(byte *)(iVar1 + 0x1a0);
    if (iVar10 == 3) {
      puVar6 = (undefined8 *)&DAT_100c13e0;
      iVar4 = 0x8086;
      iVar3 = 0x1912;
      iVar2 = 0x79771462;
      iVar9 = 6;
      uVar8 = 0x180014;
      uVar7 = 0x64188e;
      goto LAB_1005bb64;
    }
  }
  if (*(int *)(DAT_100cd0c0 + 0x85f) != -1) {
    iVar4 = *(int *)(DAT_100cd0c0 + 0x85f);
  }
  if (*(int *)(DAT_100cd0c0 + 0x863) != -1) {
    iVar3 = *(int *)(DAT_100cd0c0 + 0x863);
  }
  if (*(int *)(DAT_100cd0c0 + 0x867) != -1) {
    iVar2 = *(int *)(DAT_100cd0c0 + 0x867);
  }
  iVar10 = *(int *)(DAT_100cd0c0 + 0x86b);
  if (*(int *)(DAT_100cd0c0 + 0x86b) == -1) {
    iVar10 = iVar9;
  }
LAB_1005bbb8:
  *(int *)(param_2 + 0x81) = iVar4;
  *(int *)((int)param_2 + 0x40c) = iVar3;
  *(int *)(param_2 + 0x82) = iVar2;
  *(int *)((int)param_2 + 0x414) = iVar10;
  *(undefined4 *)((int)param_2 + 0x404) = uVar8;
  *(undefined4 *)(param_2 + 0x80) = uVar7;
  param_2[0x84] = uVar12;
  param_2[0x83] = uVar11;
  *(uint *)(param_2 + 0x85) = uVar5;
  *param_2 = DAT_100c1d98;
  *(undefined1 *)(param_2 + 1) = DAT_100c1da0;
  uVar8 = s_dgVoodoo_DX_API_Layer_100c1be0._16_4_;
  uVar11 = s_dgVoodoo_DX_API_Layer_100c1be0._0_8_;
  param_2[0x41] = s_dgVoodoo_DX_API_Layer_100c1be0._8_8_;
  param_2[0x40] = uVar11;
  *(undefined4 *)(param_2 + 0x42) = uVar8;
  *(undefined2 *)((int)param_2 + 0x214) = s_dgVoodoo_DX_API_Layer_100c1be0._20_2_;
  return 0;
}

