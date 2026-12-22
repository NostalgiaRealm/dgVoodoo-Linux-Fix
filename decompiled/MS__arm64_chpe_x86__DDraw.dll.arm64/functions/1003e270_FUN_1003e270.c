/*
 * FUN_1003e270 at 1003e270
 * undefined FUN_1003e270(void)
 * Address ranges: 1003e270-1003e5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1003e270(undefined8 param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  bVar3 = 0;
  if ((uVar1 & (*(uint *)(param_3 + 4) ^ 0xffffffff)) == 0) {
    bVar3 = 1;
    if (((uVar1 & 1) != 0) &&
       ((((*(int *)(param_2 + 0x68) != *(int *)(param_3 + 0x68) ||
          (*(int *)(param_2 + 0x6c) != *(int *)(param_3 + 0x6c))) ||
         (*(int *)(param_2 + 0x70) != *(int *)(param_3 + 0x70))) ||
        (bVar3 = 1, *(int *)(param_2 + 0x74) != *(int *)(param_3 + 0x74))))) {
      bVar3 = 0;
    }
    if (((uVar1 >> 1 & 1) != 0) && (*(int *)(param_2 + 8) != *(int *)(param_3 + 8))) {
      bVar3 = 0;
    }
    if (((uVar1 >> 2 & 1) != 0) && (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0xc))) {
      bVar3 = 0;
    }
    if (((uVar1 >> 3 & 1) != 0) && (*(int *)(param_2 + 0x10) != *(int *)(param_3 + 0x10))) {
      bVar3 = 0;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x14) == *(int *)(param_3 + 0x14) & bVar3;
    }
    if ((uVar1 >> 7 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x1c) == *(int *)(param_3 + 0x1c) & bVar3;
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x24) == *(int *)(param_3 + 0x24) & bVar3;
    }
    if ((uVar1 >> 0xc & 1) != 0) {
      bVar2 = FUN_10054720(param_2 + 0x48,param_3 + 0x48,0);
      bVar3 = bVar2 & bVar3;
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      if ((*(int *)(param_2 + 0x2c) != *(int *)(param_3 + 0x2c)) ||
         (bVar2 = 1, *(int *)(param_2 + 0x28) != *(int *)(param_3 + 0x28))) {
        bVar2 = 0;
      }
      bVar3 = bVar2 & bVar3;
    }
    if ((uVar1 >> 0xe & 1) != 0) {
      if ((*(int *)(param_2 + 0x34) != *(int *)(param_3 + 0x34)) ||
         (bVar2 = 1, *(int *)(param_2 + 0x30) != *(int *)(param_3 + 0x30))) {
        bVar2 = 0;
      }
      bVar3 = bVar2 & bVar3;
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      if ((*(int *)(param_2 + 0x3c) != *(int *)(param_3 + 0x3c)) ||
         (bVar2 = 1, *(int *)(param_2 + 0x38) != *(int *)(param_3 + 0x38))) {
        bVar2 = 0;
      }
      bVar3 = bVar2 & bVar3;
    }
    if ((uVar1 >> 0x10 & 1) != 0) {
      if ((*(int *)(param_2 + 0x44) != *(int *)(param_3 + 0x44)) ||
         (bVar2 = 1, *(int *)(param_2 + 0x40) != *(int *)(param_3 + 0x40))) {
        bVar2 = 0;
      }
      bVar3 = bVar2 & bVar3;
    }
    if ((uVar1 >> 0x11 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x18) == *(int *)(param_3 + 0x18) & bVar3;
    }
    if ((uVar1 >> 0x12 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x18) == *(int *)(param_3 + 0x18) & bVar3;
    }
    if ((uVar1 >> 0x13 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x10) == *(int *)(param_3 + 0x10) & bVar3;
    }
    if ((uVar1 >> 0x14 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x78) == *(int *)(param_3 + 0x78) & bVar3;
    }
    if ((uVar1 >> 0x15 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x48) == *(int *)(param_3 + 0x48) & bVar3;
    }
    if ((uVar1 >> 0x16 & 1) != 0) {
      bVar3 = *(int *)(param_2 + 0x18) == *(int *)(param_3 + 0x18) & bVar3;
    }
  }
  return bVar3;
}

