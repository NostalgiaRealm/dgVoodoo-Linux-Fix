/*
 * FUN_1004c510 at 1004c510
 * undefined FUN_1004c510(void)
 * Address ranges: 1004c510-1004c7d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c510(undefined4 param_1,undefined4 param_2,int param_3)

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
  
  uVar11 = *(undefined4 *)(param_3 + 0xb4);
  puVar1 = (undefined4 *)(param_3 + 0x148);
  puVar2 = (undefined4 *)(param_3 + 0x144);
  puVar3 = (undefined4 *)(param_3 + 0x150);
  puVar4 = (undefined4 *)(param_3 + 0x154);
  *puVar2 = uVar11;
  *puVar1 = 0x640;
  puVar5 = (undefined4 *)(param_3 + 0x14c);
  puVar6 = (undefined4 *)(param_3 + 0x158);
  *puVar5 = uVar11;
  *puVar3 = 0x660;
  puVar7 = (undefined4 *)(param_3 + 0x160);
  *puVar4 = *(undefined4 *)(param_3 + 0xb0);
  *puVar6 = 0x630;
  puVar8 = (undefined4 *)(param_3 + 0x15c);
  *puVar8 = uVar11;
  *puVar7 = 0x650;
  if ((*(uint *)(param_3 + 0x17c) & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x180);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 1) {
      uVar11 = FUN_1004e750(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 4) {
      uVar11 = FUN_1004e750(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x10;
    if (*(char *)(param_3 + 0x192) == '\0') {
      if (bVar10) {
        uVar11 = FUN_1004e750(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_1004e750(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x40) {
        uVar11 = FUN_1004e750(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  if ((*(uint *)(param_3 + 0x17c) >> 1 & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x180);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 2) {
      uVar11 = FUN_1004e7c8(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 8) {
      uVar11 = FUN_1004e7c8(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x20;
    if (*(char *)(param_3 + 0x192) == '\0') {
      if (bVar10) {
        uVar11 = FUN_1004e7c8(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_1004e7c8(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x80) {
        uVar11 = FUN_1004e7c8(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  return;
}

