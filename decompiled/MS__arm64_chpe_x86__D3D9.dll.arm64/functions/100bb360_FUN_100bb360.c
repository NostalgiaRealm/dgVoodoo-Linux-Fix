/*
 * FUN_100bb360 at 100bb360
 * undefined FUN_100bb360(void)
 * Address ranges: 100bb360-100bb427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bb360(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    iVar5 = 0x20;
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar5 = 0x28;
    }
    FUN_100b8db0(param_1 + 0xac,*(undefined4 *)(iVar5 + param_1),*puVar1);
    FUN_100b8db0(param_1 + 0x48,*(undefined4 *)(param_1 + 0x2c),*puVar1);
    FUN_100b8db0(param_1 + 0x68,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_10156270(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(char *)(param_1 + 0xd8) = '\0';
    piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x49c);
    do {
      iVar5 = *piVar2;
      if (iVar5 == param_1) {
        iVar5 = 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar4) {
        *piVar2 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

