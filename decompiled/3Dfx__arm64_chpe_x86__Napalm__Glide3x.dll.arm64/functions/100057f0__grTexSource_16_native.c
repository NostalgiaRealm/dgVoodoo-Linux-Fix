/*
 * _grTexSource@16_native at 100057f0
 * undefined _grTexSource@16_native(void)
 * Address ranges: 100057f0-100059ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexSource_16_native(int param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  iVar11 = FUN_1000d7b8();
  if (*(char *)(iVar11 + 0x3c) != '\0') {
    iVar3 = *param_4;
    iVar4 = param_4[3];
    iVar5 = param_4[2];
    iVar6 = param_4[1];
    piVar1 = (int *)(iVar11 + 0x38);
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if ((param_1 < *(int *)(*(int *)(iVar11 + 0x1c) + 0x797)) &&
       (uVar12 = FUN_1000c710(iVar11,iVar3,iVar6,iVar5,iVar4), (uVar12 & 1) != 0)) {
      uVar7 = *(uint *)(*(int *)(iVar11 + 0x1c) + 0x793);
      uVar2 = param_2 & 0xfffffff8;
      if (uVar7 < (param_2 & 0xfffffff8)) {
        uVar2 = uVar7;
      }
      iVar8 = *(int *)(iVar11 + 0xc) + param_1 * 0x9d;
      if ((((*(byte *)(iVar8 + 0x28d) != param_3) || (*(uint *)(iVar8 + 0x26d) != uVar2)) ||
          (*(int *)(iVar8 + 0x285) != iVar5)) ||
         (((*(int *)(iVar8 + 0x289) != iVar4 || (*(int *)(iVar8 + 0x281) != iVar6)) ||
          (uVar13 = 0, *(int *)(iVar8 + 0x27d) != iVar3)))) {
        uVar13 = 1;
      }
      *(uint *)(iVar8 + 0x26d) = uVar2;
      *(int *)(iVar8 + 0x285) = iVar5;
      *(int *)(iVar8 + 0x289) = iVar4;
      *(byte *)(iVar8 + 0x28d) = (byte)param_3;
      *(int *)(iVar8 + 0x27d) = iVar3;
      *(int *)(iVar8 + 0x281) = iVar6;
      FUN_1000d500(iVar11,param_1,uVar13);
    }
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

