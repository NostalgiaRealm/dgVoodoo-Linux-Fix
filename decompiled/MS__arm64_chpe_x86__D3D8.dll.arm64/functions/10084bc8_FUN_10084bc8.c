/*
 * FUN_10084bc8 at 10084bc8
 * undefined FUN_10084bc8(void)
 * Address ranges: 10084bc8-10084e8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084bc8(undefined4 param_1,undefined4 param_2,int param_3)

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
  puVar1 = (undefined4 *)(param_3 + 0x164);
  puVar2 = (undefined4 *)(param_3 + 0x160);
  puVar3 = (undefined4 *)(param_3 + 0x16c);
  puVar4 = (undefined4 *)(param_3 + 0x170);
  *puVar2 = uVar11;
  *puVar1 = 0x630;
  puVar5 = (undefined4 *)(param_3 + 0x168);
  puVar6 = (undefined4 *)(param_3 + 0x174);
  *puVar5 = uVar11;
  *puVar3 = 0x650;
  puVar7 = (undefined4 *)(param_3 + 0x17c);
  *puVar4 = *(undefined4 *)(param_3 + 0xc0);
  *puVar6 = 0x620;
  puVar8 = (undefined4 *)(param_3 + 0x178);
  *puVar8 = uVar11;
  *puVar7 = 0x640;
  if ((*(uint *)(param_3 + 0x198) & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x19c);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 1) {
      uVar11 = FUN_10086cf0(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 4) {
      uVar11 = FUN_10086cf0(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x10;
    if (*(char *)(param_3 + 0x1ae) == '\0') {
      if (bVar10) {
        uVar11 = FUN_10086cf0(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_10086cf0(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x40) {
        uVar11 = FUN_10086cf0(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  if ((*(uint *)(param_3 + 0x198) >> 1 & 1) != 0) {
    piVar9 = (int *)(param_3 + 0x19c);
    if ((*(uint *)(*piVar9 + 0x2c) & 3) == 2) {
      uVar11 = FUN_10086d68(param_1,param_2,param_3);
      *puVar2 = uVar11;
      *puVar1 = 0xffffffff;
    }
    if ((*(uint *)(*piVar9 + 0x2c) & 0xc) == 8) {
      uVar11 = FUN_10086d68(param_1,param_2,param_3);
      *puVar3 = 0xffffffff;
      *puVar5 = uVar11;
    }
    bVar10 = (*(uint *)(*piVar9 + 0x2c) & 0x30) == 0x20;
    if (*(char *)(param_3 + 0x1ae) == '\0') {
      if (bVar10) {
        uVar11 = FUN_10086d68(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
    }
    else {
      if (bVar10) {
        uVar11 = FUN_10086d68(param_1,param_2,param_3);
        *puVar6 = 0xffffffff;
        *puVar4 = uVar11;
      }
      if ((*(uint *)(*piVar9 + 0x2c) & 0xc0) == 0x80) {
        uVar11 = FUN_10086d68(param_1,param_2,param_3);
        *puVar8 = uVar11;
        *puVar7 = 0xffffffff;
      }
    }
  }
  return;
}

