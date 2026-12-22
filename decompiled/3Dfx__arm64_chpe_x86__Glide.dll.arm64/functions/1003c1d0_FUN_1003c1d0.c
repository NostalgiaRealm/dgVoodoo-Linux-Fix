/*
 * FUN_1003c1d0 at 1003c1d0
 * undefined FUN_1003c1d0(void)
 * Address ranges: 1003c1d0-1003c3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c1d0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined4 *puVar9;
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
  
  FUN_100384c8(param_1 + 0x3440);
  uVar10 = param_3[6];
  uVar22 = param_3[1];
  uVar20 = *param_3;
  uVar16 = param_3[3];
  uVar12 = param_3[2];
  iVar4 = *(int *)(param_3 + 7);
  uVar17 = param_3[5];
  uVar13 = param_3[4];
  uVar11 = param_2[6];
  uVar23 = param_2[1];
  uVar21 = *param_2;
  uVar18 = param_2[3];
  uVar14 = param_2[2];
  iVar5 = *(int *)(param_2 + 7);
  uVar19 = param_2[5];
  uVar15 = param_2[4];
  iVar6 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar6 + 0x11c0);
  FUN_1005b620(puVar1);
  if (*(char *)(iVar6 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_1005b4d0(puVar1,0x7c);
    if (puVar9 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x7c;
      puVar9[2] = param_1;
      *(undefined8 *)(puVar9 + 5) = uVar23;
      *(undefined8 *)(puVar9 + 3) = uVar21;
      *(undefined8 *)(puVar9 + 9) = uVar18;
      *(undefined8 *)(puVar9 + 7) = uVar14;
      *(undefined8 *)(puVar9 + 0xd) = uVar19;
      *(undefined8 *)(puVar9 + 0xb) = uVar15;
      *(undefined8 *)(puVar9 + 0xf) = uVar11;
      puVar9[0x11] = iVar5;
      *(undefined8 *)(puVar9 + 0x14) = uVar22;
      *(undefined8 *)(puVar9 + 0x12) = uVar20;
      *(undefined8 *)(puVar9 + 0x18) = uVar16;
      *(undefined8 *)(puVar9 + 0x16) = uVar12;
      *(undefined8 *)(puVar9 + 0x1c) = uVar17;
      *(undefined8 *)(puVar9 + 0x1a) = uVar13;
      *(undefined8 *)(puVar9 + 0x1e) = uVar10;
      puVar9[0x20] = iVar4;
      puVar3 = (undefined4 *)((int)puVar9 + 0x87U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_1003c3f0;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar6] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar6 + 0x1260));
        return;
      }
      goto LAB_1003c3d4;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar23;
  *(undefined8 *)(piVar2 + 1) = uVar21;
  *(undefined8 *)(piVar2 + 7) = uVar18;
  *(undefined8 *)(piVar2 + 5) = uVar14;
  *(undefined8 *)(piVar2 + 0xb) = uVar19;
  *(undefined8 *)(piVar2 + 9) = uVar15;
  *(undefined8 *)(piVar2 + 0xd) = uVar11;
  piVar2[0xf] = iVar5;
  *(undefined8 *)(piVar2 + 0x12) = uVar22;
  *(undefined8 *)(piVar2 + 0x10) = uVar20;
  *(undefined8 *)(piVar2 + 0x16) = uVar16;
  *(undefined8 *)(piVar2 + 0x14) = uVar12;
  *(undefined8 *)(piVar2 + 0x1a) = uVar17;
  *(undefined8 *)(piVar2 + 0x18) = uVar13;
  *(undefined8 *)(piVar2 + 0x1c) = uVar10;
  piVar2[0x1e] = iVar4;
  FUN_1003c3f0(piVar2);
LAB_1003c3d4:
  *puVar1 = 0;
  return;
}

