/*
 * FUN_100f6b70 at 100f6b70
 * undefined FUN_100f6b70(void)
 * Address ranges: 100f6b70-100f6c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f6b70(undefined8 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_2 + -8;
  }
  FUN_10104658(iVar1);
  if ((param_3 & 1) == 0) {
    piVar2 = (int *)&DAT_000000f8;
    if (param_2 != 0) {
      piVar2 = (int *)(param_2 + 0xf0);
    }
    do {
      iVar7 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar6) {
        *piVar2 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)&DAT_000000f4;
    if (param_2 != 0) {
      piVar2 = (int *)(param_2 + 0xec);
    }
    if (*piVar2 + iVar7 + -1 == 0) {
      iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar7 == 0) {
        FUN_10007af0(0);
      }
      iVar7 = 8;
      if (param_2 != 0) {
        iVar7 = param_2;
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = iVar7;
      }
      puVar4 = (undefined4 *)&DAT_00000130;
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(param_2 + 0x128);
      }
      FUN_1000d670(*puVar4,iVar3);
      FUN_10104658(iVar1);
      if (iVar1 != 0) {
        FUN_10104330(iVar1);
        FUN_10156200(iVar1,0x138);
      }
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
  }
  return;
}

