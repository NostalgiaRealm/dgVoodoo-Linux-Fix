/*
 * FUN_10031490 at 10031490
 * undefined FUN_10031490(void)
 * Address ranges: 10031490-100316ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031490(int param_1,int param_2,int param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar13 = *param_5;
  iVar4 = *(int *)(param_5 + 1);
  uVar14 = *(undefined8 *)((int)param_4 + 0x24);
  iVar5 = *(int *)((int)param_4 + 0x2c);
  uVar17 = param_4[3];
  iVar6 = *(int *)(param_4 + 4);
  uVar16 = *(undefined8 *)((int)param_4 + 0xc);
  iVar7 = *(int *)((int)param_4 + 0x14);
  uVar15 = *param_4;
  iVar8 = *(int *)(param_1 + 0x1d54);
  iVar9 = *(int *)(param_4 + 1);
  puVar1 = (undefined4 *)(iVar8 + 0x11c0);
  FUN_10088ea0(puVar1);
  if (*(char *)(iVar8 + 0x1328) != '\0') {
    puVar12 = (undefined4 *)FUN_10088d50(puVar1,0x48);
    if (puVar12 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar8 + 0x1200);
      do {
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar11) {
          *piVar2 = *piVar2 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      DataMemoryBarrier(2,3);
      puVar12[1] = 0x48;
      puVar12[2] = param_1;
      puVar12[3] = param_2;
      puVar12[4] = param_3;
      *(undefined8 *)(puVar12 + 5) = uVar15;
      puVar12[7] = iVar9;
      *(undefined8 *)(puVar12 + 8) = uVar16;
      puVar12[10] = iVar7;
      *(undefined8 *)(puVar12 + 0xb) = uVar17;
      puVar12[0xd] = iVar6;
      *(undefined8 *)(puVar12 + 0xe) = uVar14;
      puVar12[0x10] = iVar5;
      *(undefined8 *)(puVar12 + 0x11) = uVar13;
      puVar12[0x13] = iVar4;
      puVar3 = (undefined4 *)((int)puVar12 + 0x53U & 0xfffffffc);
      *puVar3 = 0;
      *puVar12 = FUN_10031710;
      *(undefined4 **)(iVar8 + *(int *)(iVar8 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar8 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar8 + 0x1260));
        return;
      }
      goto LAB_100316dc;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar1);
  }
  piVar2 = *(int **)(iVar8 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  *(undefined8 *)(piVar2 + 3) = uVar15;
  piVar2[5] = iVar9;
  *(undefined8 *)(piVar2 + 6) = uVar16;
  piVar2[8] = iVar7;
  *(undefined8 *)(piVar2 + 9) = uVar17;
  piVar2[0xb] = iVar6;
  *(undefined8 *)(piVar2 + 0xc) = uVar14;
  piVar2[0xe] = iVar5;
  *(undefined8 *)(piVar2 + 0xf) = uVar13;
  piVar2[0x11] = iVar4;
  FUN_10031710(piVar2);
LAB_100316dc:
  *puVar1 = 0;
  return;
}

