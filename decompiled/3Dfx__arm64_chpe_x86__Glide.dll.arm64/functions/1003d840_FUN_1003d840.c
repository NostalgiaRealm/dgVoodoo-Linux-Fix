/*
 * FUN_1003d840 at 1003d840
 * undefined FUN_1003d840(void)
 * Address ranges: 1003d840-1003d9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d840(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  undefined4 *puVar11;
  
  FUN_10033148(param_1 + 0x3440);
  iVar7 = *(int *)(param_1 + 0xd8);
  iVar8 = *(int *)(param_1 + 0x3188);
  puVar4 = (undefined4 *)(iVar8 + 0x11c0);
  FUN_100553e8(puVar4);
  if (*(char *)(iVar8 + 0x1328) != '\0') {
    uVar1 = iVar7 + 3;
    iVar2 = (uVar1 & 0xfffffffc) + 8;
    puVar11 = (undefined4 *)FUN_10055298(puVar4,iVar2);
    if (puVar11 != (undefined4 *)0x0) {
      piVar3 = (int *)(iVar8 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
        if (bVar10) {
          *piVar3 = *piVar3 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar11[1] = iVar2;
      puVar11[3] = param_1;
      uVar6 = (int)puVar11 + 0x13U & 0xfffffffc;
      puVar11[2] = uVar6;
      FUN_1007ace0(uVar6,param_2,iVar7);
      puVar5 = (undefined4 *)((uVar1 & 0xfffffffc) + uVar6);
      *puVar5 = 0;
      *puVar11 = FUN_1003d9c0;
      puVar4[*(int *)(iVar8 + 0x1324) * 5 + 0x2a] = puVar5;
      if (*(char *)(iVar8 + 0x1329) != '\0') {
        *puVar4 = 0;
        (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(iVar8 + 0x1260));
        return;
      }
      goto LAB_1003d994;
    }
    *puVar4 = 0;
    (*(code *)PTR_FUN_1009d0dc)(100);
    FUN_100553e8(puVar4);
  }
  puVar11 = *(undefined4 **)(iVar8 + 0x1310);
  *puVar11 = param_2;
  puVar11[1] = param_1;
  FUN_1003d9c0(puVar11);
LAB_1003d994:
  *puVar4 = 0;
  return;
}

