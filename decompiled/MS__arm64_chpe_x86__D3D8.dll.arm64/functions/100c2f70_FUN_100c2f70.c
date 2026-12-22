/*
 * FUN_100c2f70 at 100c2f70
 * undefined FUN_100c2f70(void)
 * Address ranges: 100c2f70-100c309b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c2f70(int param_1)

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
    puVar2 = (uint *)&DAT_00000b0c;
    if (iVar6 != 0) {
      puVar2 = (uint *)(iVar6 + -0x4dd4);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar6 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar6 == 0) {
        FUN_10006d80(0);
      }
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = iVar3 + -0x58e0;
    }
    FUN_1000cb80(iVar6,param_1);
    FUN_1001eb20(param_1);
    FUN_1001e7d0(param_1);
    FUN_100c2dc0(param_1);
    FUN_1011e240(param_1,0x268);
    if (bVar5) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return;
}

