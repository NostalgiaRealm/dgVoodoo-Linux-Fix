/*
 * FUN_1003bbc0 at 1003bbc0
 * undefined __stdcall FUN_1003bbc0(int param_1, char param_2)
 * Address ranges: 1003bbc0-1003be3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003bbc0(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x189) = 0;
  iVar1 = *(int *)(param_1 + 0x180);
  *(undefined2 *)(param_1 + 0x18d) = 0;
  *(undefined1 *)(param_1 + 400) = 1;
  do {
    uVar4 = (*(uint *)(iVar1 + 0x20) & *(uint *)(iVar1 + 0xc)) >> ((byte)iVar5 & 0x1f) & 7;
    if (uVar4 == 1) {
      *(byte *)(param_1 + 0x18a) = *(byte *)(param_1 + 0x18a) | 1;
      *(byte *)(param_1 + 0x18c) = *(byte *)(param_1 + 0x18c) | 1;
    }
    else if (uVar4 == 2) {
LAB_1003bc22:
      *(byte *)(param_1 + 0x18b) = *(byte *)(param_1 + 0x18b) | 1;
    }
    else if (uVar4 == 3) {
      *(byte *)(param_1 + 0x18a) = *(byte *)(param_1 + 0x18a) | 1;
      *(byte *)(param_1 + 0x18c) = *(byte *)(param_1 + 0x18c) | 1;
      if (((byte)((uint)*(undefined4 *)(iVar1 + 0x44) >> 0x1d) & 1) != 0) goto LAB_1003bc22;
    }
    iVar5 = iVar5 + 3;
  } while (iVar5 != 0x18);
  if (((byte)(*(uint *)(iVar1 + 0x44) >> 0x1a) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x17c) & 2) == 0) goto LAB_1003bc9b;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x44) >> 0x18 & 3;
    if (((uVar4 == 1) || (uVar4 == 2)) || (uVar4 == 3)) {
      *(byte *)(param_1 + 0x18b) = *(byte *)(param_1 + 0x18b) | 2;
      *(undefined1 *)(param_1 + 400) = 0;
      goto LAB_1003bc9b;
    }
    if ((*(byte *)(param_1 + 0x17c) & 2) == 0) goto LAB_1003bc9b;
  }
  *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 8;
LAB_1003bc9b:
  puVar6 = (uint *)(param_1 + 0x17c);
  bVar2 = (byte)((uint)*(undefined4 *)(iVar1 + 0x44) >> 0x18);
  bVar3 = bVar2 >> 7;
  *(byte *)(param_1 + 0x191) = bVar2 >> 7;
  if (param_2 != '\0') {
    bVar3 = (byte)(*puVar6 >> 2) & bVar2 >> 7;
    *(byte *)(param_1 + 0x191) = bVar3;
  }
  if (bVar3 == 0) {
    if ((*(byte *)puVar6 & 1) != 0) {
      *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 0xf;
    }
    if ((*(byte *)puVar6 & 2) != 0) {
      *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 7;
      *(undefined1 *)(param_1 + 400) = 0;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x180);
    _param_2 = 0;
    do {
      if ((*(uint *)(iVar1 + 0x28) >> ((byte)_param_2 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)(iVar1 + 0x28) < 0) && ((*(byte *)(param_1 + 0x17c) & 4) != 0)) {
          *(byte *)(param_1 + 0x188) = *(byte *)(param_1 + 0x188) | 4;
        }
        else {
          *(byte *)(param_1 + 0x18a) = *(byte *)(param_1 + 0x18a) | 4;
        }
        if ((((byte)(*(uint *)(iVar1 + 0x24) >> ((byte)_param_2 & 0x1f)) & 7) != 3) ||
           (((*(uint *)(iVar1 + 0x44) >> 0x14 & 1) != 0 &&
            ((*(uint *)(iVar1 + 0x44) >> 0x1d & 1) != 0)))) {
          *(byte *)(param_1 + 0x189) = *(byte *)(param_1 + 0x189) | 4;
        }
        *(undefined1 *)(param_1 + 0x192) = 1;
      }
      _param_2 = _param_2 + 3;
    } while (_param_2 != 0x18);
    iVar1 = *(int *)(param_1 + 0x180);
    if ((*(char *)(param_1 + 0x192) != '\0') && ((*(uint *)(iVar1 + 0x44) >> 0x14 & 1) != 0)) {
      *(undefined1 *)(param_1 + 400) = 0;
    }
    if ((*(byte *)puVar6 & 1) != 0) {
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 3) == 1) {
        *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 7;
      }
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc) == 4) {
        *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 7;
      }
      uVar4 = *(uint *)(iVar1 + 0x2c) & 0x30;
      if (*(char *)(param_1 + 0x192) == '\0') {
        if (uVar4 == 0x10) {
          *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 8;
        }
      }
      else {
        if (uVar4 == 0x10) {
          *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 0xf;
        }
        if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc0) == 0x40) {
          *(byte *)(param_1 + 0x18d) = *(byte *)(param_1 + 0x18d) | 7;
        }
      }
    }
    if ((*(byte *)puVar6 & 2) != 0) {
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 3) == 2) {
        *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 7;
      }
      if (((byte)*(undefined4 *)(iVar1 + 0x2c) & 0xc) == 8) {
        *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 7;
      }
      uVar4 = *(uint *)(iVar1 + 0x2c) & 0x30;
      if (*(char *)(param_1 + 0x192) == '\0') {
        if (uVar4 == 0x20) {
          *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 8;
        }
      }
      else {
        if (uVar4 == 0x20) {
          *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 0xf;
        }
        if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x180) + 0x2c) & 0xc0) == 0x80) {
          *(byte *)(param_1 + 0x18e) = *(byte *)(param_1 + 0x18e) | 7;
        }
      }
    }
  }
  return;
}

