/*
 * FUN_100651c8 at 100651c8
 * undefined FUN_100651c8(void)
 * Address ranges: 100651c8-100653a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100651c8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (*(char *)(param_1 + 0xb) == '\0') {
    uVar12 = 0;
    uVar10 = (uint)*(ushort *)(param_1 + 8);
    if (uVar10 != 0) {
      do {
        uVar8 = FUN_100896b0(param_2,param_1 + 0xc + uVar12 * 0x1c,0x10);
        if ((int)uVar8 == 0) {
          iVar9 = param_1 + uVar12 * 0x1c;
          if (iVar9 + 0xc == 0) {
            return 0;
          }
          piVar5 = *(int **)(iVar9 + 0x1c);
          piVar1 = (int *)(param_1 + 4);
          do {
            iVar2 = *piVar5 + -1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
            if (bVar7) {
              *piVar5 = iVar2;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          do {
            iVar4 = *piVar1;
            iVar3 = iVar4;
            if (iVar4 == 0) {
              iVar3 = 1;
            }
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
            if (bVar7) {
              *piVar1 = iVar3;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          while (iVar4 != 0) {
            DataMemoryBarrier(2,2);
            Yield();
            do {
              iVar4 = *piVar1;
              iVar3 = iVar4;
              if (iVar4 == 0) {
                iVar3 = 1;
              }
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
              if (bVar7) {
                *piVar1 = iVar3;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
          }
          if ((iVar2 == 0) && (*(char *)(param_1 + 10) == '\0')) {
            FUN_10064f28(uVar8,iVar9 + 0xc,*(undefined4 *)(iVar9 + 0x24));
            *(undefined4 *)(iVar9 + 0x24) = 0;
          }
          iVar9 = 0;
          uVar12 = 0;
          uVar10 = (uint)*(ushort *)(param_1 + 8);
          if (uVar10 != 0) {
            do {
              uVar11 = 0;
              if (uVar12 != 0) {
                do {
                  if (*(int *)(param_1 + 0x1c + uVar12 * 0x1c) ==
                      *(int *)(param_1 + 0x1c + uVar11 * 0x1c)) goto LAB_1006535c;
                  uVar11 = uVar11 + 1;
                } while (uVar11 < uVar12);
              }
              if (uVar11 == uVar12) {
                iVar9 = **(int **)(param_1 + 0x1c + uVar12 * 0x1c) + iVar9;
              }
LAB_1006535c:
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar10);
            if (iVar9 != 0) goto LAB_10065370;
          }
          *(char *)(param_1 + 0xb) = '\x01';
LAB_10065370:
          *piVar1 = 0;
          if (iVar9 != 0) {
            return iVar2;
          }
          FUN_100653b0(param_1);
          return iVar2;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar10);
    }
  }
  return 0;
}

