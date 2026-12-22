/*
 * FUN_1006e9a0 at 1006e9a0
 * undefined FUN_1006e9a0(void)
 * Address ranges: 1006e9a0-1006eb03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e9a0(int param_1,undefined8 *param_2)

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
  undefined8 uVar10;
  
  iVar4 = *(int *)(param_1 + 0xf6b8);
  uVar10 = param_2[1];
  uVar9 = *param_2;
  uVar8 = param_2[2];
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10154190(puVar1,0x1c);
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
      puVar7[1] = 0x1c;
      puVar7[2] = param_1;
      *(undefined8 *)(puVar7 + 5) = uVar10;
      *(undefined8 *)(puVar7 + 3) = uVar9;
      *(undefined8 *)(puVar7 + 7) = uVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_1006eb10;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1006eaf0;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar10;
  *(undefined8 *)(piVar2 + 1) = uVar9;
  *(undefined8 *)(piVar2 + 5) = uVar8;
  FUN_1006eb10(piVar2);
LAB_1006eaf0:
  *puVar1 = 0;
  return;
}

