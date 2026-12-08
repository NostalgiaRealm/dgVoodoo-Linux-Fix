/*
 * FUN_1002fa20 at 1002fa20
 * undefined FUN_1002fa20(void)
 * Address ranges: 1002fa20-1002fb7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fa20(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  
  iVar5 = *(int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x38) * 8);
  iVar6 = *(int *)(param_1 + 0x1d54);
  puVar2 = (undefined4 *)(iVar6 + 0x11c0);
  FUN_100815b0(puVar2);
  cVar4 = *(char *)(iVar6 + 0x1328);
  bVar9 = true;
  if (cVar4 == '\0') {
LAB_1002fb24:
    if (cVar4 != '\0') goto LAB_1002fb44;
  }
  else {
    puVar10 = (undefined4 *)FUN_10081460(puVar2,8);
    if (puVar10 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar6 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 8;
      puVar10[2] = param_1;
      puVar10[3] = iVar5;
      puVar3 = (undefined4 *)((int)puVar10 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_1002fb90;
      puVar2[*(int *)(iVar6 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a1064)(*(undefined4 *)(iVar6 + 0x1260));
        bVar9 = false;
      }
      goto LAB_1002fb24;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a1074)(100);
    FUN_100815b0(puVar2);
  }
  piVar1 = *(int **)(iVar6 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = iVar5;
  FUN_1002fb90(piVar1);
LAB_1002fb44:
  if (bVar9) {
    *puVar2 = 0;
  }
  return;
}

