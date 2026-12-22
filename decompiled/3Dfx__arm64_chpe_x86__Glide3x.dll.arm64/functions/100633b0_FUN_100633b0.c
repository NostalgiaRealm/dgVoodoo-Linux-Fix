/*
 * FUN_100633b0 at 100633b0
 * undefined FUN_100633b0(void)
 * Address ranges: 100633b0-10063657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100633b0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_50 = 0;
  local_80[0] = 1;
  uStack_98 = 0;
  uStack_88 = 0;
  local_90 = 0;
  lStack_70 = ((ulonglong)(*(int *)(param_1 + 0x28) + 0xffU & 0xffffff00) & 0x3fffff) << 10;
  local_78 = 0x10000;
  local_58 = 0x100000000;
  local_68 = 0x1000100000001;
  uStack_60 = 0x100000000;
  uVar9 = FUN_10068508(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x100a5178,0,
                       local_80,0xac3,in_x6,in_x7,(int)&uStack_98 + 4);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((uVar9 & 1) == 0) {
    return 0;
  }
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar10 = (*extraout_w11)(uVar7);
  uVar7 = (*pcVar6)();
  iVar8 = (*extraout_w11_00)(uVar7,0,0,&uStack_98);
  if (iVar8 < 0) goto LAB_10063598;
  puVar1 = (uint *)(param_1 + 0x4c);
  piVar2 = (int *)(param_1 + 0x48);
  puVar3 = (uint *)(param_1 + 0x50);
  if (*puVar1 == 0) {
    if (*puVar3 == 0) {
      iVar8 = FUN_10087aa0(0x200);
      if (iVar8 == 0) goto LAB_10063598;
      FUN_10088200(iVar8,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
      FUN_10087ac0(*piVar2);
      *piVar2 = iVar8;
      *puVar3 = 0x10;
    }
    puVar4 = (undefined8 *)(*piVar2 + *puVar1 * 0x20);
    puVar4[1] = uStack_98;
    *puVar4 = uVar10;
    puVar4[3] = uStack_88;
    puVar4[2] = local_90;
    *puVar1 = *puVar1 + 1;
    return 1;
  }
  iVar8 = *(int *)(param_1 + 0x54);
  uVar5 = *puVar3;
  if (*puVar1 == uVar5) {
    uVar11 = uVar5 << 1;
    if (uVar5 == 0) {
      uVar11 = 0x10;
    }
    iVar12 = uVar11 * 0x20;
    if (uVar11 >> 0x1b != 0) {
      iVar12 = -1;
    }
    iVar12 = FUN_10087aa0(iVar12);
    if (iVar12 != 0) {
      FUN_10088200(iVar12,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
      FUN_10087ac0(*piVar2);
      *piVar2 = iVar12;
      *puVar3 = uVar11;
      goto LAB_10063530;
    }
    iVar8 = 0;
  }
  else {
LAB_10063530:
    uVar5 = iVar8 + 1;
    for (uVar11 = *puVar1; uVar5 < uVar11; uVar11 = uVar11 - 1) {
      puVar4 = (undefined8 *)(*piVar2 + uVar11 * 0x20);
      puVar4[1] = puVar4[-3];
      *puVar4 = puVar4[-4];
      puVar4[3] = puVar4[-1];
      puVar4[2] = puVar4[-2];
    }
    iVar8 = 1;
    puVar4 = (undefined8 *)(*piVar2 + uVar5 * 0x20);
    puVar4[1] = uStack_98;
    *puVar4 = uVar10;
    puVar4[3] = uStack_88;
    puVar4[2] = local_90;
    *puVar1 = *puVar1 + 1;
  }
  if (iVar8 != 0) {
    return iVar8;
  }
LAB_10063598:
  uVar7 = (*pcVar6)();
  (*extraout_w11_01)(uVar7);
  return 0;
}

