/*
 * FUN_1002c5c8 at 1002c5c8
 * undefined FUN_1002c5c8(void)
 * Address ranges: 1002c5c8-1002c6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c5c8(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_60 [64];
  
  pcVar7 = (char *)(param_1 + 0xc9b);
  if (*pcVar7 == '\0') {
    cVar8 = '\x01';
    iVar9 = 0x85c0;
    if (*(char *)(param_1 + 0xc9a) == '\0') {
      pcVar4 = (char *)(param_1 + 0xc98);
      iVar6 = 0x8540;
      iVar9 = 0x85c0;
      cVar8 = '\x01';
      if (*pcVar4 == '\0') {
        iVar1 = *(int *)(param_1 + 0xd80);
        iVar6 = 0x8540;
        iVar9 = 0x85c0;
        cVar8 = '\x01';
        puVar2 = (undefined8 *)FUN_1003b958(iVar1 + 0x280,auStack_60,iVar1);
        uVar12 = *puVar2;
        uVar11 = puVar2[3];
        uVar10 = puVar2[2];
        puVar3 = (undefined8 *)(*(int *)(param_1 + 0xd80) + iVar6);
        puVar3[1] = puVar2[1];
        *puVar3 = uVar12;
        puVar3[3] = uVar11;
        puVar3[2] = uVar10;
        uVar12 = puVar2[4];
        uVar11 = puVar2[7];
        uVar10 = puVar2[6];
        puVar3[5] = puVar2[5];
        puVar3[4] = uVar12;
        puVar3[7] = uVar11;
        puVar3[6] = uVar10;
        *pcVar4 = cVar8;
      }
      piVar5 = (int *)(param_1 + 0xd80);
      puVar2 = (undefined8 *)FUN_1003b958(*piVar5 + iVar6,auStack_60,*piVar5 + 0x40);
      uVar12 = *puVar2;
      uVar11 = puVar2[3];
      uVar10 = puVar2[2];
      puVar3 = (undefined8 *)(*piVar5 + iVar9);
      puVar3[1] = puVar2[1];
      *puVar3 = uVar12;
      puVar3[3] = uVar11;
      puVar3[2] = uVar10;
      uVar12 = puVar2[4];
      uVar11 = puVar2[7];
      uVar10 = puVar2[6];
      puVar3[5] = puVar2[5];
      puVar3[4] = uVar12;
      puVar3[7] = uVar11;
      puVar3[6] = uVar10;
      *(char *)(param_1 + 0xc9a) = cVar8;
    }
    piVar5 = (int *)(param_1 + 0xd80);
    puVar3 = (undefined8 *)FUN_1003b958(*piVar5 + iVar9,auStack_60,param_1 + 0xd18);
    iVar9 = *piVar5;
    uVar12 = *puVar3;
    uVar11 = puVar3[3];
    uVar10 = puVar3[2];
    *(undefined8 *)(iVar9 + 0x8608) = puVar3[1];
    *(undefined8 *)(iVar9 + 0x8600) = uVar12;
    *(undefined8 *)(iVar9 + 0x8618) = uVar11;
    *(undefined8 *)(iVar9 + 0x8610) = uVar10;
    uVar12 = puVar3[4];
    uVar11 = puVar3[7];
    uVar10 = puVar3[6];
    *(undefined8 *)(iVar9 + 0x8628) = puVar3[5];
    *(undefined8 *)(iVar9 + 0x8620) = uVar12;
    *(undefined8 *)(iVar9 + 0x8638) = uVar11;
    *(undefined8 *)(iVar9 + 0x8630) = uVar10;
    *pcVar7 = cVar8;
  }
  return;
}

