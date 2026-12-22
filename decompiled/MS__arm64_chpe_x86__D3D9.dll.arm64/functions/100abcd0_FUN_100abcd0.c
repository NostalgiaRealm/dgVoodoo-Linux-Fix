/*
 * FUN_100abcd0 at 100abcd0
 * undefined FUN_100abcd0(void)
 * Address ranges: 100abcd0-100ac133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100abcd0(undefined8 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  byte bVar11;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  undefined4 *extraout_w11_02;
  undefined4 *extraout_w11_03;
  undefined4 *extraout_w11_04;
  undefined4 *extraout_w11_05;
  undefined4 *extraout_w11_06;
  undefined4 *extraout_w11_07;
  undefined4 *extraout_w11_08;
  undefined4 *extraout_w11_09;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar8 = param_2 + 0x18;
  uVar10 = 0;
  do {
    uVar8 = FUN_101422d8(uVar8,*(undefined4 *)(param_2 + uVar10 * 4 + 300));
    uVar10 = uVar10 + 1;
    *extraout_w11 = 0;
  } while (uVar10 < 0x20);
  uVar10 = 0;
  do {
    uVar6 = *(uint *)(param_2 + uVar10 * 4 + 0xec);
    if ((uVar6 & 0x3f00) == 0) {
      uVar8 = FUN_101422d8(uVar8,uVar6);
      *extraout_w11_00 = 0;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x10);
  uVar12 = (ulonglong)uVar8;
  if ((*(uint *)(param_2 + 0x224) & 0x3f00) == 0) {
    FUN_101422d8(uVar12,*(uint *)(param_2 + 0x224));
    *extraout_w11_01 = 0;
  }
  uVar8 = 0;
  do {
    uVar10 = *(uint *)(param_2 + uVar8 * 4 + 0x2a0);
    if ((uVar10 & 0x3f00) == 0) {
      uVar12 = FUN_101422d8(uVar12 & 0xffffffff,uVar10);
      *extraout_w11_02 = 0;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  uVar13 = uVar12 & 0xffffffff;
  if ((*(uint *)(param_2 + 0x2b0) & 0x3f00) == 0) {
    uVar12 = FUN_101422d8(uVar13,*(uint *)(param_2 + 0x2b0));
    *extraout_w11_03 = 0;
  }
  piVar1 = (int *)(param_2 + 0x10);
  cVar7 = *(char *)(*piVar1 + 0x4aa0);
  if (cVar7 == '\x01') {
    uVar9 = FUN_100abbe8(uVar12,param_2,param_3);
    bVar11 = 0xe;
    if (*(char *)(*piVar1 + 0x443) != '\0') {
      bVar11 = 0;
    }
    uVar9 = FUN_1009f7f0(uVar9,param_2,param_3,4,bVar11 | *(char *)(*piVar1 + 0x442) == '\0');
    uVar9 = FUN_1009f7f0(uVar9,param_2,param_3,2,~*(byte *)(*piVar1 + 0x444));
    uVar9 = FUN_1009f7f0(uVar9,param_2,param_3,3,~*(byte *)(*piVar1 + 0x445));
    uVar8 = 0;
    do {
      uVar9 = FUN_1009f7f0(uVar9,param_2,param_3,uVar8 + 5,~*(byte *)(*piVar1 + uVar8 + 0x446));
      uVar10 = *(uint *)(param_2 + uVar8 * 4 + 0x1fc);
      if ((uVar10 & 0x3f00) == 0) {
        uVar9 = FUN_101422d8(uVar13,uVar10);
        *extraout_w11_05 = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
    if ((*(uint *)(param_2 + 0x1ec) & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*(uint *)(param_2 + 0x1ec));
      *extraout_w11_06 = 0;
    }
    if ((*(uint *)(param_2 + 0x1f0) & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*(uint *)(param_2 + 0x1f0));
      *extraout_w11_07 = 0;
    }
    if ((*(uint *)(param_2 + 500) & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*(uint *)(param_2 + 500));
      *extraout_w11_08 = 0;
    }
    if ((*(uint *)(param_2 + 0x1f8) & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*(uint *)(param_2 + 0x1f8));
      *extraout_w11_09 = 0;
    }
  }
  else if (cVar7 == '\x02') {
    uVar9 = FUN_100abbe8(uVar12,param_2,param_3);
    puVar2 = (uint *)(param_2 + 500);
    uVar9 = FUN_1009fc48(uVar9,param_2,param_3,*puVar2,~*(byte *)(*piVar1 + 0x444),2);
    puVar3 = (uint *)(param_2 + 0x1f8);
    uVar9 = FUN_1009fc48(uVar9,param_2,param_3,*puVar3,~*(byte *)(*piVar1 + 0x445),3);
    puVar4 = (uint *)(param_2 + 0x1ec);
    bVar11 = 0xe;
    if (*(char *)(*piVar1 + 0x443) != '\0') {
      bVar11 = 0;
    }
    uVar9 = FUN_1009fc48(uVar9,param_2,param_3,*puVar4,bVar11 | *(char *)(*piVar1 + 0x442) == '\0',4
                        );
    uVar8 = 0;
    do {
      puVar5 = (uint *)(param_2 + uVar8 * 4 + 0x1fc);
      uVar9 = FUN_1009fc48(uVar9,param_2,param_3,*puVar5,~*(byte *)(*piVar1 + uVar8 + 0x446),
                           uVar8 + 5);
      if ((*puVar5 & 0x3f00) == 0) {
        uVar9 = FUN_101422d8(uVar13,*puVar5);
        *puVar5 = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
    if ((*puVar4 & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*puVar4);
      *puVar4 = 0;
    }
    if ((*(uint *)(param_2 + 0x1f0) & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*(uint *)(param_2 + 0x1f0));
      *extraout_w11_04 = 0;
    }
    if ((*puVar2 & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*puVar2);
      *puVar2 = 0;
    }
    if ((*puVar3 & 0x3f00) == 0) {
      FUN_101422d8(uVar13,*puVar3);
      *puVar3 = 0;
    }
  }
  else if (cVar7 == '\x03') {
    FUN_1009fd50(uVar12,param_2,param_3);
  }
  return;
}

