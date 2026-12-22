/*
 * FUN_100d5950 at 100d5950
 * undefined FUN_100d5950(void)
 * Address ranges: 100d5950-100d5a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d5950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = FUN_100c1068(*(undefined4 *)(param_1 + 0xf4),0,0,param_1 + -8,param_2,0,0,param_4,param_5)
  ;
  if (iVar4 != 0) {
    uVar5 = FUN_10019c00(iVar4,param_3);
    if ((uVar5 & 1) == 0) {
      FUN_100d4c00(iVar4);
      FUN_1011e240(iVar4,0x7c);
      iVar4 = 0;
    }
    else {
      piVar1 = (int *)(iVar4 + 100);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
    }
  }
  return iVar4;
}

