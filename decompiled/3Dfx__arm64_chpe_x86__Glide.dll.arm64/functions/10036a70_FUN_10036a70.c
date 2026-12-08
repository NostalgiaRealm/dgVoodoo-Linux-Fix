/*
 * FUN_10036a70 at 10036a70
 * undefined FUN_10036a70(void)
 * Address ranges: 10036a70-10036c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036a70(int param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  FUN_10033148(param_1 + 0x3440);
  uVar11 = param_2[6];
  uVar17 = param_2[1];
  uVar16 = *param_2;
  uVar14 = param_2[3];
  uVar12 = param_2[2];
  iVar5 = *(int *)(param_2 + 7);
  uVar15 = param_2[5];
  uVar13 = param_2[4];
  iVar6 = *(int *)(param_1 + 0x3188);
  puVar2 = (undefined4 *)(iVar6 + 0x11c0);
  FUN_100553e8(puVar2);
  cVar4 = *(char *)(iVar6 + 0x1328);
  bVar9 = true;
  if (cVar4 == '\0') {
LAB_10036ba4:
    if (cVar4 != '\0') goto LAB_10036be0;
  }
  else {
    puVar10 = (undefined4 *)FUN_10055298(puVar2,0x40);
    if (puVar10 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar6 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x40;
      puVar10[2] = param_1;
      *(undefined8 *)(puVar10 + 5) = uVar17;
      *(undefined8 *)(puVar10 + 3) = uVar16;
      *(undefined8 *)(puVar10 + 9) = uVar14;
      *(undefined8 *)(puVar10 + 7) = uVar12;
      *(undefined8 *)(puVar10 + 0xd) = uVar15;
      *(undefined8 *)(puVar10 + 0xb) = uVar13;
      *(undefined8 *)(puVar10 + 0xf) = uVar11;
      puVar10[0x11] = iVar5;
      puVar3 = (undefined4 *)((int)puVar10 + 0x4bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_10036c20;
      puVar2[*(int *)(iVar6 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(iVar6 + 0x1260));
        bVar9 = false;
      }
      goto LAB_10036ba4;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1009d0dc)(100);
    FUN_100553e8(puVar2);
  }
  piVar1 = *(int **)(iVar6 + 0x1310);
  *piVar1 = param_1;
  *(undefined8 *)(piVar1 + 3) = uVar17;
  *(undefined8 *)(piVar1 + 1) = uVar16;
  *(undefined8 *)(piVar1 + 7) = uVar14;
  *(undefined8 *)(piVar1 + 5) = uVar12;
  *(undefined8 *)(piVar1 + 0xb) = uVar15;
  *(undefined8 *)(piVar1 + 9) = uVar13;
  *(undefined8 *)(piVar1 + 0xd) = uVar11;
  piVar1[0xf] = iVar5;
  FUN_10036c20(piVar1);
LAB_10036be0:
  if (bVar9) {
    *puVar2 = 0;
  }
  return;
}

