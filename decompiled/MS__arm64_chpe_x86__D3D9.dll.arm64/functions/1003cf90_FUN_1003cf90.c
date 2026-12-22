/*
 * FUN_1003cf90 at 1003cf90
 * undefined FUN_1003cf90(void)
 * Address ranges: 1003cf90-1003d0cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003cf90(int *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  char local_30 [16];
  
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_1003c648(local_30);
    uVar5 = 0;
    if (DAT_10196374 != 0) {
      do {
        uVar4 = FUN_100409a0(*(undefined4 *)(DAT_10196370 + uVar5 * 4),
                             *(undefined4 *)(*param_1 + 0x18));
        if ((uVar4 & 1) != 0) {
          if (local_30[0] == '\0') {
            *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
          }
          else {
            (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
          }
          piVar1 = (int *)(DAT_1019ac54 + 0x20);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          return 0xffffffff;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_10196374);
    }
    if (local_30[0] == '\0') {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
    else {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    piVar1 = (int *)(DAT_1019ac54 + 0x20);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  return 0;
}

