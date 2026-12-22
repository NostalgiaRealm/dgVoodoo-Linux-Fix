/*
 * _grTexMultibaseAddress@20_native at 10006750
 * undefined _grTexMultibaseAddress@20_native(void)
 * Address ranges: 10006750-100068fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibaseAddress_20_native
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint extraout_w1;
  undefined8 uVar14;
  int extraout_w11;
  
  iVar13 = FUN_1000b660();
  if (*(char *)(iVar13 + 0x3c) == '\0') {
    return;
  }
  iVar5 = *param_5;
  uVar6 = param_5[3];
  iVar7 = param_5[2];
  piVar1 = (int *)(iVar13 + 0x38);
  iVar8 = param_5[1];
  do {
    cVar10 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar11) {
      *piVar1 = *piVar1 + 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  DataMemoryBarrier(2,3);
  bVar11 = *(int *)(*(int *)(iVar13 + 0x1c) + 0x797) <= extraout_w11;
  if (((((bVar11 || 8 < iVar8) || 8 < iVar5) || 0xe < uVar6) &&
       (((bVar11 || 8 < iVar8) || 8 < iVar5) || uVar6 != 0xf)) || (6 < iVar7 + 3U))
  goto LAB_100068dc;
  uVar9 = *(uint *)(*(int *)(iVar13 + 0x1c) + 0x793);
  uVar3 = param_3 & 0xfffffff8;
  if (uVar9 < (param_3 & 0xfffffff8)) {
    uVar3 = uVar9;
  }
  iVar2 = *(int *)(iVar13 + 0xc) + extraout_w11 * 0x55;
  if (*(byte *)(iVar2 + 0x1e2) == param_4) {
    iVar12 = 3 - extraout_w1;
    iVar4 = iVar12;
    if (3 < extraout_w1) {
      iVar4 = 0;
    }
    if ((((*(uint *)(iVar2 + iVar4 * 4 + 0x1c2) != uVar3) || (*(int *)(iVar2 + 0x1da) != iVar7)) ||
        (*(uint *)(iVar2 + 0x1de) != uVar6)) ||
       ((*(int *)(iVar2 + 0x1d6) != iVar8 || (*(int *)(iVar2 + 0x1d2) != iVar5))))
    goto LAB_10006884;
    uVar14 = 0;
  }
  else {
LAB_10006884:
    uVar14 = 1;
    iVar12 = 3 - extraout_w1;
  }
  if (3 < extraout_w1) {
    iVar12 = 0;
  }
  *(uint *)(iVar2 + iVar12 * 4 + 0x1c2) = uVar3;
  *(byte *)(iVar2 + 0x1e2) = (byte)param_4;
  *(int *)(iVar2 + 0x1da) = iVar7;
  *(uint *)(iVar2 + 0x1de) = uVar6;
  *(int *)(iVar2 + 0x1d6) = iVar8;
  *(int *)(iVar2 + 0x1d2) = iVar5;
  FUN_1000b3f8(iVar13,extraout_w11,uVar14);
LAB_100068dc:
  do {
    cVar10 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar11) {
      *piVar1 = *piVar1 + -1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

