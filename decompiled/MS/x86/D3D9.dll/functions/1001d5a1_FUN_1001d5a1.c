/*
 * FUN_1001d5a1 at 1001d5a1
 * undefined __stdcall FUN_1001d5a1(int * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6)
 * Address ranges: 1001d5a1-1001d719
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001d5a1(int *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar3 = param_1[1];
  puVar14 = (undefined4 *)(iVar3 * param_6 + *param_1);
  puVar13 = (undefined4 *)(param_3 + (uint)*(byte *)(param_2 + 3) * 4);
  cVar2 = *(char *)(param_2 + 1);
  if (cVar2 == '\x01') {
    for (uVar12 = param_5 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar13 = *puVar14;
      puVar1 = (undefined4 *)((int)puVar14 + iVar3);
      puVar14 = (undefined4 *)((int)puVar14 + iVar3 * 2);
      *(undefined4 *)((int)puVar13 + param_4) = *puVar1;
      puVar13 = (undefined4 *)((int)puVar13 + param_4 * 2);
    }
    if ((param_5 & 1) != 0) {
      *puVar13 = *puVar14;
    }
  }
  else if (cVar2 == '\x02') {
    for (uVar12 = param_5 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar13 = *puVar14;
      puVar13[1] = puVar14[1];
      *(undefined4 *)((int)puVar13 + param_4) = *(undefined4 *)((int)puVar14 + iVar3);
      puVar1 = (undefined4 *)((int)puVar14 + iVar3 + 4);
      puVar14 = (undefined4 *)((int)puVar14 + iVar3 * 2);
      *(undefined4 *)((int)puVar13 + param_4 + 4) = *puVar1;
      puVar13 = (undefined4 *)((int)puVar13 + param_4 * 2);
    }
    if ((param_5 & 1) != 0) {
      *puVar13 = *puVar14;
      puVar13[1] = puVar14[1];
    }
  }
  else if (cVar2 == '\x03') {
    for (uVar12 = param_5 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar13 = *puVar14;
      puVar13[1] = puVar14[1];
      puVar13[2] = puVar14[2];
      *(undefined4 *)((int)puVar13 + param_4) = *(undefined4 *)((int)puVar14 + iVar3);
      *(undefined4 *)((int)puVar13 + param_4 + 4) = *(undefined4 *)((int)puVar14 + iVar3 + 4);
      puVar1 = (undefined4 *)((int)puVar14 + iVar3 + 8);
      puVar14 = (undefined4 *)((int)puVar14 + iVar3 * 2);
      *(undefined4 *)((int)puVar13 + param_4 + 8) = *puVar1;
      puVar13 = (undefined4 *)((int)puVar13 + param_4 * 2);
    }
    if ((param_5 & 1) != 0) {
      *puVar13 = *puVar14;
      puVar13[1] = puVar14[1];
      puVar13[2] = puVar14[2];
    }
  }
  else if (cVar2 == '\x04') {
    uVar12 = param_5 >> 1;
    if (uVar12 != 0) {
      do {
        uVar4 = *puVar14;
        uVar5 = puVar14[1];
        uVar6 = puVar14[2];
        uVar7 = puVar14[3];
        puVar1 = (undefined4 *)((int)puVar14 + iVar3);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        uVar11 = puVar1[3];
        puVar14 = (undefined4 *)((int)puVar14 + iVar3 * 2);
        *puVar13 = uVar4;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar7;
        puVar1 = (undefined4 *)((int)puVar13 + param_4);
        *puVar1 = uVar8;
        puVar1[1] = uVar9;
        puVar1[2] = uVar10;
        puVar1[3] = uVar11;
        puVar13 = (undefined4 *)((int)puVar13 + param_4 * 2);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if ((param_5 & 1) != 0) {
      uVar4 = puVar14[1];
      uVar5 = puVar14[2];
      uVar6 = puVar14[3];
      *puVar13 = *puVar14;
      puVar13[1] = uVar4;
      puVar13[2] = uVar5;
      puVar13[3] = uVar6;
    }
  }
  return;
}

