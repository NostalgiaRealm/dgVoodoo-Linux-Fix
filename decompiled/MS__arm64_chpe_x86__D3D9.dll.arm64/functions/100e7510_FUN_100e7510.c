/*
 * FUN_100e7510 at 100e7510
 * undefined FUN_100e7510(void)
 * Address ranges: 100e7510-100e763b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e7510(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + 0x80);
  do {
    iVar6 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 0x7c) + iVar6 + -1 == 0) {
    iVar6 = *(int *)(param_1 + 0x14);
    puVar2 = (uint *)&DAT_00000dd0;
    if (iVar6 != 0) {
      puVar2 = (uint *)(iVar6 + -0x58e4);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar6 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar6 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = iVar3 + -0x66b4;
    }
    FUN_1000d860(iVar6,param_1);
    FUN_10024940(param_1);
    FUN_10024350(param_1);
    FUN_100e7360(param_1);
    FUN_10156200(param_1,0x270);
    if (bVar5) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return;
}

