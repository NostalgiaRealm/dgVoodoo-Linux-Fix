/*
 * FUN_10070010 at 10070010
 * undefined FUN_10070010(void)
 * Address ranges: 10070010-10070197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070010(int param_1,undefined8 *param_2)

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
  undefined8 uVar16;
  
  iVar4 = *(int *)(param_2 + 8);
  uVar15 = param_2[1];
  uVar13 = *param_2;
  uVar11 = param_2[3];
  uVar9 = param_2[2];
  uVar16 = param_2[5];
  uVar14 = param_2[4];
  uVar12 = param_2[7];
  uVar10 = param_2[6];
  iVar5 = *(int *)(param_1 + 0xf6b8);
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_10154190(puVar1,0x48);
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
      puVar8[1] = 0x48;
      puVar8[2] = param_1;
      *(undefined8 *)(puVar8 + 5) = uVar15;
      *(undefined8 *)(puVar8 + 3) = uVar13;
      *(undefined8 *)(puVar8 + 9) = uVar11;
      *(undefined8 *)(puVar8 + 7) = uVar9;
      *(undefined8 *)(puVar8 + 0xd) = uVar16;
      *(undefined8 *)(puVar8 + 0xb) = uVar14;
      *(undefined8 *)(puVar8 + 0x11) = uVar12;
      *(undefined8 *)(puVar8 + 0xf) = uVar10;
      puVar8[0x13] = iVar4;
      puVar3 = (undefined4 *)((int)puVar8 + 0x53U & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_100701a0;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_10070184;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar5 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar15;
  *(undefined8 *)(piVar2 + 1) = uVar13;
  *(undefined8 *)(piVar2 + 7) = uVar11;
  *(undefined8 *)(piVar2 + 5) = uVar9;
  *(undefined8 *)(piVar2 + 0xb) = uVar16;
  *(undefined8 *)(piVar2 + 9) = uVar14;
  *(undefined8 *)(piVar2 + 0xf) = uVar12;
  *(undefined8 *)(piVar2 + 0xd) = uVar10;
  piVar2[0x11] = iVar4;
  FUN_100701a0(piVar2);
LAB_10070184:
  *puVar1 = 0;
  return;
}

