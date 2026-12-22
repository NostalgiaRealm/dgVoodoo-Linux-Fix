/*
 * FUN_180024ae8 at 180024ae8
 * undefined8 __cdecl FUN_180024ae8(longlong param_1, int param_2)
 * Address ranges: 180024ae8-180024ccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024ae8(longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar6;
  
  if ((*(uint *)(param_1 + 0x2b4c) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x2a6c) = 1;
    *(undefined1 *)(param_1 + 0x3170) = 1;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x2c84) = 1;
      *(undefined4 *)(param_1 + 0x2a80) = 8;
      *(undefined4 *)(param_1 + 0x2a90) = 8;
      *(undefined4 *)(param_1 + 0x2a78) = 2;
      *(undefined4 *)(param_1 + 0x2a7c) = 3;
      *(undefined4 *)(param_1 + 0x2a88) = 2;
      *(undefined4 *)(param_1 + 0x2a8c) = 3;
      uVar4 = *(undefined4 *)(&DAT_180063e48 + (longlong)*(int *)(param_1 + 0x2b74) * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x2a64);
      uVar2 = *(undefined4 *)(param_1 + 0x2c18);
      *(undefined4 *)(param_1 + 0x2c18) = 0;
      *(undefined4 *)(param_1 + 0x2a64) = 0;
      *(undefined4 *)(param_1 + 0x2a68) = uVar4;
      *(undefined4 *)(param_1 + 0x2b50) = *(undefined4 *)(param_1 + 0x2c0c);
      *(undefined4 *)(param_1 + 0x2b54) = uVar1;
      bVar5 = *(byte *)(param_1 + 0x2abc);
      *(undefined1 *)(param_1 + 0x2abc) = 0;
      *(undefined4 *)(param_1 + 0x2c0c) = 0xff0004;
      *(undefined4 *)(param_1 + 0x2b58) = uVar2;
      *(uint *)(param_1 + 0x2b5c) = (uint)bVar5;
      *(undefined2 *)(param_1 + 0x2be0) = 0x101;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2a80) = 3;
    *(undefined4 *)(param_1 + 0x2a90) = 3;
    *(undefined4 *)(param_1 + 0x2c84) = 0;
    param_2 = param_2 + -1;
    *(undefined4 *)(param_1 + 0x2a78) = 1;
    *(undefined4 *)(param_1 + 0x2a7c) = 1;
    *(undefined4 *)(param_1 + 0x2a64) = *(undefined4 *)(param_1 + 0x2b54);
    *(undefined4 *)(param_1 + 0x2a68) = 8;
    *(undefined4 *)(param_1 + 0x2a88) = 1;
    *(undefined4 *)(param_1 + 0x2a8c) = 1;
    *(undefined4 *)(param_1 + 0x2c0c) = *(undefined4 *)(param_1 + 0x2b50);
    *(char *)(param_1 + 0x2abc) = (char)*(undefined4 *)(param_1 + 0x2b5c);
    *(undefined2 *)(param_1 + 0x2be0) = 0x101;
    *(undefined4 *)(param_1 + 0x2c18) = *(undefined4 *)(param_1 + 0x2b58);
  }
  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x2b4c) & 1) != 0) {
    if (param_2 == 0) {
      iVar3 = *(int *)(param_1 + 0x2c7c);
      uVar6 = 0;
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x2aa0) != 0)) {
        *(undefined4 *)(param_1 + 0x2c7c) = 0;
        uVar1 = *(undefined4 *)(param_1 + 0x2aa4);
        *(int *)(param_1 + 0x2b50) = iVar3;
        *(undefined4 *)(param_1 + 0x2b54) = *(undefined4 *)(param_1 + 0x2aac);
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x2b60) = *(undefined4 *)(param_1 + 0x2ab0);
        *(undefined4 *)(param_1 + 0x2b64) = *(undefined4 *)(param_1 + 0x2ab4);
        *(undefined8 *)(param_1 + 0x2aac) = 0x100000001;
        *(undefined8 *)(param_1 + 0x2aa4) = 0x300000001;
        *(undefined4 *)(param_1 + 0x2b58) = *(undefined4 *)(param_1 + 0x2ab8);
        *(undefined4 *)(param_1 + 0x2b5c) = uVar1;
        *(undefined8 *)(param_1 + 0x2ab4) = 0x100000002;
        uVar1 = *(undefined4 *)(param_1 + 0x2c0c);
        *(undefined4 *)(param_1 + 0x2c0c) = 0xff0004;
        uVar2 = *(undefined4 *)(param_1 + 0x2a64);
        *(undefined4 *)(param_1 + 0x2a64) = 0;
        *(undefined4 *)(param_1 + 0x2b68) = uVar1;
        *(undefined4 *)(param_1 + 0x2b6c) = uVar2;
        uVar1 = *(undefined4 *)(param_1 + 0x2c18);
        *(undefined4 *)(param_1 + 0x2c18) = 0;
        *(undefined4 *)(param_1 + 0x2b70) = uVar1;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x2c7c) = *(undefined4 *)(param_1 + 0x2b50);
      *(undefined4 *)(param_1 + 0x2aa4) = *(undefined4 *)(param_1 + 0x2b5c);
      *(undefined4 *)(param_1 + 0x2aa8) = 2;
      *(undefined4 *)(param_1 + 0x2ab4) = *(undefined4 *)(param_1 + 0x2b64);
      *(undefined4 *)(param_1 + 0x2ab8) = *(undefined4 *)(param_1 + 0x2b58);
      *(undefined4 *)(param_1 + 0x2aac) = *(undefined4 *)(param_1 + 0x2b54);
      *(undefined4 *)(param_1 + 0x2ab0) = *(undefined4 *)(param_1 + 0x2b60);
      *(undefined4 *)(param_1 + 0x2a64) = *(undefined4 *)(param_1 + 0x2b6c);
      *(undefined4 *)(param_1 + 0x2c0c) = *(undefined4 *)(param_1 + 0x2b68);
      *(undefined4 *)(param_1 + 0x2c18) = *(undefined4 *)(param_1 + 0x2b70);
    }
    *(undefined1 *)(param_1 + 0x2be1) = 1;
    *(undefined1 *)(param_1 + 0x2be0) = 1;
    *(undefined1 *)(param_1 + 0x3170) = 1;
  }
  return uVar6;
}

