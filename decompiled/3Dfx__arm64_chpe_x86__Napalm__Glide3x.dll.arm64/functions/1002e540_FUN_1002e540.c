/*
 * FUN_1002e540 at 1002e540
 * undefined FUN_1002e540(void)
 * Address ranges: 1002e540-1002e72b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002e540(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong extraout_x15;
  undefined1 auStack_e0 [160];
  
  FUN_10027368(param_1 + 0x3940);
  *(int *)(param_1 + 0x4610) = param_2;
  iVar8 = FUN_1002e0a8(param_1 + 0x42e8,param_3,auStack_e0);
  FUN_1002e0a8(extraout_x15 & 0xffffffff,param_4,auStack_e0 + iVar8 * 4);
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    iVar5 = iVar8 * 8;
    puVar9 = (undefined4 *)FUN_100516c0(puVar1,iVar5 + 0x10);
    if (puVar9 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar4 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar7) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = iVar5 + 0x10;
      puVar9[3] = param_1;
      puVar9[4] = iVar8;
      puVar9[5] = param_2;
      uVar3 = (int)puVar9 + 0x1bU & 0xfffffffc;
      puVar9[2] = uVar3;
      FUN_1008d9a0(uVar3,auStack_e0,iVar5);
      *(undefined4 *)(iVar5 + uVar3) = 0;
      *puVar9 = FUN_1002e730;
      *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) =
           (undefined4 *)(iVar5 + uVar3);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1002e70c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = (int)auStack_e0;
  piVar2[1] = param_1;
  piVar2[2] = iVar8;
  piVar2[3] = param_2;
  FUN_1002e730(piVar2);
LAB_1002e70c:
  *puVar1 = 0;
  return;
}

