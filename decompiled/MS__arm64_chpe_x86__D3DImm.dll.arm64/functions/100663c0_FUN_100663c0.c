/*
 * FUN_100663c0 at 100663c0
 * undefined FUN_100663c0(void)
 * Address ranges: 100663c0-10066913
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100663c0(undefined8 param_1,int param_2,int param_3,undefined4 param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  bVar3 = 1;
  if ((uVar1 >> 2 & 1) != 0) {
    bVar3 = *(int *)(param_2 + 8) != 0 ^ param_5;
  }
  if (((uVar1 >> 8 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x3c) & (*(uint *)(param_3 + 0x44) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x3c) & (*(uint *)(param_3 + 0x7c) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 5 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x28) & (*(uint *)(param_3 + 0x30) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x28) & (*(uint *)(param_3 + 0x68) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 6 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x2c) & (*(uint *)(param_3 + 0x34) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x2c) & (*(uint *)(param_3 + 0x6c) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 0xb & 1) != 0) &&
     (((*(uint *)(param_2 + 0x40) & (*(uint *)(param_3 + 0x48) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x40) & (*(uint *)(param_3 + 0x80) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 7 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x30) & (*(uint *)(param_3 + 0x38) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x30) & (*(uint *)(param_3 + 0x70) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 9 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x34) & (*(uint *)(param_3 + 0x3c) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x34) & (*(uint *)(param_3 + 0x74) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 10 & 1) != 0) &&
     (((*(uint *)(param_2 + 0x38) & (*(uint *)(param_3 + 0x40) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x38) & (*(uint *)(param_3 + 0x78) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 0xc & 1) != 0) &&
     (((*(uint *)(param_2 + 0x44) & (*(uint *)(param_3 + 0x4c) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x44) & (*(uint *)(param_3 + 0x84) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 0xe & 1) != 0) &&
     (((*(uint *)(param_2 + 0x4c) & (*(uint *)(param_3 + 0x54) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x4c) & (*(uint *)(param_3 + 0x8c) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 0xd & 1) != 0) &&
     (((*(uint *)(param_2 + 0x48) & (*(uint *)(param_3 + 0x50) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x48) & (*(uint *)(param_3 + 0x88) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 >> 0xf & 1) != 0) &&
     (((*(uint *)(param_2 + 0x50) & (*(uint *)(param_3 + 0x58) ^ 0xffffffff)) != 0 ||
      ((*(uint *)(param_2 + 0x50) & (*(uint *)(param_3 + 0x90) ^ 0xffffffff)) != 0)))) {
    bVar3 = 0;
  }
  if (((uVar1 & 1) != 0) &&
     ((*(uint *)(param_2 + 0xc) & (*(uint *)(param_3 + 8) ^ 0xffffffff)) != 0)) {
    bVar3 = 0;
  }
  if (((uVar1 >> 1 & 1) != 0) && (iVar2 = FUN_100896b0(param_4,param_2 + 0x10,0x10), iVar2 != 0)) {
    bVar3 = 0;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    if ((*(uint *)(param_2 + 0x3c) & (*(uint *)(param_3 + 0x44) ^ 0xffffffff)) != 0) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x30) & *(uint *)(param_2 + 0x28)) != *(uint *)(param_2 + 0x28)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x34) & *(uint *)(param_2 + 0x2c)) != *(uint *)(param_2 + 0x2c)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x48) & *(uint *)(param_2 + 0x40)) != *(uint *)(param_2 + 0x40)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x38) & *(uint *)(param_2 + 0x30)) != *(uint *)(param_2 + 0x30)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x3c) & *(uint *)(param_2 + 0x34)) != *(uint *)(param_2 + 0x34)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x40) & *(uint *)(param_2 + 0x38)) != *(uint *)(param_2 + 0x38)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x4c) & *(uint *)(param_2 + 0x44)) != *(uint *)(param_2 + 0x44)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x54) & *(uint *)(param_2 + 0x4c)) != *(uint *)(param_2 + 0x4c)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x50) & *(uint *)(param_2 + 0x48)) != *(uint *)(param_2 + 0x48)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x58) & *(uint *)(param_2 + 0x50)) != *(uint *)(param_2 + 0x50)) {
      bVar3 = 0;
    }
  }
  if ((uVar1 >> 3 & 1) != 0) {
    if ((*(uint *)(param_2 + 0x3c) & (*(uint *)(param_3 + 0x7c) ^ 0xffffffff)) != 0) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x68) & *(uint *)(param_2 + 0x28)) != *(uint *)(param_2 + 0x28)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x6c) & *(uint *)(param_2 + 0x2c)) != *(uint *)(param_2 + 0x2c)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x80) & *(uint *)(param_2 + 0x40)) != *(uint *)(param_2 + 0x40)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x70) & *(uint *)(param_2 + 0x30)) != *(uint *)(param_2 + 0x30)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x74) & *(uint *)(param_2 + 0x34)) != *(uint *)(param_2 + 0x34)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x78) & *(uint *)(param_2 + 0x38)) != *(uint *)(param_2 + 0x38)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x84) & *(uint *)(param_2 + 0x44)) != *(uint *)(param_2 + 0x44)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x8c) & *(uint *)(param_2 + 0x4c)) != *(uint *)(param_2 + 0x4c)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x88) & *(uint *)(param_2 + 0x48)) != *(uint *)(param_2 + 0x48)) {
      bVar3 = 0;
    }
    if ((*(uint *)(param_3 + 0x90) & *(uint *)(param_2 + 0x50)) != *(uint *)(param_2 + 0x50)) {
      bVar3 = 0;
    }
  }
  return bVar3;
}

