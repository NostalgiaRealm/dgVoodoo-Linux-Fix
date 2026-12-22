/*
 * FUN_10032120 at 10032120
 * undefined FUN_10032120(void)
 * Address ranges: 10032120-100322f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032120(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = param_3[3];
  iVar9 = param_3[2];
  iVar10 = param_3[1];
  iVar4 = *(int *)(param_1 + 0x1d54);
  iVar11 = *param_3;
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10088ea0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10088d50(puVar1,0x18);
    if (puVar7 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar4 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar7[1] = 0x18;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      puVar7[4] = iVar11;
      puVar7[5] = iVar10;
      puVar7[6] = iVar9;
      puVar7[7] = iVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x23U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10032300;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100322e4;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = iVar11;
  piVar2[3] = iVar10;
  piVar2[4] = iVar9;
  piVar2[5] = iVar8;
  FUN_10032300(piVar2);
LAB_100322e4:
  *puVar1 = 0;
  return;
}

