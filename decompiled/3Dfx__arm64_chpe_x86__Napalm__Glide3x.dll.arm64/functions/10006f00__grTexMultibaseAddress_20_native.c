/*
 * _grTexMultibaseAddress@20_native at 10006f00
 * undefined _grTexMultibaseAddress@20_native(void)
 * Address ranges: 10006f00-100070f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibaseAddress_20_native
               (int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint uVar14;
  
  iVar11 = FUN_1000d7b8();
  if (*(char *)(iVar11 + 0x3c) == '\0') {
    return;
  }
  iVar3 = *param_5;
  iVar4 = param_5[3];
  iVar5 = param_5[2];
  iVar6 = param_5[1];
  piVar1 = (int *)(iVar11 + 0x38);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar9) {
      *piVar1 = *piVar1 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if ((*(int *)(*(int *)(iVar11 + 0x1c) + 0x797) <= param_1) ||
     (uVar12 = FUN_1000c710(iVar11,iVar3,iVar6,iVar5,iVar4), (uVar12 & 1) == 0)) goto LAB_100070c0;
  uVar14 = *(uint *)(*(int *)(iVar11 + 0x1c) + 0x793);
  uVar2 = param_3 & 0xfffffff8;
  if (uVar14 < (param_3 & 0xfffffff8)) {
    uVar2 = uVar14;
  }
  iVar7 = *(int *)(iVar11 + 0xc) + param_1 * 0x9d;
  if (*(byte *)(iVar7 + 0x28d) == param_4) {
    uVar14 = param_2;
    if (3 < param_2) {
      uVar14 = param_2 - 4;
    }
    iVar10 = 3 - uVar14;
    if (3 < uVar14) {
      iVar10 = 0;
    }
    if ((((*(uint *)(iVar7 + iVar10 * 4 + 0x26d) != uVar2) || (*(int *)(iVar7 + 0x285) != iVar5)) ||
        (*(int *)(iVar7 + 0x289) != iVar4)) ||
       ((*(int *)(iVar7 + 0x281) != iVar6 || (uVar13 = 0, *(int *)(iVar7 + 0x27d) != iVar3))))
    goto LAB_10007064;
  }
  else {
LAB_10007064:
    uVar13 = 1;
  }
  if (3 < param_2) {
    param_2 = param_2 - 4;
  }
  iVar10 = 3 - param_2;
  if (3 < param_2) {
    iVar10 = 0;
  }
  *(uint *)(iVar7 + iVar10 * 4 + 0x26d) = uVar2;
  *(char *)(iVar7 + 0x28d) = (char)param_4;
  *(int *)(iVar7 + 0x285) = iVar5;
  *(int *)(iVar7 + 0x289) = iVar4;
  *(int *)(iVar7 + 0x281) = iVar6;
  *(int *)(iVar7 + 0x27d) = iVar3;
  FUN_1000d500(iVar11,param_1,uVar13);
LAB_100070c0:
  piVar1 = (int *)(iVar11 + 0x38);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar9) {
      *piVar1 = *piVar1 + -1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

