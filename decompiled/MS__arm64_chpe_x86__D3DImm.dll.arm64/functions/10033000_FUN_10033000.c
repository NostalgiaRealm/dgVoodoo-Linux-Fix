/*
 * FUN_10033000 at 10033000
 * undefined FUN_10033000(void)
 * Address ranges: 10033000-1003315b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033000(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  
  iVar4 = *(int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x38) * 8);
  iVar5 = *(int *)(param_1 + 0x1d54);
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10088ea0(puVar1);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_10088d50(puVar1,8);
    if (puVar8 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar5 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar7) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar8[1] = 8;
      puVar8[2] = param_1;
      puVar8[3] = iVar4;
      puVar3 = (undefined4 *)((int)puVar8 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_10033160;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_10033148;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar1);
  }
  piVar2 = *(int **)(iVar5 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = iVar4;
  FUN_10033160(piVar2);
LAB_10033148:
  *puVar1 = 0;
  return;
}

