/*
 * FUN_1005acdb at 1005acdb
 * undefined __stdcall FUN_1005acdb(int param_1)
 * Address ranges: 1005acdb-1005af35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005acdb(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x1a5) = 0;
  *(undefined2 *)(param_1 + 0x1a9) = 0;
  *(undefined1 *)(param_1 + 0x1ac) = 1;
  do {
    uVar3 = (*(uint *)(iVar1 + 0x20) & *(uint *)(iVar1 + 0xc)) >> ((byte)iVar4 & 0x1f) & 7;
    if (uVar3 == 1) {
      *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 1;
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 1;
    }
    else if (uVar3 == 2) {
LAB_1005ad3c:
      *(byte *)(param_1 + 0x1a7) = *(byte *)(param_1 + 0x1a7) | 1;
    }
    else if (uVar3 == 3) {
      *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 1;
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 1;
      if (((byte)((uint)*(undefined4 *)(iVar1 + 0x44) >> 0x1d) & 1) != 0) goto LAB_1005ad3c;
    }
    iVar4 = iVar4 + 3;
  } while (iVar4 != 0x18);
  if (((byte)(*(uint *)(iVar1 + 0x44) >> 0x1a) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x198) & 2) == 0) goto LAB_1005adb5;
    *(undefined1 *)(param_1 + 0x1ac) = 0;
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0x44) >> 0x18 & 3;
    if (((uVar3 == 1) || (uVar3 == 2)) || (uVar3 == 3)) {
      *(byte *)(param_1 + 0x1a7) = *(byte *)(param_1 + 0x1a7) | 2;
      *(undefined1 *)(param_1 + 0x1ac) = 0;
      goto LAB_1005adb5;
    }
    if ((*(byte *)(param_1 + 0x198) & 2) == 0) goto LAB_1005adb5;
  }
  *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 8;
LAB_1005adb5:
  cVar2 = -(char)((int)*(undefined4 *)(iVar1 + 0x44) >> 0x1f);
  *(char *)(param_1 + 0x1ad) = cVar2;
  if (cVar2 == '\0') {
    if ((*(byte *)(param_1 + 0x198) & 1) != 0) {
      *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 0xf;
    }
    if ((*(byte *)(param_1 + 0x198) & 2) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x1ac) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x19c);
    iVar4 = 0;
    do {
      if ((*(uint *)(iVar1 + 0x28) >> ((byte)iVar4 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)(iVar1 + 0x28) < 0) && ((*(byte *)(param_1 + 0x198) & 4) != 0)) {
          *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) | 4;
        }
        else {
          *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 4;
        }
        if ((((byte)(*(uint *)(iVar1 + 0x24) >> ((byte)iVar4 & 0x1f)) & 7) != 3) ||
           (((*(uint *)(iVar1 + 0x44) >> 0x14 & 1) != 0 &&
            ((*(uint *)(iVar1 + 0x44) >> 0x1d & 1) != 0)))) {
          *(byte *)(param_1 + 0x1a5) = *(byte *)(param_1 + 0x1a5) | 4;
        }
        *(undefined1 *)(param_1 + 0x1ae) = 1;
      }
      iVar4 = iVar4 + 3;
    } while (iVar4 != 0x18);
    cVar2 = *(char *)(param_1 + 0x1ae);
    iVar1 = *(int *)(param_1 + 0x19c);
    if ((cVar2 != '\0') && ((*(uint *)(iVar1 + 0x44) >> 0x14 & 1) != 0)) {
      *(undefined1 *)(param_1 + 0x1ac) = 0;
    }
    if ((*(uint *)(param_1 + 0x198) & 1) != 0) {
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 3) == 1) {
        *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 7;
      }
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc) == 4) {
        *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 7;
      }
      uVar3 = *(uint *)(iVar1 + 0x2c) & 0x30;
      if (cVar2 == '\0') {
        if (uVar3 == 0x10) {
          *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 8;
        }
      }
      else {
        if (uVar3 == 0x10) {
          *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 0xf;
        }
        if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc0) == 0x40) {
          *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) | 7;
        }
      }
    }
    if ((*(uint *)(param_1 + 0x198) & 2) == 0) {
      return;
    }
    if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 3) == 2) {
      *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 7;
    }
    if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc) == 8) {
      *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 7;
    }
    uVar3 = *(uint *)(iVar1 + 0x2c) & 0x30;
    if (cVar2 == '\0') {
      if (uVar3 != 0x20) {
        return;
      }
      *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 8;
      return;
    }
    if (uVar3 == 0x20) {
      *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 0xf;
    }
    if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x2c) & 0xc0) != 0x80) {
      return;
    }
  }
  *(byte *)(param_1 + 0x1aa) = *(byte *)(param_1 + 0x1aa) | 7;
  return;
}

