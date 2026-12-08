/*
 * FUN_1002af90 at 1002af90
 * undefined FUN_1002af90(void)
 * Address ranges: 1002af90-1002b113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002af90(int param_1,undefined4 param_2)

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
  undefined1 auStack_1e0 [432];
  
  FUN_10021df8(param_1 + 0x35c0);
  FUN_1007e590(auStack_1e0,param_2,0x1af);
  iVar5 = *(int *)(param_1 + 0x3308);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10045cd8(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_1002b0ac:
    if (cVar4 != '\0') goto LAB_1002b0d4;
  }
  else {
    puVar9 = (undefined4 *)FUN_10045b88(puVar2,0x1b4);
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
      puVar9[1] = 0x1b4;
      puVar9[2] = param_1;
      FUN_1007e590(puVar9 + 3,auStack_1e0,0x1af);
      puVar3 = (undefined4 *)((int)puVar9 + 0x1beU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_1002b120;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a00c4)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_1002b0ac;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a00dc)(100);
    FUN_10045cd8(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  FUN_1007e590(piVar1 + 1,auStack_1e0,0x1af);
  FUN_1002b120(piVar1);
LAB_1002b0d4:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

