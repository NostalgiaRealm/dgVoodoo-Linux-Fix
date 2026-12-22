/*
 * FUN_100d6200 at 100d6200
 * undefined FUN_100d6200(void)
 * Address ranges: 100d6200-100d62d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d6200(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0xfc);
  piVar1 = (int *)(param_1 + 0xf0);
  do {
    iVar2 = *piVar1 + -1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 0xf4) + iVar2 == 0) {
    iVar6 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar6 == 0) {
      FUN_10006d80(0);
    }
    iVar6 = 0;
    if (param_1 != 0) {
      iVar6 = param_1 + 8;
    }
    FUN_1000c990(*(int *)(param_1 + 0xfc),iVar6);
    FUN_100d5a78(param_1);
    FUN_100d5910(param_1);
    FUN_1011e240(param_1,0x100);
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  if (iVar2 == 0) {
    FUN_100c4a90(iVar3 + 0x58e0);
  }
  return iVar2;
}

