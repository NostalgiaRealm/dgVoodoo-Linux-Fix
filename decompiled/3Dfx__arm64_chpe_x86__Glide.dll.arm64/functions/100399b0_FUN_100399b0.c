/*
 * FUN_100399b0 at 100399b0
 * undefined FUN_100399b0(void)
 * Address ranges: 100399b0-10039b1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100399b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 *puVar9;
  undefined4 local_40 [4];
  
  FUN_10033148(param_1 + 0x3440);
  local_40[0] = 0;
  iVar5 = *(int *)(param_1 + 0x3188);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_100553e8(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_10039ab0:
    if (cVar4 != '\0') goto LAB_10039ad4;
  }
  else {
    puVar9 = (undefined4 *)FUN_10055298(puVar2,8);
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar5 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 8;
      puVar9[2] = param_1;
      puVar9[3] = local_40;
      puVar3 = (undefined4 *)((int)puVar9 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10039b30;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_10039ab0;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1009d0dc)(100);
    FUN_100553e8(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = (int)local_40;
  FUN_10039b30(piVar1);
LAB_10039ad4:
  if (bVar8) {
    *puVar2 = 0;
  }
  FUN_10055ad8(*(int *)(param_1 + 0x3188) + 0x11c0);
  return local_40[0];
}

