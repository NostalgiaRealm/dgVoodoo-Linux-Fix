/*
 * FUN_10031e40 at 10031e40
 * undefined FUN_10031e40(void)
 * Address ranges: 10031e40-1003208f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031e40(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  code *pcVar7;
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
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint uVar8;
  
  iVar3 = *(int *)(param_1 + 0x1d54);
  puVar1 = (undefined4 *)(iVar3 + 0x11c0);
  if (param_2 == (undefined8 *)0x0) {
    FUN_10088ea0(puVar1);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_10088d50(puVar1,4);
      if (puVar6 != (undefined4 *)0x0) {
        piVar2 = (int *)(iVar3 + 0x1200);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        puVar6[1] = 4;
        puVar6[2] = param_1;
        uVar8 = (int)puVar6 + 0xf;
        pcVar7 = FUN_100320c0;
        goto LAB_10031ff0;
      }
      *puVar1 = 0;
      (*(code *)PTR_FUN_100a9074)(100);
      FUN_10088ea0(puVar1);
    }
    piVar2 = *(int **)(iVar3 + 0x1310);
    *piVar2 = param_1;
    FUN_100320c0(piVar2);
  }
  else {
    uVar21 = param_2[1];
    uVar17 = *param_2;
    uVar13 = param_2[3];
    uVar9 = param_2[2];
    uVar22 = param_2[5];
    uVar18 = param_2[4];
    uVar14 = param_2[7];
    uVar10 = param_2[6];
    uVar23 = param_2[9];
    uVar19 = param_2[8];
    uVar15 = param_2[0xb];
    uVar11 = param_2[10];
    uVar24 = param_2[0xd];
    uVar20 = param_2[0xc];
    uVar16 = param_2[0xf];
    uVar12 = param_2[0xe];
    FUN_10088ea0(puVar1);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_10088d50(puVar1,0x84);
      if (puVar6 != (undefined4 *)0x0) {
        piVar2 = (int *)(iVar3 + 0x1200);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        puVar6[1] = 0x84;
        puVar6[2] = param_1;
        *(undefined8 *)(puVar6 + 5) = uVar21;
        *(undefined8 *)(puVar6 + 3) = uVar17;
        *(undefined8 *)(puVar6 + 9) = uVar13;
        *(undefined8 *)(puVar6 + 7) = uVar9;
        uVar8 = (int)puVar6 + 0x8f;
        pcVar7 = FUN_100320a0;
        *(undefined8 *)(puVar6 + 0xd) = uVar22;
        *(undefined8 *)(puVar6 + 0xb) = uVar18;
        *(undefined8 *)(puVar6 + 0x11) = uVar14;
        *(undefined8 *)(puVar6 + 0xf) = uVar10;
        *(undefined8 *)(puVar6 + 0x15) = uVar23;
        *(undefined8 *)(puVar6 + 0x13) = uVar19;
        *(undefined8 *)(puVar6 + 0x19) = uVar15;
        *(undefined8 *)(puVar6 + 0x17) = uVar11;
        *(undefined8 *)(puVar6 + 0x1d) = uVar24;
        *(undefined8 *)(puVar6 + 0x1b) = uVar20;
        *(undefined8 *)(puVar6 + 0x21) = uVar16;
        *(undefined8 *)(puVar6 + 0x1f) = uVar12;
LAB_10031ff0:
        *(undefined4 *)(uVar8 & 0xfffffffc) = 0;
        *puVar6 = pcVar7;
        *(undefined4 **)(iVar3 + *(int *)(iVar3 + 0x1324) * 0x14 + 0x1268) =
             (undefined4 *)(uVar8 & 0xfffffffc);
        if (*(char *)(iVar3 + 0x1329) != '\0') {
          *puVar1 = 0;
          (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar3 + 0x1260));
          return;
        }
        goto LAB_1003207c;
      }
      *puVar1 = 0;
      (*(code *)PTR_FUN_100a9074)(100);
      FUN_10088ea0(puVar1);
    }
    piVar2 = *(int **)(iVar3 + 0x1310);
    *piVar2 = param_1;
    *(undefined8 *)(piVar2 + 3) = uVar21;
    *(undefined8 *)(piVar2 + 1) = uVar17;
    *(undefined8 *)(piVar2 + 7) = uVar13;
    *(undefined8 *)(piVar2 + 5) = uVar9;
    *(undefined8 *)(piVar2 + 0xb) = uVar22;
    *(undefined8 *)(piVar2 + 9) = uVar18;
    *(undefined8 *)(piVar2 + 0xf) = uVar14;
    *(undefined8 *)(piVar2 + 0xd) = uVar10;
    *(undefined8 *)(piVar2 + 0x13) = uVar23;
    *(undefined8 *)(piVar2 + 0x11) = uVar19;
    *(undefined8 *)(piVar2 + 0x17) = uVar15;
    *(undefined8 *)(piVar2 + 0x15) = uVar11;
    *(undefined8 *)(piVar2 + 0x1b) = uVar24;
    *(undefined8 *)(piVar2 + 0x19) = uVar20;
    *(undefined8 *)(piVar2 + 0x1f) = uVar16;
    *(undefined8 *)(piVar2 + 0x1d) = uVar12;
    FUN_100320a0(piVar2);
  }
LAB_1003207c:
  *puVar1 = 0;
  return;
}

