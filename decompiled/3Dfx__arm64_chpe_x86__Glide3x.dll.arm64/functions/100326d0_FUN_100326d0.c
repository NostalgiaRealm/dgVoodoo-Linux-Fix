/*
 * FUN_100326d0 at 100326d0
 * undefined FUN_100326d0(void)
 * Address ranges: 100326d0-10032833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100326d0(int param_1,undefined8 *param_2)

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
  
  FUN_10026648(param_1 + 0x35c0);
  uVar9 = param_2[1];
  uVar8 = *param_2;
  iVar4 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1004bf00(puVar1,0x14);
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
      *puVar7 = FUN_10032840;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10032820;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100aa0dc)(100);
    FUN_1004c050(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar9;
  *(undefined8 *)(piVar2 + 1) = uVar8;
  FUN_10032840(piVar2);
LAB_10032820:
  *puVar1 = 0;
  return;
}

