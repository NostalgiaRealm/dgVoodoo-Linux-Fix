/*
 * FUN_10068390 at 10068390
 * undefined FUN_10068390(void)
 * Address ranges: 10068390-10068577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068390(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7,undefined1 param_8)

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
  
  if (0xf < param_2) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xf6b8);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10130d38(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_100684dc:
    if (cVar4 != '\0') goto LAB_10068534;
  }
  else {
    puVar9 = (undefined4 *)FUN_10130be8(puVar2,0x20);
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
      puVar9[1] = 0x20;
      puVar9[2] = param_1;
      puVar9[3] = param_2;
      puVar9[4] = param_3;
      puVar9[5] = param_4;
      puVar9[6] = param_5;
      puVar9[7] = param_6;
      *(undefined1 *)(puVar9 + 8) = param_7;
      *(undefined1 *)(puVar9 + 9) = param_8;
      puVar3 = (undefined4 *)((int)puVar9 + 0x2bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10068580;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_100684dc;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1016d114)(100);
    FUN_10130d38(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = param_4;
  piVar1[4] = param_5;
  piVar1[5] = param_6;
  *(undefined1 *)(piVar1 + 6) = param_7;
  *(undefined1 *)(piVar1 + 7) = param_8;
  FUN_10068580(piVar1);
LAB_10068534:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

