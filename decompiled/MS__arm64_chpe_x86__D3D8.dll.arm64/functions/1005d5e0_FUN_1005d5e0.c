/*
 * FUN_1005d5e0 at 1005d5e0
 * undefined FUN_1005d5e0(void)
 * Address ranges: 1005d5e0-1005d763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d5e0(int param_1,int param_2,undefined8 *param_3)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar14 = param_3[1];
  uVar12 = *param_3;
  uVar10 = param_3[3];
  uVar8 = param_3[2];
  iVar4 = *(int *)(param_1 + 0xd9b8);
  uVar15 = param_3[5];
  uVar13 = param_3[4];
  uVar11 = param_3[7];
  uVar9 = param_3[6];
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1011c1d0(puVar1,0x48);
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
      puVar7[1] = 0x48;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      *(undefined8 *)(puVar7 + 6) = uVar14;
      *(undefined8 *)(puVar7 + 4) = uVar12;
      *(undefined8 *)(puVar7 + 10) = uVar10;
      *(undefined8 *)(puVar7 + 8) = uVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x53U & 0xfffffffc);
      *(undefined8 *)(puVar7 + 0xe) = uVar15;
      *(undefined8 *)(puVar7 + 0xc) = uVar13;
      *(undefined8 *)(puVar7 + 0x12) = uVar11;
      *(undefined8 *)(puVar7 + 0x10) = uVar9;
      *puVar3 = 0;
      *puVar7 = FUN_1005d770;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1005d750;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  *(undefined8 *)(piVar2 + 4) = uVar14;
  *(undefined8 *)(piVar2 + 2) = uVar12;
  *(undefined8 *)(piVar2 + 8) = uVar10;
  *(undefined8 *)(piVar2 + 6) = uVar8;
  *(undefined8 *)(piVar2 + 0xc) = uVar15;
  *(undefined8 *)(piVar2 + 10) = uVar13;
  *(undefined8 *)(piVar2 + 0x10) = uVar11;
  *(undefined8 *)(piVar2 + 0xe) = uVar9;
  FUN_1005d770(piVar2);
LAB_1005d750:
  *puVar1 = 0;
  return;
}

