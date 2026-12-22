/*
 * FUN_1004f8f0 at 1004f8f0
 * undefined FUN_1004f8f0(void)
 * Address ranges: 1004f8f0-1004fb4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f8f0(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  uint uVar7;
  code *extraout_w11;
  int iVar8;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar2 = param_1 + param_2 * 0x180;
  param_7 = param_7 & 3;
  *(undefined4 *)(iVar2 + 0x2d00) = param_3;
  puVar3 = (uint *)(iVar2 + 0x2d18);
  *(float *)(iVar2 + 0x2cf0) = (float)param_4;
  *(float *)(iVar2 + 0x2cf4) = (float)param_5;
  puVar4 = (uint *)(iVar2 + 0x2cf8);
  *puVar3 = (uint)(param_7 != 3) | (uint)(param_7 == 2) << 1 | *puVar3 & 0xfffffffc;
  *puVar4 = param_5;
  *(uint *)(iVar2 + 0x2cfc) = param_4;
  if (param_7 == 1) {
    if (param_5 == param_4) goto LAB_1004fa20;
    *puVar4 = param_5 & 0xfffffffe;
    param_4 = param_4 + 1 & 0xfffffffe;
  }
  else {
    if (param_7 != 2 || param_5 == param_4) goto LAB_1004fa20;
    bVar6 = (param_5 & 1) == 0;
    if (bVar6 && (bVar6 && param_5 != 0)) {
      *puVar4 = param_5 - 1;
    }
    if ((param_4 & 1) != 0) goto LAB_1004fa20;
    param_4 = param_4 + 1;
  }
  *(uint *)(iVar2 + 0x2cfc) = param_4;
LAB_1004fa20:
  uVar7 = 0;
  do {
    puVar5 = (undefined4 *)(param_6 + uVar7 * 0x10);
    iVar1 = uVar7 * 0x20;
    *(undefined4 *)(iVar2 + 0x2cd0 + (uVar7 + 3) * 0x20) = *puVar5;
    *(float *)(iVar2 + 0x2d38 + uVar7 * 0x20) = (float)(uint)puVar5[1];
    *(float *)(iVar2 + 0x2d3c + uVar7 * 0x20) = (float)(uint)puVar5[2];
    iVar8 = uVar7 * 0x20;
    uVar7 = uVar7 + 1;
    *(float *)(iVar2 + 0x2d40 + iVar8) = (float)(uint)puVar5[3];
    iVar8 = 4;
    if ((uint)puVar5[1] < (uint)puVar5[2]) {
      iVar8 = 8;
    }
    *(float *)(iVar2 + 0x2d34 + iVar1) = (float)*(uint *)(iVar8 + (int)puVar5) * 0.00390625;
  } while (uVar7 < 9);
  uVar7 = *puVar3;
  if (((uVar7 >> 2 & 1) != 0) && ((uVar7 & 1) == 0)) {
    *puVar3 = uVar7 & 0xfffffffd;
    if ((*(int *)(iVar2 + 0x2cd4) == 0xd) || (*(int *)(iVar2 + 0x2ce4) == 0xd)) {
      *puVar3 = uVar7 & 0xfffffffd | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(undefined1 *)(param_2 + param_1 + 0x3153) = 1;
  return;
}

