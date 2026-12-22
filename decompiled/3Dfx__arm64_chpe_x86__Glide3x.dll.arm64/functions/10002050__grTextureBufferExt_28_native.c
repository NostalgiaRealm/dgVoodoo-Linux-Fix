/*
 * _grTextureBufferExt@28_native at 10002050
 * undefined _grTextureBufferExt@28_native(void)
 * Address ranges: 10002050-100022c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTextureBufferExt_28_native
               (int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
               undefined4 param_7)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  
  iVar9 = FUN_1000b660();
  if (*(char *)(iVar9 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar9 + 0x38);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    uVar12 = FUN_1000c0d8(iVar9);
    if ((((uVar12 & 1) != 0) &&
        (iVar10 = FUN_1000d7c8(iVar9),
        (((&DAT_100ac3f1)[iVar10 * 0x18] != '\0' && param_4 < 9) && param_3 < 9) && param_6 < 0x10))
       && (param_5 + 3U < 7)) {
      puVar2 = (uint *)(iVar9 + 0xc);
      uVar12 = (ulonglong)*puVar2;
      iVar10 = FUN_1000a960(param_7,param_3 + 1,param_4,param_5,param_6);
      param_2 = iVar10 + *(int *)((int)uVar12 + param_1 * 0x4e8 + 0x31c) + param_2;
      iVar10 = FUN_1000a960(param_7,param_3,param_3,param_5,param_6);
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar4 = *(uint *)(&DAT_100a37a8 + param_3 * 4);
      uVar5 = uVar4 >> (ulonglong)(*(byte *)(param_5 + 0x100a37a3) & 0x1f);
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      uVar3 = uVar5;
      if (param_5 < 0) {
        uVar3 = uVar4;
        uVar4 = uVar5;
      }
      uVar4 = (uVar3 | uVar4 << 0x10) >> 0x10;
      uVar3 = uVar3 & 0xffff;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar12 & 0xffffffff,param_1,param_2,iVar10 + param_2,uVar4,uVar3,param_6);
      *(uint *)(*puVar2 + 0x156) = uVar4;
      *(uint *)(*puVar2 + 0x15a) = uVar3;
      *(int *)(*puVar2 + 0x15e) = param_2;
      *(int *)(*puVar2 + 0x162) = iVar10 + param_2;
      *(uint *)(*puVar2 + 0x166) = param_6;
      uVar5 = *puVar2;
      if ((*(char *)(uVar5 + 0xe0) == '\x06') && (*(char *)(uVar5 + 0x18e) != '\0')) {
        (*(code *)PTR_FUN_100aa1e8)(uVar5 + 0x10a,0,0,uVar4,uVar3);
        uVar11 = (*pcVar8)(*puVar2,*puVar2 + 0x10a);
        (*extraout_w11_00)(uVar11);
      }
      else {
        *(char *)(uVar5 + 0x18e) = '\0';
      }
    }
    piVar1 = (int *)(iVar9 + 0x38);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

