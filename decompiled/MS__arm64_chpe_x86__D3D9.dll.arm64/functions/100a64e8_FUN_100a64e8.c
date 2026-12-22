/*
 * FUN_100a64e8 at 100a64e8
 * undefined FUN_100a64e8(void)
 * Address ranges: 100a64e8-100a67af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a64e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uVar11;
  
  uVar11 = *(undefined4 *)(param_3 + 0xc4);
  puVar1 = (undefined4 *)(param_3 + 0x168);
  puVar2 = (undefined4 *)(param_3 + 0x164);
  puVar3 = (undefined4 *)(param_3 + 0x170);
  puVar4 = (undefined4 *)(param_3 + 0x174);
  *puVar2 = uVar11;
  *puVar1 = 0x650;
  puVar5 = (undefined4 *)(param_3 + 0x16c);
  puVar6 = (undefined4 *)(param_3 + 0x178);
  *puVar5 = uVar11;
  *puVar3 = 0x670;
  puVar7 = (undefined4 *)(param_3 + 0x180);
  *puVar4 = *(undefined4 *)(param_3 + 0xc0);
  *puVar6 = 0x640;
  puVar8 = (undefined4 *)(param_3 + 0x17c);
  *puVar8 = uVar11;
  *puVar7 = 0x660;
  if ((*(uint *)(param_3 + 0x19c) & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x1a0);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 1) {
      uVar11 = FUN_100a8630(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 4) {
      uVar11 = FUN_100a8630(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x10;
    if (*(char *)(param_3 + 0x1b2) == '\0') {
      if (bVar10) {
        uVar11 = FUN_100a8630(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_100a8630(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x40) {
        uVar11 = FUN_100a8630(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  if ((*(uint *)(param_3 + 0x19c) >> 1 & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x1a0);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 2) {
      uVar11 = FUN_100a86a8(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 8) {
      uVar11 = FUN_100a86a8(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x20;
    if (*(char *)(param_3 + 0x1b2) == '\0') {
      if (bVar10) {
        uVar11 = FUN_100a86a8(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_100a86a8(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x80) {
        uVar11 = FUN_100a86a8(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  return;
}

