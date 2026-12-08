/*
 * FUN_100c0a20 at 100c0a20
 * undefined FUN_100c0a20(void)
 * Address ranges: 100c0a20-100c0b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c0a20(int param_1)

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
  
  iVar5 = *(int *)(param_1 + -0x7c);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10130d38(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_100c0afc:
    if (cVar4 != '\0') goto LAB_100c0b14;
  }
  else {
    puVar9 = (undefined4 *)FUN_10130be8(puVar2,4);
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
      puVar9[1] = 4;
      puVar9[2] = param_1 + -0xc0;
      puVar3 = (undefined4 *)((int)puVar9 + 0xfU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_100c0b50;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_100c0afc;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1016d114)(100);
    FUN_10130d38(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1 + -0xc0;
  FUN_100c0b50(piVar1);
LAB_100c0b14:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

