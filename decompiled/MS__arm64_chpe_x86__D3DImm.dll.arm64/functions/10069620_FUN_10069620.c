/*
 * FUN_10069620 at 10069620
 * undefined FUN_10069620(void)
 * Address ranges: 10069620-1006977f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10069620(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (*(char *)((int)param_1 + 7) == '\0') {
    uVar3 = *(ushort *)(param_1 + 1);
    uVar8 = 0;
    if (uVar3 != 0) {
      do {
        iVar6 = FUN_100896b0(param_2,param_1 + uVar8 * 7 + 2,0x10);
        if (iVar6 == 0) {
          if (param_1 + uVar8 * 7 + 2 == (int *)0x0) {
            return false;
          }
          piVar2 = (int *)param_1[uVar8 * 7 + 6];
          do {
            iVar6 = *piVar2 + -1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar5) {
              *piVar2 = iVar6;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          do {
            iVar1 = *param_1;
            iVar7 = iVar1;
            if (iVar1 == 0) {
              iVar7 = 1;
            }
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
            if (bVar5) {
              *param_1 = iVar7;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          while (iVar1 != 0) {
            DataMemoryBarrier(2,2);
            Yield();
            do {
              iVar1 = *param_1;
              iVar7 = iVar1;
              if (iVar1 == 0) {
                iVar7 = 1;
              }
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
              if (bVar5) {
                *param_1 = iVar7;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
          }
          if ((iVar6 == 0) && (*(char *)((int)param_1 + 6) == '\0')) {
            param_1[uVar8 * 7 + 8] = 0;
          }
          iVar7 = FUN_1005d450(param_1);
          if (iVar7 == 0) {
            *(char *)((int)param_1 + 7) = '\x01';
          }
          *param_1 = 0;
          if (param_3 != (int *)0x0) {
            *param_3 = iVar6;
          }
          if (param_4 == (int *)0x0) {
            return iVar7 == 0;
          }
          *param_4 = iVar7;
          return iVar7 == 0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar3);
    }
  }
  return false;
}

