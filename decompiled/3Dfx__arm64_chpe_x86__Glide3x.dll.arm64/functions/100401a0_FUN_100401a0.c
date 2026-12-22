/*
 * FUN_100401a0 at 100401a0
 * undefined FUN_100401a0(void)
 * Address ranges: 100401a0-100403ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100401a0(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  code *extraout_w11;
  int iVar8;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar5 = param_1 + param_2 * 0x1a0;
  param_7 = param_7 & 3;
  *(undefined4 *)(iVar5 + 0x2da0) = param_3;
  puVar2 = (uint *)(iVar5 + 0x2db8);
  *(float *)(iVar5 + 0x2d90) = (float)param_4;
  *(float *)(iVar5 + 0x2d94) = (float)param_5;
  puVar3 = (uint *)(iVar5 + 0x2d98);
  *puVar2 = (uint)(param_7 != 3) | (uint)(param_7 == 2) << 1 | *puVar2 & 0xfffffffc;
  *puVar3 = param_5;
  *(uint *)(iVar5 + 0x2d9c) = param_4;
  if (param_7 == 1) {
    if (param_5 == param_4) goto LAB_100402d0;
    *puVar3 = param_5 & 0xfffffffe;
    param_4 = param_4 + 1 & 0xfffffffe;
  }
  else {
    if (param_7 != 2 || param_5 == param_4) goto LAB_100402d0;
    bVar6 = (param_5 & 1) == 0;
    if (bVar6 && (bVar6 && param_5 != 0)) {
      *puVar3 = param_5 - 1;
    }
    if ((param_4 & 1) != 0) goto LAB_100402d0;
    param_4 = param_4 + 1;
  }
  *(uint *)(iVar5 + 0x2d9c) = param_4;
LAB_100402d0:
  uVar7 = 0;
  do {
    puVar4 = (undefined4 *)(param_6 + uVar7 * 0x10);
    iVar1 = uVar7 * 0x20;
    *(undefined4 *)(iVar5 + 0x2d70 + (uVar7 + 4) * 0x20) = *puVar4;
    *(float *)(iVar5 + 0x2df8 + uVar7 * 0x20) = (float)(uint)puVar4[1];
    *(float *)(iVar5 + 0x2dfc + uVar7 * 0x20) = (float)(uint)puVar4[2];
    iVar8 = uVar7 * 0x20;
    uVar7 = uVar7 + 1;
    *(float *)(iVar5 + 0x2e00 + iVar8) = (float)(uint)puVar4[3];
    iVar8 = 4;
    if ((uint)puVar4[1] < (uint)puVar4[2]) {
      iVar8 = 8;
    }
    *(float *)(iVar5 + 0x2df4 + iVar1) = (float)*(uint *)(iVar8 + (int)puVar4) * 0.00390625;
  } while (uVar7 < 9);
  uVar7 = *puVar2;
  if (((uVar7 >> 2 & 1) != 0) && ((uVar7 & 1) == 0)) {
    *puVar2 = uVar7 & 0xfffffffd;
    if ((*(int *)(iVar5 + 0x2d74) == 0xd) || (*(int *)(iVar5 + 0x2d84) == 0xd)) {
      *puVar2 = uVar7 & 0xfffffffd | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(undefined1 *)(param_2 + param_1 + 0x32d3) = 1;
  return;
}

