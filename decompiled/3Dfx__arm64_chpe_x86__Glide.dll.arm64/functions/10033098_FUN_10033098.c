/*
 * FUN_10033098 at 10033098
 * undefined FUN_10033098(void)
 * Address ranges: 10033098-10033473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10033098(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  if ((*(uint *)(param_1 + 0x2b2c) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x2a4c) = 1;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x2a6c) = 3;
      *(undefined4 *)(param_1 + 0x2c64) = 1;
      *(undefined4 *)(param_1 + 0x2a68) = 2;
      *(undefined4 *)(param_1 + 0x2a5c) = 3;
      *(undefined4 *)(param_1 + 0x2a58) = 2;
      uVar4 = *(undefined4 *)(&DAT_100a0e50 + *(int *)(param_1 + 0x2b54) * 4);
      *(undefined4 *)(param_1 + 0x2a60) = 8;
      *(undefined4 *)(param_1 + 0x2a48) = uVar4;
      *(undefined4 *)(param_1 + 0x2a70) = 8;
      *(undefined4 *)(param_1 + 0x2b30) = *(undefined4 *)(param_1 + 0x2bec);
      *(undefined4 *)(param_1 + 0x2b38) = *(undefined4 *)(param_1 + 0x2bf8);
      *(undefined4 *)(param_1 + 0x2b34) = *(undefined4 *)(param_1 + 0x2a44);
      *(undefined4 *)(param_1 + 0x2a44) = 0;
      *(undefined4 *)(param_1 + 0x2bf8) = 0;
      *(uint *)(param_1 + 0x2b3c) = (uint)*(byte *)(param_1 + 0x2a9c);
      *(undefined1 *)(param_1 + 0x2a9c) = 0;
      *(undefined1 *)(param_1 + 0x3150) = 1;
      *(undefined2 *)(param_1 + 0x2bc0) = 0x101;
      *(undefined4 *)(param_1 + 0x2bec) = 0xff0004;
      return true;
    }
    *(undefined4 *)(param_1 + 0x2a6c) = 1;
    *(undefined4 *)(param_1 + 0x2a48) = 8;
    *(undefined4 *)(param_1 + 0x2c64) = 0;
    *(undefined4 *)(param_1 + 0x2a60) = 3;
    param_2 = param_2 + -1;
    *(undefined4 *)(param_1 + 0x2a58) = 1;
    *(undefined4 *)(param_1 + 0x2a5c) = 1;
    *(undefined4 *)(param_1 + 0x2a44) = *(undefined4 *)(param_1 + 0x2b34);
    *(undefined4 *)(param_1 + 0x2a70) = 3;
    *(undefined4 *)(param_1 + 0x2a68) = 1;
    *(undefined1 *)(param_1 + 0x2a9c) = *(undefined1 *)(param_1 + 0x2b3c);
    *(undefined4 *)(param_1 + 0x2bec) = *(undefined4 *)(param_1 + 0x2b30);
    *(undefined4 *)(param_1 + 0x2bf8) = *(undefined4 *)(param_1 + 0x2b38);
    *(undefined1 *)(param_1 + 0x3150) = 1;
    *(undefined2 *)(param_1 + 0x2bc0) = 0x101;
  }
  bVar6 = false;
  if ((*(uint *)(param_1 + 0x2b2c) & 1) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2bf8);
    puVar2 = (undefined4 *)(param_1 + 0x2a44);
    puVar3 = (undefined4 *)(param_1 + 0x2bec);
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x2c5c);
      bVar6 = false;
      if ((iVar5 != 0) && (bVar6 = *(int *)(param_1 + 0x2a80) != 0, bVar6)) {
        *(int *)(param_1 + 0x2b30) = iVar5;
        *(int *)(param_1 + 0x2c5c) = 0;
        *(undefined4 *)(param_1 + 0x2b34) = *(undefined4 *)(param_1 + 0x2a8c);
        *(undefined4 *)(param_1 + 0x2b38) = *(undefined4 *)(param_1 + 0x2a98);
        *(undefined4 *)(param_1 + 0x2b3c) = *(undefined4 *)(param_1 + 0x2a84);
        *(undefined4 *)(param_1 + 0x2b40) = *(undefined4 *)(param_1 + 0x2a90);
        *(undefined4 *)(param_1 + 0x2b44) = *(undefined4 *)(param_1 + 0x2a94);
        *(undefined8 *)(param_1 + 0x2a8c) = 0x100000001;
        *(undefined8 *)(param_1 + 0x2a84) = 0x300000001;
        *(undefined8 *)(param_1 + 0x2a94) = 0x100000002;
        *(undefined4 *)(param_1 + 0x2b48) = *puVar3;
        *puVar3 = 0xff0004;
        uVar4 = *puVar2;
        *puVar2 = 0;
        *(undefined4 *)(param_1 + 0x2b4c) = uVar4;
        uVar4 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(param_1 + 0x2b50) = uVar4;
      }
    }
    else {
      if (param_2 != 1) {
        return false;
      }
      *(int *)(param_1 + 0x2c5c) = *(int *)(param_1 + 0x2b30);
      *(undefined4 *)(param_1 + 0x2a8c) = *(undefined4 *)(param_1 + 0x2b34);
      *(undefined4 *)(param_1 + 0x2a98) = *(undefined4 *)(param_1 + 0x2b38);
      *(undefined4 *)(param_1 + 0x2a84) = *(undefined4 *)(param_1 + 0x2b3c);
      *(undefined4 *)(param_1 + 0x2a88) = 2;
      *(undefined4 *)(param_1 + 0x2a90) = *(undefined4 *)(param_1 + 0x2b40);
      *(undefined4 *)(param_1 + 0x2a94) = *(undefined4 *)(param_1 + 0x2b44);
      *puVar2 = *(undefined4 *)(param_1 + 0x2b4c);
      *puVar1 = *(undefined4 *)(param_1 + 0x2b50);
      *puVar3 = *(undefined4 *)(param_1 + 0x2b48);
    }
    *(undefined1 *)(param_1 + 0x2bc1) = 1;
    *(undefined1 *)(param_1 + 0x2bc0) = 1;
    *(undefined1 *)(param_1 + 0x3150) = 1;
  }
  return bVar6;
}

