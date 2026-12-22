/*
 * _grColorCombineExt@40_native at 10008560
 * undefined _grColorCombineExt@40_native(void)
 * Address ranges: 10008560-100087d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grColorCombineExt_40_native
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
               int param_8,uint param_9,undefined4 param_10,int param_11)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  code *extraout_w11;
  
  iVar4 = FUN_1000d7b8();
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = FUN_1000e220(iVar4);
    if ((((uVar6 & 1) != 0) && (uVar6 = FUN_1000d868(iVar4), (uVar6 & 1) != 0)) &&
       (iVar5 = FUN_1000f900(iVar4), iVar5 == 4)) {
      if (2 < param_9) {
        param_9 = 0;
      }
      iVar5 = *(int *)(iVar4 + 0xc);
      if ((((param_1 != *(int *)(iVar5 + 0x169)) || (param_2 != *(int *)(iVar5 + 0x16d))) ||
          ((param_3 != *(int *)(iVar5 + 0x171) ||
           ((param_4 != *(int *)(iVar5 + 0x175) || (param_5 != *(int *)(iVar5 + 0x179))))))) ||
         ((param_6 != *(int *)(iVar5 + 0x17d) ||
          ((((param_7 != *(int *)(iVar5 + 0x181) || (param_8 != *(int *)(iVar5 + 0x185))) ||
            (param_9 != *(uint *)(iVar5 + 0x189))) || (param_11 != *(int *)(iVar5 + 0x18d))))))) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(iVar5,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        *(int *)(iVar5 + 0x169) = param_1;
        *(int *)(iVar5 + 0x16d) = param_2;
        *(int *)(iVar5 + 0x171) = param_3;
        *(int *)(iVar5 + 0x175) = param_4;
        *(int *)(iVar5 + 0x179) = param_5;
        *(int *)(iVar5 + 0x17d) = param_6;
        *(int *)(iVar5 + 0x181) = param_7;
        *(int *)(iVar5 + 0x185) = param_8;
        *(uint *)(iVar5 + 0x189) = param_9;
        *(int *)(iVar5 + 0x18d) = param_11;
        FUN_1000f610(iVar4);
        *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x3d0) = 0;
      }
    }
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

