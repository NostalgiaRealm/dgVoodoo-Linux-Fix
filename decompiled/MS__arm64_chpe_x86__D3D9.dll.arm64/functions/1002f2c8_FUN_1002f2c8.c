/*
 * FUN_1002f2c8 at 1002f2c8
 * undefined FUN_1002f2c8(void)
 * Address ranges: 1002f2c8-1002f4c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f2c8(undefined8 param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar6 = param_2[1];
  cVar7 = *(char *)(param_3 + 1);
  puVar10 = (undefined8 *)(*param_2 + iVar6 * param_7);
  puVar9 = (undefined8 *)(param_4 + (uint)*(byte *)(param_3 + 3) * 4);
  if (cVar7 == '\x01') {
    for (uVar11 = param_6 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
      puVar4 = (undefined4 *)((int)puVar9 + param_5);
      *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
      puVar5 = (undefined4 *)((int)puVar10 + iVar6);
      puVar10 = (undefined8 *)((int)puVar10 + iVar6 * 2);
      puVar9 = (undefined8 *)((int)puVar9 + param_5 * 2);
      *puVar4 = *puVar5;
    }
    if ((param_6 & 1) == 0) {
      return;
    }
    *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
    return;
  }
  if (cVar7 == '\x02') {
    for (uVar11 = param_6 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
      puVar5 = (undefined4 *)((int)puVar10 + iVar6);
      *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
      puVar4 = (undefined4 *)((int)puVar10 + 4);
      puVar10 = (undefined8 *)((int)puVar10 + iVar6 * 2);
      *(undefined4 *)((int)puVar9 + 4) = *puVar4;
      puVar4 = (undefined4 *)((int)puVar9 + param_5);
      puVar9 = (undefined8 *)((int)puVar9 + param_5 * 2);
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
    }
    if ((param_6 & 1) == 0) {
      return;
    }
    *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
    puVar10 = (undefined8 *)((int)puVar10 + 4);
    puVar9 = (undefined8 *)((int)puVar9 + 4);
  }
  else {
    if (cVar7 != '\x03') {
      if (cVar7 != '\x04') {
        return;
      }
      for (uVar11 = param_6 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
        puVar3 = (undefined8 *)((int)puVar10 + iVar6);
        puVar8 = puVar10 + 1;
        uVar14 = *puVar10;
        puVar10 = (undefined8 *)((int)puVar10 + iVar6 * 2);
        uVar13 = puVar3[1];
        uVar12 = *puVar3;
        puVar3 = (undefined8 *)((int)puVar9 + param_5);
        puVar9[1] = *puVar8;
        *puVar9 = uVar14;
        puVar9 = (undefined8 *)((int)puVar9 + param_5 * 2);
        puVar3[1] = uVar13;
        *puVar3 = uVar12;
      }
      if ((param_6 & 1) == 0) {
        return;
      }
      uVar12 = *puVar10;
      puVar9[1] = puVar10[1];
      *puVar9 = uVar12;
      return;
    }
    uVar11 = param_6 >> 1;
    if (uVar11 != 0) {
      puVar4 = (undefined4 *)((int)puVar10 + iVar6);
      puVar5 = (undefined4 *)((int)puVar9 + param_5);
      do {
        uVar11 = uVar11 - 1;
        *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
        *(undefined4 *)((int)puVar9 + 4) = *(undefined4 *)((int)puVar10 + 4);
        puVar3 = puVar10 + 1;
        puVar10 = (undefined8 *)((int)puVar10 + iVar6 * 2);
        puVar8 = puVar9 + 1;
        puVar9 = (undefined8 *)((int)puVar9 + param_5 * 2);
        *(undefined4 *)puVar8 = *(undefined4 *)puVar3;
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar1 = puVar4 + 2;
        puVar4 = (undefined4 *)((int)puVar4 + iVar6 * 2);
        puVar2 = puVar5 + 2;
        puVar5 = (undefined4 *)((int)puVar5 + param_5 * 2);
        *puVar2 = *puVar1;
      } while (uVar11 != 0);
    }
    if ((param_6 & 1) == 0) {
      return;
    }
    *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
    *(undefined4 *)((int)puVar9 + 4) = *(undefined4 *)((int)puVar10 + 4);
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
  return;
}

