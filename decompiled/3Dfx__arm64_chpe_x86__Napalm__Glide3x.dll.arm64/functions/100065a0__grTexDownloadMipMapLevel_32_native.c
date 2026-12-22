/*
 * _grTexDownloadMipMapLevel@32_native at 100065a0
 * undefined _grTexDownloadMipMapLevel@32_native(void)
 * Address ranges: 100065a0-100067eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32_native
               (int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
               int param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  int extraout_w1;
  uint extraout_w10;
  int extraout_w11;
  code *extraout_w11_00;
  int extraout_w12;
  uint extraout_w13;
  uint extraout_w14;
  
  iVar6 = FUN_1000d7b8();
  uVar3 = *(uint *)(&DAT_100a9dc8 + param_3 * 4) >>
          (ulonglong)(*(byte *)(param_5 + 0x100a9dc3) & 0x1f);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (param_5 < 0) {
    uVar3 = *(uint *)(&DAT_100a9dc8 + param_3 * 4);
  }
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar6 + 0x38);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if ((((param_1 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x797)) && (-1 < (int)((uVar3 & 0xffff) - 1))
         ) && (uVar9 = FUN_1000c710(iVar6,param_3,param_4,param_5,param_6), (uVar9 & 1) != 0)) &&
       ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))) {
      param_2 = param_2 & 0xfffffff8;
      while ((int)param_3 < param_4) {
        iVar7 = FUN_1000c818(param_7,param_4,param_4,param_5,param_6);
        param_2 = iVar7 + param_2;
        param_4 = extraout_w1 + -1;
      }
      if (param_2 < *(uint *)(*(int *)(iVar6 + 0xc) + param_1 * 0x4e8 + 0x45c)) {
        iVar6 = FUN_1000d830(param_6);
        iVar6 = iVar6 * (extraout_w13 & 0xffff | extraout_w14 >> 0x10) * (uVar3 & 0xffff);
        if (extraout_w10 < iVar6 + param_2) {
          iVar6 = extraout_w10 - param_2;
        }
        iVar7 = *(int *)(extraout_w11 + 0x458) + param_2;
        iVar2 = *(int *)(extraout_w12 + 0x454) + iVar7;
        FUN_1008d9a0(iVar2,param_8,iVar6);
        uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar8,iVar2,iVar7,iVar6);
      }
    }
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

