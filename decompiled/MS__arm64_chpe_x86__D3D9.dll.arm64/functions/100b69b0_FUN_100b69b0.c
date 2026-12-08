/*
 * FUN_100b69b0 at 100b69b0
 * undefined FUN_100b69b0(void)
 * Address ranges: 100b69b0-100b6ba3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100b69b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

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
  
  iVar5 = *(int *)(param_5 + 0x1cf04);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10130d38(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_100b6afc:
    if (cVar4 != '\0') goto LAB_100b6b5c;
  }
  else {
    puVar9 = (undefined4 *)FUN_10130be8(puVar2,0x24);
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
      puVar9[1] = 0x24;
      puVar9[2] = param_5;
      puVar9[3] = param_6;
      puVar9[4] = param_7;
      puVar9[5] = param_8;
      puVar9[6] = param_9;
      puVar9[7] = param_1;
      puVar9[8] = param_2;
      puVar9[9] = param_3;
      puVar9[10] = param_4;
      puVar3 = (undefined4 *)((int)puVar9 + 0x2fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_100b6bb0;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_100b6afc;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1016d114)(100);
    FUN_10130d38(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_5;
  piVar1[1] = param_6;
  piVar1[2] = param_7;
  piVar1[3] = param_8;
  piVar1[4] = param_9;
  piVar1[5] = param_1;
  piVar1[6] = param_2;
  piVar1[7] = param_3;
  piVar1[8] = param_4;
  FUN_100b6bb0(piVar1);
LAB_100b6b5c:
  if (bVar8) {
    *puVar2 = 0;
  }
  return 1;
}

