/*
 * FUN_1002d6a0 at 1002d6a0
 * undefined FUN_1002d6a0(void)
 * Address ranges: 1002d6a0-1002d7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d6a0(int param_1,undefined1 param_2)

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
  
  iVar5 = *(int *)(param_1 + 0x1d54);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_100815b0(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_1002d790:
    if (cVar4 != '\0') goto LAB_1002d7b0;
  }
  else {
    puVar9 = (undefined4 *)FUN_10081460(puVar2,8);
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
      *(undefined1 *)(puVar9 + 3) = param_2;
      puVar3 = (undefined4 *)((int)puVar9 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_1002d7f0;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a1064)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_1002d790;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a1074)(100);
    FUN_100815b0(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  *(undefined1 *)(piVar1 + 1) = param_2;
  FUN_1002d7f0(piVar1);
LAB_1002d7b0:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

