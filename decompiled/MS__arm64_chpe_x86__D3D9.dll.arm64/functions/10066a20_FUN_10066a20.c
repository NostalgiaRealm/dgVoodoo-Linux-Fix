/*
 * FUN_10066a20 at 10066a20
 * undefined FUN_10066a20(void)
 * Address ranges: 10066a20-10066b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066a20(int param_1,undefined8 *param_2)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar5 = *(int *)(param_1 + 0xf6b8);
  uVar12 = param_2[1];
  uVar11 = *param_2;
  uVar10 = param_2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10130d38(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_10066b24:
    if (cVar4 != '\0') goto LAB_10066b4c;
  }
  else {
    puVar9 = (undefined4 *)FUN_10130be8(puVar2,0x1c);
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
      puVar9[1] = 0x1c;
      puVar9[2] = param_1;
      *(undefined8 *)(puVar9 + 5) = uVar12;
      *(undefined8 *)(puVar9 + 3) = uVar11;
      *(undefined8 *)(puVar9 + 7) = uVar10;
      puVar3 = (undefined4 *)((int)puVar9 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10066b90;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_10066b24;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1016d114)(100);
    FUN_10130d38(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  *(undefined8 *)(piVar1 + 3) = uVar12;
  *(undefined8 *)(piVar1 + 1) = uVar11;
  *(undefined8 *)(piVar1 + 5) = uVar10;
  FUN_10066b90(piVar1);
LAB_10066b4c:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

