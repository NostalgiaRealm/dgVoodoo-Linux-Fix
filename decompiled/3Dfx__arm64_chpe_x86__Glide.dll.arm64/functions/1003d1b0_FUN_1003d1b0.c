/*
 * FUN_1003d1b0 at 1003d1b0
 * undefined FUN_1003d1b0(void)
 * Address ranges: 1003d1b0-1003d35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d1b0(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  FUN_100384c8(param_1 + 0x3440);
  uVar9 = param_2[6];
  uVar15 = param_2[1];
  uVar14 = *param_2;
  uVar12 = param_2[3];
  uVar10 = param_2[2];
  iVar4 = *(int *)(param_2 + 7);
  uVar13 = param_2[5];
  uVar11 = param_2[4];
  iVar5 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_1005b620(puVar1);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_1005b4d0(puVar1,0x40);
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
      puVar8[1] = 0x40;
      puVar8[2] = param_1;
      *(undefined8 *)(puVar8 + 5) = uVar15;
      *(undefined8 *)(puVar8 + 3) = uVar14;
      *(undefined8 *)(puVar8 + 9) = uVar12;
      *(undefined8 *)(puVar8 + 7) = uVar10;
      *(undefined8 *)(puVar8 + 0xd) = uVar13;
      *(undefined8 *)(puVar8 + 0xb) = uVar11;
      *(undefined8 *)(puVar8 + 0xf) = uVar9;
      puVar8[0x11] = iVar4;
      puVar3 = (undefined4 *)((int)puVar8 + 0x4bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_1003d360;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar5] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_1003d348;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar1);
  }
  piVar2 = *(int **)(iVar5 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar15;
  *(undefined8 *)(piVar2 + 1) = uVar14;
  *(undefined8 *)(piVar2 + 7) = uVar12;
  *(undefined8 *)(piVar2 + 5) = uVar10;
  *(undefined8 *)(piVar2 + 0xb) = uVar13;
  *(undefined8 *)(piVar2 + 9) = uVar11;
  *(undefined8 *)(piVar2 + 0xd) = uVar9;
  piVar2[0xf] = iVar4;
  FUN_1003d360(piVar2);
LAB_1003d348:
  *puVar1 = 0;
  return;
}

