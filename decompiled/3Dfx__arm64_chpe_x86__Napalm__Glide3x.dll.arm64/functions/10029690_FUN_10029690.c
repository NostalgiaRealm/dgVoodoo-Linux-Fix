/*
 * FUN_10029690 at 10029690
 * undefined FUN_10029690(void)
 * Address ranges: 10029690-10029877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029690(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined1 auStack_130 [240];
  
  FUN_10022798(param_1 + 0x3940);
  *(int *)(param_1 + 0x4610) = param_2;
  uVar10 = (ulonglong)(param_1 + 0x42e8);
  iVar8 = FUN_10029028(uVar10,param_3,auStack_130);
  FUN_10029028(uVar10 & 0xffffffff,param_4,auStack_130 + iVar8 * 4);
  FUN_10029028(uVar10 & 0xffffffff,param_5,auStack_130 + iVar8 * 8);
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar2 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004b388(puVar2);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    iVar5 = iVar8 * 0xc;
    puVar9 = (undefined4 *)FUN_1004b238(puVar2,iVar5 + 0x10);
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar4 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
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
      FUN_10083c20(uVar3,auStack_130,iVar5);
      *(undefined4 *)(uVar3 + iVar5) = 0;
      *puVar9 = FUN_10029880;
      puVar2[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (undefined4 *)(uVar3 + iVar5);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a80c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10029858;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a80dc)(100);
    FUN_1004b388(puVar2);
  }
  piVar1 = *(int **)(iVar4 + 0x1310);
  *piVar1 = (int)auStack_130;
  piVar1[1] = param_1;
  piVar1[2] = iVar8;
  piVar1[3] = param_2;
  FUN_10029880(piVar1);
LAB_10029858:
  *puVar2 = 0;
  return;
}

