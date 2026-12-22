/*
 * _grTextureBufferExt@28_native at 10002100
 * undefined _grTextureBufferExt@28_native(void)
 * Address ranges: 10002100-10002387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTextureBufferExt_28_native
               (int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,uint param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  
  iVar8 = FUN_1000d7b8();
  if (*(char *)(iVar8 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar8 + 0x38);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar12 = FUN_1000e220(iVar8);
    if ((((uVar12 & 1) != 0) && (iVar9 = FUN_1000f900(iVar8), (&DAT_100b45c1)[iVar9 * 0x18] != '\0')
        ) && (uVar12 = FUN_1000c710(iVar8,param_3,param_4,param_5,param_6), (uVar12 & 1) != 0)) {
      uVar12 = (ulonglong)param_7;
      piVar1 = (int *)(iVar8 + 0xc);
      iVar9 = *piVar1;
      iVar10 = FUN_1000c818(uVar12,param_3 + 1,param_4,param_5,param_6);
      param_2 = iVar10 + *(int *)(iVar9 + param_1 * 0x4e8 + 0x458) + param_2;
      iVar10 = FUN_1000c818(uVar12 & 0xffffffff,param_3,param_3,param_5,param_6);
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar3 = *(uint *)(&DAT_100a9dc8 + param_3 * 4);
      uVar4 = uVar3 >> (ulonglong)(*(byte *)(param_5 + 0x100a9dc3) & 0x1f);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      uVar2 = uVar3;
      if (param_5 < 0) {
        uVar2 = uVar4;
        uVar4 = uVar3;
      }
      uVar3 = (uVar4 | uVar2 << 0x10) >> 0x10;
      uVar4 = uVar4 & 0xffff;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar9,param_1,param_2,iVar10 + param_2,uVar3,uVar4,param_6);
      *(uint *)(*piVar1 + 0x1b9) = uVar3;
      *(uint *)(*piVar1 + 0x1bd) = uVar4;
      *(int *)(*piVar1 + 0x1c1) = param_2;
      *(int *)(*piVar1 + 0x1c5) = iVar10 + param_2;
      *(undefined4 *)(*piVar1 + 0x1c9) = param_6;
      iVar9 = *piVar1;
      if ((*(char *)(iVar9 + 0xe4) == '\x06') && (*(char *)(iVar9 + 0x1f1) != '\0')) {
        (*(code *)PTR_FUN_100b21e8)(iVar9 + 0x12d,0,0,uVar3,uVar4);
        uVar11 = (*pcVar7)(*piVar1,*piVar1 + 0x12d);
        (*extraout_w11_00)(uVar11);
      }
      else {
        *(char *)(iVar9 + 0x1f1) = '\0';
      }
    }
    piVar1 = (int *)(iVar8 + 0x38);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

