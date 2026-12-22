/*
 * _guTexDownloadMipMapLevel@12_native at 10007570
 * undefined _guTexDownloadMipMapLevel@12_native(void)
 * Address ranges: 10007570-1000779f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexDownloadMipMapLevel_12_native(undefined8 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar12;
  
  iVar6 = FUN_1001e900();
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar6 + 0x38);
    uVar12 = ZEXT48(piVar1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(uVar12,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if ((*(int *)(iVar6 + 0x5c) != 0 && extraout_w11 != 0xffffffff) &&
       (extraout_w11 < *(uint *)(iVar6 + 0x60))) {
      iVar3 = *(int *)(iVar6 + 0x5c) + extraout_w11 * 0xc4;
      iVar2 = *(int *)(iVar3 + 0x44);
      if (iVar2 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x797)) {
        if ((((extraout_w11 == *(uint *)(iVar6 + 0x70)) || (extraout_w11 == *(uint *)(iVar6 + 0x74))
             ) || (extraout_w11 == *(uint *)(iVar6 + 0x78))) && (*(char *)(iVar6 + 0x3c) != '\0')) {
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(uVar12,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_00)(uVar7);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(uVar12,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
        }
        uVar9 = (ulonglong)*(uint *)(iVar3 + 0x18);
        uVar10 = (ulonglong)*(uint *)(iVar3 + 0x10);
        uVar11 = (ulonglong)*(uint *)(iVar3 + 0x48);
        iVar8 = FUN_100219c0(uVar11,param_2,param_2,uVar10,uVar9);
        FUN_10021250(iVar6,iVar2,*(undefined4 *)(iVar3 + 0x4c),param_2,*(undefined4 *)(iVar3 + 0x40)
                     ,uVar10 & 0xffffffff,uVar9 & 0xffffffff,uVar11 & 0xffffffff,*param_3);
        *param_3 = *param_3 + iVar8;
      }
    }
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(uVar12,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

