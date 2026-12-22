/*
 * FUN_1003a1b0 at 1003a1b0
 * undefined FUN_1003a1b0(void)
 * Address ranges: 1003a1b0-1003a513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a1b0(int param_1,int param_2,uint param_3,undefined8 *param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int iVar11;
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
  undefined8 uVar25;
  
  FUN_10037388(param_1 + 0x3440);
  if (param_3 < 2) {
    uVar23 = param_4[1];
    uVar20 = *param_4;
    uVar16 = param_4[3];
    uVar12 = param_4[2];
    iVar11 = *(int *)(param_1 + 0x3188);
    uVar24 = param_4[5];
    uVar21 = param_4[4];
    uVar17 = param_4[7];
    uVar13 = param_4[6];
    puVar10 = (undefined4 *)(iVar11 + 0x11c0);
    uVar25 = param_4[9];
    uVar22 = param_4[8];
    uVar18 = param_4[0xb];
    uVar14 = param_4[10];
    uVar19 = param_4[0xd];
    uVar15 = param_4[0xc];
    FUN_1005a4e0(puVar10);
    if (*(char *)(iVar11 + 0x1328) != '\0') {
      puVar8 = (undefined4 *)FUN_1005a390(puVar10,0x84);
      if (puVar8 != (undefined4 *)0x0) {
        piVar2 = (int *)(iVar11 + 0x1200);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar7) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        puVar8[1] = 0x84;
        puVar8[2] = param_1;
        puVar8[3] = param_2;
        puVar8[4] = param_3;
        puVar8[5] = param_5;
        puVar8[6] = param_6;
        *(undefined8 *)(puVar8 + 9) = uVar23;
        *(undefined8 *)(puVar8 + 7) = uVar20;
        *(undefined8 *)(puVar8 + 0xd) = uVar16;
        *(undefined8 *)(puVar8 + 0xb) = uVar12;
        puVar3 = (undefined4 *)((int)puVar8 + 0x8fU & 0xfffffffc);
        pcVar9 = FUN_1003a520;
        *(undefined8 *)(puVar8 + 0x11) = uVar24;
        *(undefined8 *)(puVar8 + 0xf) = uVar21;
        *(undefined8 *)(puVar8 + 0x15) = uVar17;
        *(undefined8 *)(puVar8 + 0x13) = uVar13;
        *(undefined8 *)(puVar8 + 0x19) = uVar25;
        *(undefined8 *)(puVar8 + 0x17) = uVar22;
        *(undefined8 *)(puVar8 + 0x1d) = uVar18;
        *(undefined8 *)(puVar8 + 0x1b) = uVar14;
        *(undefined8 *)(puVar8 + 0x21) = uVar19;
        *(undefined8 *)(puVar8 + 0x1f) = uVar15;
        goto LAB_1003a2d8;
      }
      *puVar10 = 0;
      (*(code *)PTR_FUN_100a60dc)(100);
      FUN_1005a4e0(puVar10);
    }
    piVar2 = *(int **)(iVar11 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    piVar2[3] = param_5;
    piVar2[4] = param_6;
    *(undefined8 *)(piVar2 + 7) = uVar23;
    *(undefined8 *)(piVar2 + 5) = uVar20;
    *(undefined8 *)(piVar2 + 0xb) = uVar16;
    *(undefined8 *)(piVar2 + 9) = uVar12;
    *(undefined8 *)(piVar2 + 0xf) = uVar24;
    *(undefined8 *)(piVar2 + 0xd) = uVar21;
    *(undefined8 *)(piVar2 + 0x13) = uVar17;
    *(undefined8 *)(piVar2 + 0x11) = uVar13;
    *(undefined8 *)(piVar2 + 0x17) = uVar25;
    *(undefined8 *)(piVar2 + 0x15) = uVar22;
    *(undefined8 *)(piVar2 + 0x1b) = uVar18;
    *(undefined8 *)(piVar2 + 0x19) = uVar14;
    *(undefined8 *)(piVar2 + 0x1f) = uVar19;
    *(undefined8 *)(piVar2 + 0x1d) = uVar15;
    FUN_1003a520(piVar2);
  }
  else {
    if (param_3 != 2) {
      return;
    }
    iVar11 = *(int *)(param_1 + 0x3188);
    puVar10 = (undefined4 *)(iVar11 + 0x11c0);
    FUN_1005a4e0(puVar10);
    iVar1 = (int)param_4 + param_5 * 4;
    if (*(char *)(iVar11 + 0x1328) != '\0') {
      iVar5 = (param_6 - param_5) * 4;
      puVar8 = (undefined4 *)FUN_1005a390(puVar10,iVar5 + 0x18);
      if (puVar8 != (undefined4 *)0x0) {
        piVar2 = (int *)(iVar11 + 0x1200);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar7) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        puVar8[1] = iVar5 + 0x18;
        puVar8[3] = param_1;
        puVar8[4] = param_2;
        puVar8[5] = 2;
        puVar8[6] = param_5;
        puVar8[7] = param_6;
        uVar4 = (int)puVar8 + 0x23U & 0xfffffffc;
        puVar8[2] = uVar4;
        FUN_10083580(uVar4,iVar1,iVar5);
        puVar3 = (undefined4 *)(iVar5 + uVar4);
        pcVar9 = FUN_1003a560;
LAB_1003a2d8:
        *puVar3 = 0;
        *puVar8 = pcVar9;
        *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar3;
        if ((&DAT_00001329)[iVar11] != '\0') {
          *puVar10 = 0;
          (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar11 + 0x1260));
          return;
        }
        goto LAB_1003a4f4;
      }
      *puVar10 = 0;
      (*(code *)PTR_FUN_100a60dc)(100);
      FUN_1005a4e0(puVar10);
    }
    piVar2 = *(int **)(iVar11 + 0x1310);
    *piVar2 = iVar1;
    piVar2[1] = param_1;
    piVar2[2] = param_2;
    piVar2[3] = 2;
    piVar2[4] = param_5;
    piVar2[5] = param_6;
    FUN_1003a560(piVar2);
  }
LAB_1003a4f4:
  *puVar10 = 0;
  return;
}

