/*
 * FUN_1006f8c0 at 1006f8c0
 * undefined FUN_1006f8c0(void)
 * Address ranges: 1006f8c0-1006f9d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006f8c0(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  
  uVar7 = 0x80070057;
  if (param_3 != (int *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    *param_3 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    uVar7 = 0x8876080c;
    if (*(char *)(iVar4 + 0x134) == '\0') {
      piVar1 = (int *)(iVar4 + 0xc);
      if ((*piVar1 == 0) && (*(int *)(iVar4 + 8) == 0)) {
        piVar2 = (int *)(iVar4 + 0x1c);
        do {
          iVar3 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar6) {
            *piVar2 = iVar3 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + 1 != 1) {
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar6) {
              *piVar2 = *piVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          return 0x887601ae;
        }
        *piVar1 = *(int *)(iVar4 + 4);
      }
      uVar7 = 0;
      *param_3 = *piVar1;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(iVar4 + 0x10);
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar4 + 0x130) = 0;
      if (*(char *)(iVar4 + 0x138) != '\0') {
        *(char *)(iVar4 + 0x138) = '\0';
        *(undefined1 *)(iVar4 + 0x137) = 0;
      }
      *(byte *)(iVar4 + 0x137) = *(byte *)(iVar4 + 0x137) | (byte)(param_2 >> 0xc) & 1;
    }
  }
  return uVar7;
}

