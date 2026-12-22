/*
 * FUN_1003c480 at 1003c480
 * undefined FUN_1003c480(void)
 * Address ranges: 1003c480-1003c74f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c480(int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 int param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 *puVar10;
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
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  FUN_10037388(param_1 + 0x3440);
  uVar11 = param_4[6];
  uVar29 = param_4[1];
  uVar26 = *param_4;
  uVar20 = param_4[3];
  uVar14 = param_4[2];
  iVar4 = *(int *)(param_4 + 7);
  uVar21 = param_4[5];
  uVar15 = param_4[4];
  uVar12 = param_3[6];
  uVar30 = param_3[1];
  uVar27 = *param_3;
  uVar22 = param_3[3];
  uVar16 = param_3[2];
  iVar5 = *(int *)(param_3 + 7);
  uVar23 = param_3[5];
  uVar17 = param_3[4];
  uVar13 = param_2[6];
  uVar31 = param_2[1];
  uVar28 = *param_2;
  uVar24 = param_2[3];
  uVar18 = param_2[2];
  iVar6 = *(int *)(param_2 + 7);
  uVar25 = param_2[5];
  uVar19 = param_2[4];
  iVar7 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar7 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar7 + 0x1328) != '\0') {
    puVar10 = (undefined4 *)FUN_1005a390(puVar1,0xc4);
    if (puVar10 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar7 + 0x1200);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar9) {
          *piVar2 = *piVar2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0xc4;
      puVar10[2] = param_1;
      *(undefined8 *)(puVar10 + 5) = uVar31;
      *(undefined8 *)(puVar10 + 3) = uVar28;
      *(undefined8 *)(puVar10 + 9) = uVar24;
      *(undefined8 *)(puVar10 + 7) = uVar18;
      *(undefined8 *)(puVar10 + 0xd) = uVar25;
      *(undefined8 *)(puVar10 + 0xb) = uVar19;
      *(undefined8 *)(puVar10 + 0xf) = uVar13;
      puVar10[0x11] = iVar6;
      *(undefined8 *)(puVar10 + 0x14) = uVar30;
      *(undefined8 *)(puVar10 + 0x12) = uVar27;
      *(undefined8 *)(puVar10 + 0x18) = uVar22;
      *(undefined8 *)(puVar10 + 0x16) = uVar16;
      *(undefined8 *)(puVar10 + 0x1c) = uVar23;
      *(undefined8 *)(puVar10 + 0x1a) = uVar17;
      *(undefined8 *)(puVar10 + 0x1e) = uVar12;
      puVar10[0x20] = iVar5;
      *(undefined8 *)(puVar10 + 0x23) = uVar29;
      *(undefined8 *)(puVar10 + 0x21) = uVar26;
      *(undefined8 *)(puVar10 + 0x27) = uVar20;
      *(undefined8 *)(puVar10 + 0x25) = uVar14;
      *(undefined8 *)(puVar10 + 0x2b) = uVar21;
      *(undefined8 *)(puVar10 + 0x29) = uVar15;
      *(undefined8 *)(puVar10 + 0x2d) = uVar11;
      puVar10[0x2f] = iVar4;
      puVar10[0x30] = param_5;
      puVar10[0x31] = param_6;
      puVar10[0x32] = param_7;
      puVar3 = (undefined4 *)((int)puVar10 + 0xcfU & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_1003c760;
      *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar7] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar7 + 0x1260));
        return;
      }
      goto LAB_1003c734;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar1);
  }
  piVar2 = *(int **)(iVar7 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar31;
  *(undefined8 *)(piVar2 + 1) = uVar28;
  *(undefined8 *)(piVar2 + 7) = uVar24;
  *(undefined8 *)(piVar2 + 5) = uVar18;
  *(undefined8 *)(piVar2 + 0xb) = uVar25;
  *(undefined8 *)(piVar2 + 9) = uVar19;
  *(undefined8 *)(piVar2 + 0xd) = uVar13;
  piVar2[0xf] = iVar6;
  *(undefined8 *)(piVar2 + 0x12) = uVar30;
  *(undefined8 *)(piVar2 + 0x10) = uVar27;
  *(undefined8 *)(piVar2 + 0x16) = uVar22;
  *(undefined8 *)(piVar2 + 0x14) = uVar16;
  *(undefined8 *)(piVar2 + 0x1a) = uVar23;
  *(undefined8 *)(piVar2 + 0x18) = uVar17;
  *(undefined8 *)(piVar2 + 0x1c) = uVar12;
  piVar2[0x1e] = iVar5;
  *(undefined8 *)(piVar2 + 0x21) = uVar29;
  *(undefined8 *)(piVar2 + 0x1f) = uVar26;
  *(undefined8 *)(piVar2 + 0x25) = uVar20;
  *(undefined8 *)(piVar2 + 0x23) = uVar14;
  *(undefined8 *)(piVar2 + 0x29) = uVar21;
  *(undefined8 *)(piVar2 + 0x27) = uVar15;
  *(undefined8 *)(piVar2 + 0x2b) = uVar11;
  piVar2[0x2d] = iVar4;
  piVar2[0x2e] = param_5;
  piVar2[0x2f] = param_6;
  piVar2[0x30] = param_7;
  FUN_1003c760(piVar2);
LAB_1003c734:
  *puVar1 = 0;
  return;
}

