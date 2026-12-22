/*
 * FUN_1800835b4 at 1800835b4
 * undefined __fastcall FUN_1800835b4(undefined8 param_1, longlong param_2)
 * Address ranges: 1800835b4-180083803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800835b4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  lVar1 = *(longlong *)(param_2 + 0x1b0);
  *(undefined4 *)(param_2 + 0x1c1) = 0;
  iVar4 = 0;
  *(undefined2 *)(param_2 + 0x1c5) = 0;
  *(undefined1 *)(param_2 + 0x1c8) = 1;
  do {
    uVar3 = (*(uint *)(lVar1 + 0x20) & *(uint *)(lVar1 + 0xc)) >> ((byte)iVar4 & 0x1f) & 7;
    if (uVar3 == 1) {
LAB_180083603:
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
    }
    else if (uVar3 == 2) {
LAB_18008365f:
      *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 1;
    }
    else if (uVar3 == 3) {
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
      if ((*(uint *)(lVar1 + 0x44) & 0x20000000) != 0) goto LAB_18008365f;
    }
    else if (uVar3 == 4) goto LAB_180083603;
    iVar4 = iVar4 + 3;
  } while (iVar4 != 0x18);
  if ((*(uint *)(lVar1 + 0x44) >> 0x1a & 1) == 0) {
    if ((*(byte *)(param_2 + 0x1ac) & 2) == 0) goto LAB_18008369a;
    *(undefined1 *)(param_2 + 0x1c8) = 0;
  }
  else {
    uVar3 = *(uint *)(lVar1 + 0x44) >> 0x18 & 3;
    if (((uVar3 == 1) || (uVar3 == 2)) || (uVar3 == 3)) {
      *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 2;
      *(undefined1 *)(param_2 + 0x1c8) = 0;
      goto LAB_18008369a;
    }
    if ((*(byte *)(param_2 + 0x1ac) & 2) == 0) goto LAB_18008369a;
  }
  *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
LAB_18008369a:
  pbVar5 = (byte *)(param_2 + 0x1ac);
  cVar2 = -(char)((int)*(undefined4 *)(lVar1 + 0x44) >> 0x1f);
  *(char *)(param_2 + 0x1c9) = cVar2;
  if (cVar2 == '\0') {
    if ((*pbVar5 & 1) != 0) {
      *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 0xf;
    }
    if ((*pbVar5 & 2) == 0) {
      return;
    }
    *(undefined1 *)(param_2 + 0x1c8) = 0;
  }
  else {
    iVar4 = 0;
    do {
      if ((*(uint *)(lVar1 + 0x28) >> ((byte)iVar4 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)(lVar1 + 0x28) < 0) && ((*pbVar5 & 4) != 0)) {
          *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) | 4;
        }
        else {
          *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 4;
        }
        if ((((byte)(*(uint *)(lVar1 + 0x24) >> ((byte)iVar4 & 0x1f)) & 7) != 3) ||
           ((*(uint *)(lVar1 + 0x44) & 0x20100000) == 0x20100000)) {
          *(byte *)(param_2 + 0x1c1) = *(byte *)(param_2 + 0x1c1) | 4;
        }
        *(undefined1 *)(param_2 + 0x1ca) = 1;
      }
      iVar4 = iVar4 + 3;
    } while (iVar4 != 0x18);
    cVar2 = *(char *)(param_2 + 0x1ca);
    if ((cVar2 != '\0') && ((*(uint *)(lVar1 + 0x44) & 0x100000) != 0)) {
      *(undefined1 *)(param_2 + 0x1c8) = 0;
    }
    if ((*pbVar5 & 1) != 0) {
      if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 3) == 1) {
        *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 7;
      }
      if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 0xc) == 4) {
        *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 7;
      }
      uVar3 = *(uint *)(lVar1 + 0x2c) & 0x30;
      if (cVar2 == '\0') {
        if (uVar3 == 0x10) {
          *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 8;
        }
      }
      else {
        if (uVar3 == 0x10) {
          *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 0xf;
        }
        if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 0xc0) == 0x40) {
          *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 7;
        }
      }
    }
    if ((*pbVar5 & 2) == 0) {
      return;
    }
    if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 3) == 2) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 0xc) == 8) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    uVar3 = *(uint *)(lVar1 + 0x2c) & 0x30;
    if (cVar2 == '\0') {
      if (uVar3 != 0x20) {
        return;
      }
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
      return;
    }
    if (uVar3 == 0x20) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 0xf;
    }
    if (((byte)*(undefined4 *)(lVar1 + 0x2c) & 0xc0) != 0x80) {
      return;
    }
  }
  *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
  return;
}

