/*
 * FUN_10035840 at 10035840
 * undefined FUN_10035840(void)
 * Address ranges: 10035840-100359a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035840(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_10027368(param_1 + 0x3940);
  uVar9 = param_2[1];
  uVar8 = *param_2;
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,0x14);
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
      puVar7[1] = 0x14;
      puVar7[2] = param_1;
      *(undefined8 *)(puVar7 + 5) = uVar9;
      *(undefined8 *)(puVar7 + 3) = uVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x1fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100359b0;
      *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10035990;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar9;
  *(undefined8 *)(piVar2 + 1) = uVar8;
  FUN_100359b0(piVar2);
LAB_10035990:
  *puVar1 = 0;
  return;
}

