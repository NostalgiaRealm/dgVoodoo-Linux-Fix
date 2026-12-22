/*
 * _grClipWindow@16_native at 100032a0
 * undefined _grClipWindow@16_native(void)
 * Address ranges: 100032a0-100033d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grClipWindow_16_native(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_w1;
  int extraout_w11;
  code *extraout_w11_00;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  iStack_28 = param_3;
  iVar5 = FUN_1001fb40();
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)(iVar5 + 0xc);
    local_20 = 0;
    local_18 = *(undefined4 *)(*piVar2 + 0x98);
    local_14 = *(undefined4 *)(*piVar2 + 0x9c);
    local_30 = extraout_w11;
    iStack_2c = extraout_w1;
    iStack_24 = param_4;
    (*(code *)PTR_FUN_100a7194)(&local_30,&local_30,&local_20);
    iVar5 = *piVar2;
    if ((((local_30 != *(int *)(iVar5 + 0x10a)) || (iStack_2c != *(int *)(iVar5 + 0x10e))) ||
        (iStack_28 != *(int *)(iVar5 + 0x112))) || (iStack_24 != *(int *)(iVar5 + 0x116))) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar6,&local_30);
      iVar5 = *piVar2;
      *(ulonglong *)(iVar5 + 0x112) = CONCAT44(iStack_24,iStack_28);
      *(ulonglong *)(iVar5 + 0x10a) = CONCAT44(iStack_2c,local_30);
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

