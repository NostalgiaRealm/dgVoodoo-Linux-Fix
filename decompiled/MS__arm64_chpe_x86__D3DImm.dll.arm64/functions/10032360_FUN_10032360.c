/*
 * FUN_10032360 at 10032360
 * undefined FUN_10032360(void)
 * Address ranges: 10032360-100324e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032360(int param_1,undefined8 *param_2)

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
  undefined8 uVar16;
  
  uVar8 = param_2[8];
  uVar15 = param_2[1];
  uVar13 = *param_2;
  uVar11 = param_2[3];
  uVar9 = param_2[2];
  uVar16 = param_2[5];
  uVar14 = param_2[4];
  uVar12 = param_2[7];
  uVar10 = param_2[6];
  iVar4 = *(int *)(param_1 + 0x1d54);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10088ea0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10088d50(puVar1,0x4c);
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
      puVar7[1] = 0x4c;
      puVar7[2] = param_1;
      *(undefined8 *)(puVar7 + 5) = uVar15;
      *(undefined8 *)(puVar7 + 3) = uVar13;
      *(undefined8 *)(puVar7 + 9) = uVar11;
      *(undefined8 *)(puVar7 + 7) = uVar9;
      *(undefined8 *)(puVar7 + 0xd) = uVar16;
      *(undefined8 *)(puVar7 + 0xb) = uVar14;
      *(undefined8 *)(puVar7 + 0x11) = uVar12;
      *(undefined8 *)(puVar7 + 0xf) = uVar10;
      *(undefined8 *)(puVar7 + 0x13) = uVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x57U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100324f0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100324d4;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar15;
  *(undefined8 *)(piVar2 + 1) = uVar13;
  *(undefined8 *)(piVar2 + 7) = uVar11;
  *(undefined8 *)(piVar2 + 5) = uVar9;
  *(undefined8 *)(piVar2 + 0xb) = uVar16;
  *(undefined8 *)(piVar2 + 9) = uVar14;
  *(undefined8 *)(piVar2 + 0xf) = uVar12;
  *(undefined8 *)(piVar2 + 0xd) = uVar10;
  *(undefined8 *)(piVar2 + 0x11) = uVar8;
  FUN_100324f0(piVar2);
LAB_100324d4:
  *puVar1 = 0;
  return;
}

