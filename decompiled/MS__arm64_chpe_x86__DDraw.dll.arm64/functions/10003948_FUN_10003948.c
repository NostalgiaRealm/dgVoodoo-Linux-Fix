/*
 * FUN_10003948 at 10003948
 * undefined FUN_10003948(void)
 * Address ranges: 10003948-10003b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10003948(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = DAT_100cd0b4;
  do {
    iVar2 = DAT_100cd0c8 + -1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x100cd0c8,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_100cd0c8 = iVar2;
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar2 == 0) && (DAT_100cd0b4 != 0)) {
    if (*(int *)(DAT_100cd0b4 + 0x14) != 0) {
      FUN_1009ac98(*(int *)(DAT_100cd0b4 + 4) + 0x60,*(int *)(DAT_100cd0b4 + 0x14),DAT_100cd0b4);
    }
    piVar1 = (int *)(iVar5 + 4);
    if (*(int *)(iVar5 + 0x18) != 0) {
      FUN_1009ac98(*piVar1 + 0x60,*(int *)(iVar5 + 0x18),iVar5);
    }
    if (*(int *)(iVar5 + 0x1c) != 0) {
      FUN_1009ac98(*piVar1 + 0x60,*(int *)(iVar5 + 0x1c),iVar5);
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      FUN_1009ac98(*piVar1 + 0x60,*(int *)(iVar5 + 0x20),iVar5);
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      FUN_1009ac98(*(int *)(iVar5 + 4) + 0x60,*(int *)(iVar5 + 0x24),iVar5);
    }
    if (*(int *)(iVar5 + 0x28) != 0) {
      FUN_1009ac98(*(int *)(iVar5 + 4) + 0x60,*(int *)(iVar5 + 0x28),iVar5);
    }
    if (*(int *)(iVar5 + 0x2c) != 0) {
      FUN_1009ac98(*(int *)(iVar5 + 4) + 0x60,*(int *)(iVar5 + 0x2c),iVar5);
    }
    if (*(int *)(iVar5 + 0x30) != 0) {
      FUN_1009ac98(*(int *)(iVar5 + 4) + 0x60,*(int *)(iVar5 + 0x30),iVar5);
    }
    if (*(int *)(iVar5 + 0x34) != 0) {
      FUN_1009ac98(*(int *)(iVar5 + 4) + 0x60,*(int *)(iVar5 + 0x34),iVar5);
    }
    *(undefined8 *)(iVar5 + 0x1c) = 0;
    *(undefined8 *)(iVar5 + 0x14) = 0;
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    *(undefined8 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    iVar2 = DAT_100cd0b4;
    *(undefined8 *)(iVar5 + 0x40) = 0;
    *(undefined8 *)(iVar5 + 0x38) = 0;
    *(undefined8 *)(iVar5 + 0x50) = 0;
    *(undefined8 *)(iVar5 + 0x48) = 0;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    if (iVar2 != 0) {
      FUN_100014a0(iVar2);
      FUN_1009ecc0(iVar2,0x5c);
    }
    DAT_100cd0b4 = 0;
  }
  return;
}

