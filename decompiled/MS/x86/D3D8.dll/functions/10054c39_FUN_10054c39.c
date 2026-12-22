/*
 * FUN_10054c39 at 10054c39
 * undefined __stdcall FUN_10054c39(int param_1)
 * Address ranges: 10054c39-10054f31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054c39(int param_1)

{
  uint *puVar1;
  sbyte sVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  
  FUN_1005acdb(param_1);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x19c) + 0x44);
  FUN_1005709e(param_1,0,7);
  if ((((*(char *)(param_1 + 0x1a6) != '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) ||
      ((*(uint *)(param_1 + 0x480) & 0x200) != 0)) && ((*(byte *)(param_1 + 0x198) & 4) != 0)) {
    FUN_1005709e(param_1,3,7);
  }
  if ((uVar3 >> 0x15 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0x198);
    if ((uVar3 & 0x10000) != 0) {
      FUN_1005709e(param_1,0xf,7);
      uVar3 = *(uint *)(param_1 + 0x198);
    }
    if (((*(char *)(param_1 + 0x1a6) != '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) &&
       ((uVar3 & 0x20000) != 0)) {
      FUN_1005709e(param_1,0x10,7);
    }
  }
  if ((*(uint *)(param_1 + 0x198) & 0x800) != 0) {
    FUN_1005709e(param_1,1,1);
  }
  if ((*(uint *)(param_1 + 0x198) & 0x1000) != 0) {
    FUN_1005709e(param_1,1,2);
  }
  if ((*(uint *)(param_1 + 0x198) & 0x2000) != 0) {
    FUN_1005709e(param_1,1,4);
  }
  if ((*(byte *)(param_1 + 0x198) & 2) != 0) {
    FUN_1005709e(param_1,6,8);
  }
  iVar4 = 0;
  do {
    puVar1 = *(uint **)(param_1 + 0x19c);
    if (((puVar1[8] & puVar1[3]) >> ((byte)iVar4 & 0x1f) & 7) == 0) {
      uVar3 = (puVar1[5] & puVar1[4] & *puVar1) >> ((byte)iVar4 & 0x1f) & 7;
      sVar2 = (sbyte)uVar3;
      if ((*(uint *)(param_1 + 0x198) & 8 << sVar2) != 0) {
        FUN_1005709e(param_1,uVar3 + 7,
                     (byte)(0xf >> (4 - ((byte)((puVar1[6] & puVar1[1]) >> sVar2 * '\x03') & 7) &
                                   0x1f)));
      }
    }
    iVar4 = iVar4 + 3;
  } while (iVar4 != 0x18);
  if (*(char *)(param_1 + 0x1ad) == '\0') {
    if ((*(byte *)(param_1 + 0x198) & 1) != 0) {
      FUN_1005709e(param_1,5,0xf);
    }
    if ((*(byte *)(param_1 + 0x198) & 0x80) == 0) goto LAB_10054eeb;
LAB_10054ee1:
    bVar5 = 7;
  }
  else {
    iVar4 = 0;
    do {
      if ((*(uint *)(*(int *)(param_1 + 0x19c) + 0x28) >> ((byte)iVar4 & 0x1f) & 7) != 0) {
        *(undefined1 *)(param_1 + 0x1ae) = 1;
      }
      iVar4 = iVar4 + 3;
    } while (iVar4 != 0x18);
    if ((*(byte *)(param_1 + 0x198) & 1) != 0) {
      if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 3) == 1) {
        FUN_1005709e(param_1,5,7);
      }
      if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0xc) == 4) {
        FUN_1005709e(param_1,5,7);
      }
      uVar3 = *(uint *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0x30;
      if (*(char *)(param_1 + 0x1ae) == '\0') {
        if (uVar3 == 0x10) {
          bVar5 = 8;
          goto LAB_10054e41;
        }
      }
      else {
        if (uVar3 == 0x10) {
          FUN_1005709e(param_1,5,0xf);
        }
        if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0xc0) == 0x40) {
          bVar5 = 7;
LAB_10054e41:
          FUN_1005709e(param_1,5,bVar5);
        }
      }
    }
    if ((*(byte *)(param_1 + 0x198) & 2) == 0) goto LAB_10054eeb;
    if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 3) == 2) {
      FUN_1005709e(param_1,6,7);
    }
    if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0xc) == 8) {
      FUN_1005709e(param_1,6,7);
    }
    uVar3 = *(uint *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0x30;
    if (*(char *)(param_1 + 0x1ae) != '\0') {
      if (uVar3 == 0x20) {
        FUN_1005709e(param_1,6,0xf);
      }
      if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0xc0) != 0x80)
      goto LAB_10054eeb;
      goto LAB_10054ee1;
    }
    if (uVar3 != 0x20) goto LAB_10054eeb;
    bVar5 = 8;
  }
  FUN_1005709e(param_1,6,bVar5);
LAB_10054eeb:
  uVar3 = 0;
  if ((*(uint *)(param_1 + 0x480) & 0x200) != 0) {
    for (; uVar3 < *(uint *)(param_1 + 0x148); uVar3 = uVar3 + 1) {
      if (*(char *)(uVar3 + 0x136 + param_1) == '\x03') {
        *(undefined1 *)(param_1 + 0x136 + *(uint *)(param_1 + 0x148)) = 0x11;
        *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
        *(undefined1 *)(param_1 + 0x135) = 7;
        return;
      }
    }
  }
  return;
}

