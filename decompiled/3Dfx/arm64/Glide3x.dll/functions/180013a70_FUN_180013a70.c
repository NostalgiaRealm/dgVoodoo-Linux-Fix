/*
 * FUN_180013a70 at 180013a70
 * undefined8 __cdecl FUN_180013a70(longlong param_1, int param_2)
 * Address ranges: 180013a70-180013c57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180013a70(longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar6;
  
  if ((*(uint *)(param_1 + 0x2be4) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x2b04) = 1;
    *(undefined1 *)(param_1 + 0x32f0) = 1;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x2d24) = 1;
      *(undefined4 *)(param_1 + 0x2b18) = 8;
      *(undefined4 *)(param_1 + 0x2b28) = 8;
      *(undefined4 *)(param_1 + 0x2b10) = 2;
      *(undefined4 *)(param_1 + 0x2b14) = 3;
      *(undefined4 *)(param_1 + 0x2b20) = 2;
      *(undefined4 *)(param_1 + 0x2b24) = 3;
      uVar4 = *(undefined4 *)(&DAT_180064b18 + (longlong)*(int *)(param_1 + 0x2c0c) * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x2afc);
      uVar2 = *(undefined4 *)(param_1 + 0x2cb8);
      *(undefined4 *)(param_1 + 0x2cb8) = 0;
      *(undefined4 *)(param_1 + 0x2afc) = 0;
      *(undefined4 *)(param_1 + 0x2b00) = uVar4;
      *(undefined4 *)(param_1 + 0x2be8) = *(undefined4 *)(param_1 + 0x2cac);
      *(undefined4 *)(param_1 + 0x2bec) = uVar1;
      bVar5 = *(byte *)(param_1 + 0x2b54);
      *(undefined1 *)(param_1 + 0x2b54) = 0;
      *(undefined4 *)(param_1 + 0x2cac) = 0xff0004;
      *(undefined4 *)(param_1 + 0x2bf0) = uVar2;
      *(uint *)(param_1 + 0x2bf4) = (uint)bVar5;
      *(undefined2 *)(param_1 + 0x2c78) = 0x101;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2b18) = 3;
    *(undefined4 *)(param_1 + 0x2b28) = 3;
    *(undefined4 *)(param_1 + 0x2d24) = 0;
    param_2 = param_2 + -1;
    *(undefined4 *)(param_1 + 0x2b10) = 1;
    *(undefined4 *)(param_1 + 0x2b14) = 1;
    *(undefined4 *)(param_1 + 0x2afc) = *(undefined4 *)(param_1 + 0x2bec);
    *(undefined4 *)(param_1 + 0x2b00) = 8;
    *(undefined4 *)(param_1 + 0x2b20) = 1;
    *(undefined4 *)(param_1 + 0x2b24) = 1;
    *(undefined4 *)(param_1 + 0x2cac) = *(undefined4 *)(param_1 + 0x2be8);
    *(char *)(param_1 + 0x2b54) = (char)*(undefined4 *)(param_1 + 0x2bf4);
    *(undefined2 *)(param_1 + 0x2c78) = 0x101;
    *(undefined4 *)(param_1 + 0x2cb8) = *(undefined4 *)(param_1 + 0x2bf0);
  }
  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x2be4) & 1) != 0) {
    if (param_2 == 0) {
      iVar3 = *(int *)(param_1 + 0x2d1c);
      uVar6 = 0;
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x2b38) != 0)) {
        *(undefined4 *)(param_1 + 0x2d1c) = 0;
        uVar1 = *(undefined4 *)(param_1 + 0x2b3c);
        *(int *)(param_1 + 0x2be8) = iVar3;
        *(undefined4 *)(param_1 + 0x2bec) = *(undefined4 *)(param_1 + 0x2b44);
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x2bf8) = *(undefined4 *)(param_1 + 0x2b48);
        *(undefined4 *)(param_1 + 0x2bfc) = *(undefined4 *)(param_1 + 0x2b4c);
        *(undefined8 *)(param_1 + 0x2b44) = 0x100000001;
        *(undefined8 *)(param_1 + 0x2b3c) = 0x300000001;
        *(undefined4 *)(param_1 + 0x2bf0) = *(undefined4 *)(param_1 + 0x2b50);
        *(undefined4 *)(param_1 + 0x2bf4) = uVar1;
        *(undefined8 *)(param_1 + 0x2b4c) = 0x100000002;
        uVar1 = *(undefined4 *)(param_1 + 0x2cac);
        *(undefined4 *)(param_1 + 0x2cac) = 0xff0004;
        uVar2 = *(undefined4 *)(param_1 + 0x2afc);
        *(undefined4 *)(param_1 + 0x2afc) = 0;
        *(undefined4 *)(param_1 + 0x2c00) = uVar1;
        *(undefined4 *)(param_1 + 0x2c04) = uVar2;
        uVar1 = *(undefined4 *)(param_1 + 0x2cb8);
        *(undefined4 *)(param_1 + 0x2cb8) = 0;
        *(undefined4 *)(param_1 + 0x2c08) = uVar1;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x2d1c) = *(undefined4 *)(param_1 + 0x2be8);
      *(undefined4 *)(param_1 + 0x2b3c) = *(undefined4 *)(param_1 + 0x2bf4);
      *(undefined4 *)(param_1 + 0x2b40) = 2;
      *(undefined4 *)(param_1 + 0x2b4c) = *(undefined4 *)(param_1 + 0x2bfc);
      *(undefined4 *)(param_1 + 0x2b50) = *(undefined4 *)(param_1 + 0x2bf0);
      *(undefined4 *)(param_1 + 0x2b44) = *(undefined4 *)(param_1 + 0x2bec);
      *(undefined4 *)(param_1 + 0x2b48) = *(undefined4 *)(param_1 + 0x2bf8);
      *(undefined4 *)(param_1 + 0x2afc) = *(undefined4 *)(param_1 + 0x2c04);
      *(undefined4 *)(param_1 + 0x2cac) = *(undefined4 *)(param_1 + 0x2c00);
      *(undefined4 *)(param_1 + 0x2cb8) = *(undefined4 *)(param_1 + 0x2c08);
    }
    *(undefined1 *)(param_1 + 0x2c79) = 1;
    *(undefined1 *)(param_1 + 0x2c78) = 1;
    *(undefined1 *)(param_1 + 0x32f0) = 1;
  }
  return uVar6;
}

