/*
 * FUN_1001a5a8 at 1001a5a8
 * undefined FUN_1001a5a8(void)
 * Address ranges: 1001a5a8-1001a983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001a5a8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  if ((*(uint *)(param_1 + 0x2bcc) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x2aec) = 1;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x2b0c) = 3;
      *(undefined4 *)(param_1 + 0x2d04) = 1;
      *(undefined4 *)(param_1 + 0x2b08) = 2;
      *(undefined4 *)(param_1 + 0x2afc) = 3;
      *(undefined4 *)(param_1 + 11000) = 2;
      uVar4 = *(undefined4 *)(&DAT_100a3ae8 + *(int *)(param_1 + 0x2bf4) * 4);
      *(undefined4 *)(param_1 + 0x2b00) = 8;
      *(undefined4 *)(param_1 + 0x2ae8) = uVar4;
      *(undefined4 *)(param_1 + 0x2b10) = 8;
      *(undefined4 *)(param_1 + 0x2bd0) = *(undefined4 *)(param_1 + 0x2c8c);
      *(undefined4 *)(param_1 + 0x2bd8) = *(undefined4 *)(param_1 + 0x2c98);
      *(undefined4 *)(param_1 + 0x2bd4) = *(undefined4 *)(param_1 + 0x2ae4);
      *(undefined4 *)(param_1 + 0x2ae4) = 0;
      *(undefined4 *)(param_1 + 0x2c98) = 0;
      *(uint *)(param_1 + 0x2bdc) = (uint)*(byte *)(param_1 + 0x2b3c);
      *(undefined1 *)(param_1 + 0x2b3c) = 0;
      *(undefined1 *)(param_1 + 0x32d0) = 1;
      *(undefined2 *)(param_1 + 0x2c60) = 0x101;
      *(undefined4 *)(param_1 + 0x2c8c) = 0xff0004;
      return true;
    }
    *(undefined4 *)(param_1 + 0x2b0c) = 1;
    *(undefined4 *)(param_1 + 0x2ae8) = 8;
    *(undefined4 *)(param_1 + 0x2d04) = 0;
    *(undefined4 *)(param_1 + 0x2b00) = 3;
    param_2 = param_2 + -1;
    *(undefined4 *)(param_1 + 11000) = 1;
    *(undefined4 *)(param_1 + 0x2afc) = 1;
    *(undefined4 *)(param_1 + 0x2ae4) = *(undefined4 *)(param_1 + 0x2bd4);
    *(undefined4 *)(param_1 + 0x2b10) = 3;
    *(undefined4 *)(param_1 + 0x2b08) = 1;
    *(undefined1 *)(param_1 + 0x2b3c) = *(undefined1 *)(param_1 + 0x2bdc);
    *(undefined4 *)(param_1 + 0x2c8c) = *(undefined4 *)(param_1 + 0x2bd0);
    *(undefined4 *)(param_1 + 0x2c98) = *(undefined4 *)(param_1 + 0x2bd8);
    *(undefined1 *)(param_1 + 0x32d0) = 1;
    *(undefined2 *)(param_1 + 0x2c60) = 0x101;
  }
  bVar6 = false;
  if ((*(uint *)(param_1 + 0x2bcc) & 1) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c98);
    puVar2 = (undefined4 *)(param_1 + 0x2ae4);
    puVar3 = (undefined4 *)(param_1 + 0x2c8c);
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x2cfc);
      bVar6 = false;
      if ((iVar5 != 0) && (bVar6 = *(int *)(param_1 + 0x2b20) != 0, bVar6)) {
        *(int *)(param_1 + 0x2bd0) = iVar5;
        *(int *)(param_1 + 0x2cfc) = 0;
        *(undefined4 *)(param_1 + 0x2bd4) = *(undefined4 *)(param_1 + 0x2b2c);
        *(undefined4 *)(param_1 + 0x2bd8) = *(undefined4 *)(param_1 + 0x2b38);
        *(undefined4 *)(param_1 + 0x2bdc) = *(undefined4 *)(param_1 + 0x2b24);
        *(undefined4 *)(param_1 + 0x2be0) = *(undefined4 *)(param_1 + 0x2b30);
        *(undefined4 *)(param_1 + 0x2be4) = *(undefined4 *)(param_1 + 0x2b34);
        *(undefined8 *)(param_1 + 0x2b2c) = 0x100000001;
        *(undefined8 *)(param_1 + 0x2b24) = 0x300000001;
        *(undefined8 *)(param_1 + 0x2b34) = 0x100000002;
        *(undefined4 *)(param_1 + 0x2be8) = *puVar3;
        *puVar3 = 0xff0004;
        uVar4 = *puVar2;
        *puVar2 = 0;
        *(undefined4 *)(param_1 + 0x2bec) = uVar4;
        uVar4 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(param_1 + 0x2bf0) = uVar4;
      }
    }
    else {
      if (param_2 != 1) {
        return false;
      }
      *(int *)(param_1 + 0x2cfc) = *(int *)(param_1 + 0x2bd0);
      *(undefined4 *)(param_1 + 0x2b2c) = *(undefined4 *)(param_1 + 0x2bd4);
      *(undefined4 *)(param_1 + 0x2b38) = *(undefined4 *)(param_1 + 0x2bd8);
      *(undefined4 *)(param_1 + 0x2b24) = *(undefined4 *)(param_1 + 0x2bdc);
      *(undefined4 *)(param_1 + 0x2b28) = 2;
      *(undefined4 *)(param_1 + 0x2b30) = *(undefined4 *)(param_1 + 0x2be0);
      *(undefined4 *)(param_1 + 0x2b34) = *(undefined4 *)(param_1 + 0x2be4);
      *puVar2 = *(undefined4 *)(param_1 + 0x2bec);
      *puVar1 = *(undefined4 *)(param_1 + 0x2bf0);
      *puVar3 = *(undefined4 *)(param_1 + 0x2be8);
    }
    *(undefined1 *)(param_1 + 0x2c61) = 1;
    *(undefined1 *)(param_1 + 0x2c60) = 1;
    *(undefined1 *)(param_1 + 0x32d0) = 1;
  }
  return bVar6;
}

