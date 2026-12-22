/*
 * FUN_100461f0 at 100461f0
 * undefined __thiscall FUN_100461f0(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 100461f0-100462d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100461f0(void *this,undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  
  if ((param_2 != 0) &&
     ((**(code **)(*(int *)this + 0xc0))(0), *(char *)(param_2 + 0x1b200) == '\0')) {
    puVar1 = (undefined4 *)(param_2 + 0xd8e0);
    puVar13 = puVar1;
    for (iVar11 = 0x3638; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = 0xffffffff;
      puVar13 = puVar13 + 1;
    }
    uVar10 = 0;
    if (((undefined4 *)(param_2 + 0xd8dc) < puVar1) || (param_2 + 0x1b1bc < param_2)) {
      iVar12 = 0x363;
      iVar11 = 0;
      do {
        puVar2 = (uint *)(iVar11 + (int)puVar1);
        uVar10 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar3 = (uint *)(iVar11 + param_2);
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        puVar4 = (uint *)(iVar11 + (int)puVar1);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar7 ^ uVar10);
        puVar4[2] = ~(uVar8 ^ uVar5);
        puVar4[3] = ~(uVar9 ^ uVar6);
        puVar2 = (uint *)(iVar11 + 0x10 + (int)puVar1);
        uVar10 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar3 = (uint *)(iVar11 + 0x10 + param_2);
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        puVar4 = (uint *)(iVar11 + 0x10 + (int)puVar1);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar7 ^ uVar10);
        puVar4[2] = ~(uVar8 ^ uVar5);
        puVar4[3] = ~(uVar9 ^ uVar6);
        puVar2 = (uint *)(iVar11 + 0x20 + (int)puVar1);
        uVar10 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar3 = (uint *)(iVar11 + 0x20 + param_2);
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        puVar4 = (uint *)(iVar11 + 0x20 + (int)puVar1);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar7 ^ uVar10);
        puVar4[2] = ~(uVar8 ^ uVar5);
        puVar4[3] = ~(uVar9 ^ uVar6);
        puVar2 = (uint *)(iVar11 + 0x30 + (int)puVar1);
        uVar10 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar3 = (uint *)(iVar11 + 0x30 + param_2);
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        puVar4 = (uint *)(iVar11 + 0x30 + (int)puVar1);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar7 ^ uVar10);
        puVar4[2] = ~(uVar8 ^ uVar5);
        puVar4[3] = ~(uVar9 ^ uVar6);
        iVar12 = iVar12 + -1;
        iVar11 = iVar11 + 0x40;
      } while (iVar12 != 0);
      uVar10 = 0x3630;
    }
    do {
      puVar1[uVar10] = ~(*(uint *)(param_2 + uVar10 * 4) ^ puVar1[uVar10]);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x3638);
    *(undefined1 *)(param_2 + 0x1b200) = 1;
  }
  return;
}

