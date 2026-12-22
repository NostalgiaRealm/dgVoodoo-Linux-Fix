/*
 * FUN_1005de50 at 1005de50
 * undefined FUN_1005de50(void)
 * Address ranges: 1005de50-1005e01b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005de50(int param_1,int param_2,undefined8 *param_3)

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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar9 = param_3[0xc];
  uVar19 = param_3[1];
  uVar16 = *param_3;
  uVar13 = param_3[3];
  uVar10 = param_3[2];
  iVar4 = *(int *)(param_3 + 0xd);
  uVar20 = param_3[5];
  uVar17 = param_3[4];
  uVar14 = param_3[7];
  uVar11 = param_3[6];
  uVar21 = param_3[9];
  uVar18 = param_3[8];
  uVar15 = param_3[0xb];
  uVar12 = param_3[10];
  iVar5 = *(int *)(param_1 + 0xd9b8);
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_1011c1d0(puVar1,0x74);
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
      puVar8[1] = 0x74;
      puVar8[2] = param_1;
      puVar8[3] = param_2;
      *(undefined8 *)(puVar8 + 6) = uVar19;
      *(undefined8 *)(puVar8 + 4) = uVar16;
      *(undefined8 *)(puVar8 + 10) = uVar13;
      *(undefined8 *)(puVar8 + 8) = uVar10;
      *(undefined8 *)(puVar8 + 0xe) = uVar20;
      *(undefined8 *)(puVar8 + 0xc) = uVar17;
      *(undefined8 *)(puVar8 + 0x12) = uVar14;
      *(undefined8 *)(puVar8 + 0x10) = uVar11;
      *(undefined8 *)(puVar8 + 0x16) = uVar21;
      *(undefined8 *)(puVar8 + 0x14) = uVar18;
      *(undefined8 *)(puVar8 + 0x1a) = uVar15;
      *(undefined8 *)(puVar8 + 0x18) = uVar12;
      *(undefined8 *)(puVar8 + 0x1c) = uVar9;
      puVar8[0x1e] = iVar4;
      puVar3 = (undefined4 *)((int)puVar8 + 0x7fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_1005e020;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_1005e008;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar5 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  *(undefined8 *)(piVar2 + 4) = uVar19;
  *(undefined8 *)(piVar2 + 2) = uVar16;
  *(undefined8 *)(piVar2 + 8) = uVar13;
  *(undefined8 *)(piVar2 + 6) = uVar10;
  *(undefined8 *)(piVar2 + 0xc) = uVar20;
  *(undefined8 *)(piVar2 + 10) = uVar17;
  *(undefined8 *)(piVar2 + 0x10) = uVar14;
  *(undefined8 *)(piVar2 + 0xe) = uVar11;
  *(undefined8 *)(piVar2 + 0x14) = uVar21;
  *(undefined8 *)(piVar2 + 0x12) = uVar18;
  *(undefined8 *)(piVar2 + 0x18) = uVar15;
  *(undefined8 *)(piVar2 + 0x16) = uVar12;
  *(undefined8 *)(piVar2 + 0x1a) = uVar9;
  piVar2[0x1c] = iVar4;
  FUN_1005e020(piVar2);
LAB_1005e008:
  *puVar1 = 0;
  return;
}

