/*
 * FUN_100e7170 at 100e7170
 * undefined FUN_100e7170(void)
 * Address ranges: 100e7170-100e729f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e7170(undefined8 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char local_40 [4];
  undefined1 auStack_3c [4];
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_1003c648(local_40);
  FUN_1017bef0(auStack_3c);
  iVar4 = FUN_100e4e90(param_2);
  if (iVar4 != 0) {
    local_28 = 0;
    local_38 = 0;
    local_1c = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x18) >> 0x20);
    local_20 = (undefined4)*(undefined8 *)(param_3 + 0x18);
    local_30 = *(undefined4 *)(iVar4 + 0x6c);
    uStack_2c = *(undefined4 *)(iVar4 + 0x70);
    FUN_10022ca0(iVar4 + 8,param_3);
  }
  FUN_1017be40(auStack_3c);
  if (local_40[0] == '\0') {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  piVar1 = (int *)(DAT_1019ac54 + 0x20);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

