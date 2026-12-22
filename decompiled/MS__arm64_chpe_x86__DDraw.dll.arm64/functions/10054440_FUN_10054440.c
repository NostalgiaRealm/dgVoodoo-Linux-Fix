/*
 * FUN_10054440 at 10054440
 * undefined FUN_10054440(void)
 * Address ranges: 10054440-10054697
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054440(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  puVar3 = param_2 + 1;
  *param_1 = *param_2;
  param_1[1] = *puVar3;
  uVar5 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1a) = uVar5;
  if ((*puVar3 >> 1 & 1) != 0) {
    param_1[2] = param_2[2];
  }
  if ((*puVar3 >> 2 & 1) != 0) {
    param_1[3] = param_2[3];
  }
  if ((*puVar3 >> 3 & 1) != 0) {
    param_1[4] = param_2[4];
  }
  if ((*puVar3 >> 0xb & 1) != 0) {
    param_1[9] = param_2[9];
  }
  if ((*puVar3 >> 5 & 1) != 0) {
    param_1[5] = param_2[5];
  }
  if ((*puVar3 >> 6 & 1) != 0) {
    param_1[6] = param_2[6];
  }
  if ((*puVar3 >> 7 & 1) != 0) {
    param_1[7] = param_2[7];
  }
  if ((*puVar3 >> 0xc & 1) != 0) {
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x16) = 0;
    param_1[0x12] = param_2[0x12];
    uVar4 = param_2[0x13];
    param_1[0x13] = uVar4;
    if ((uVar4 >> 2 & 1) == 0) {
      param_1[0x15] = param_2[0x15];
      param_1[0x16] = param_2[0x16];
      param_1[0x17] = param_2[0x17];
      param_1[0x18] = param_2[0x18];
      iVar1 = 100;
      iVar2 = 100;
    }
    else {
      iVar1 = 0x50;
      iVar2 = 0x50;
    }
    *(undefined4 *)((int)param_1 + iVar2) = *(undefined4 *)((int)param_2 + iVar1);
  }
  if ((*puVar3 >> 0xd & 1) != 0) {
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  }
  if ((*puVar3 >> 0xe & 1) != 0) {
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  }
  if ((*puVar3 >> 0xf & 1) != 0) {
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  }
  if ((*puVar3 >> 0x10 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  }
  if ((*puVar3 >> 0x11 & 1) != 0) {
    param_1[6] = param_2[6];
  }
  if ((*puVar3 >> 0x12 & 1) != 0) {
    param_1[6] = param_2[6];
  }
  if (((uint)param_2[1] >> 0x13 & 1) != 0) {
    param_1[4] = param_2[4];
  }
  if ((*puVar3 >> 0x14 & 1) != 0) {
    param_1[0x1e] = param_2[0x1e];
  }
  if ((*puVar3 >> 0x15 & 1) != 0) {
    param_1[0x12] = param_2[0x12];
  }
  if ((*puVar3 >> 0x16 & 1) != 0) {
    param_1[6] = param_2[6];
  }
  return;
}

