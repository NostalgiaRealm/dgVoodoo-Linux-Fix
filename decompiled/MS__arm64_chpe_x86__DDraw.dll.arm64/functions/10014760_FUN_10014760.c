/*
 * FUN_10014760 at 10014760
 * undefined FUN_10014760(void)
 * Address ranges: 10014760-10014827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014760(int param_1)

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
    FUN_10012620(param_1 + 0xac,*(undefined4 *)(iVar5 + param_1),*puVar1);
    FUN_10012620(param_1 + 0x48,*(undefined4 *)(param_1 + 0x2c),*puVar1);
    FUN_10012620(param_1 + 0x68,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_1009ed30(*(undefined4 *)(param_1 + 8));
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

