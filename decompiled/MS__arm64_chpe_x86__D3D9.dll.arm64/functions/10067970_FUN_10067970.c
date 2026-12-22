/*
 * FUN_10067970 at 10067970
 * undefined FUN_10067970(void)
 * Address ranges: 10067970-10067ce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10067970(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_10156160(0xfdc4);
  puVar2 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
  puVar2[-1] = iVar3;
  *puVar2 = &PTR_FUN_10183d8c;
  puVar2[4] = param_1;
  puVar2[7] = 0;
  *(undefined8 *)(puVar2 + 5) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x12) = 0;
  *(undefined8 *)(puVar2 + 0x14) = 0;
  *(undefined8 *)(puVar2 + 0x16) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined8 *)(puVar2 + 0x1a) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0x10000000000;
  *(undefined8 *)(puVar2 + 0x1e) = 0x414000000400;
  puVar2[0x20] = 1;
  *(undefined2 *)(puVar2 + 0x21) = 0x100;
  FUN_1007ee60(puVar2 + 0x24);
  FUN_1017c040(puVar2 + 8,0,8);
  *puVar2 = &PTR_FUN_10183bf0;
  puVar2[0x3db1] = param_2;
  puVar2[0x3dac] = &PTR_FUN_10183bec;
  *(undefined8 *)(puVar2 + 0x3dad) = 0;
  *(undefined8 *)(puVar2 + 0x3daf) = 0;
  *(undefined8 *)(puVar2 + 0x3db2) = 0;
  *(undefined8 *)(puVar2 + 0x3db4) = 0;
  *(undefined8 *)(puVar2 + 0x3db6) = 0;
  *(undefined8 *)(puVar2 + 0x3db8) = 0;
  *(undefined8 *)(puVar2 + 0x3dba) = 0;
  *(undefined8 *)(puVar2 + 0x3dbc) = 0;
  *(undefined8 *)(puVar2 + 0x3dbe) = 0;
  *(undefined8 *)(puVar2 + 0x3dc0) = 0;
  iVar3 = FUN_10156250(0xc00);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar4 = 0x80;
    iVar1 = iVar3;
    do {
      *(undefined8 *)(iVar1 + 8) = 0;
      *(undefined1 *)(iVar1 + 0x10) = 0;
      *(undefined8 *)(iVar1 + 0x20) = 0;
      *(undefined1 *)(iVar1 + 0x28) = 0;
      *(undefined8 *)(iVar1 + 0x38) = 0;
      *(undefined1 *)(iVar1 + 0x40) = 0;
      *(undefined8 *)(iVar1 + 0x50) = 0;
      *(undefined1 *)(iVar1 + 0x58) = 0;
      *(undefined8 *)(iVar1 + 0x68) = 0;
      *(undefined1 *)(iVar1 + 0x70) = 0;
      *(undefined8 *)(iVar1 + 0x80) = 0;
      *(undefined1 *)(iVar1 + 0x88) = 0;
      *(undefined8 *)(iVar1 + 0x98) = 0;
      *(undefined1 *)(iVar1 + 0xa0) = 0;
      *(undefined8 *)(iVar1 + 0xb0) = 0;
      *(undefined1 *)(iVar1 + 0xb8) = 0;
      *(undefined8 *)(iVar1 + 200) = 0;
      *(undefined1 *)(iVar1 + 0xd0) = 0;
      *(undefined8 *)(iVar1 + 0xe0) = 0;
      *(undefined1 *)(iVar1 + 0xe8) = 0;
      *(undefined8 *)(iVar1 + 0xf8) = 0;
      *(undefined1 *)(iVar1 + 0x100) = 0;
      *(undefined8 *)(iVar1 + 0x110) = 0;
      *(undefined1 *)(iVar1 + 0x118) = 0;
      *(undefined8 *)(iVar1 + 0x128) = 0;
      *(undefined1 *)(iVar1 + 0x130) = 0;
      *(undefined8 *)(iVar1 + 0x140) = 0;
      *(undefined1 *)(iVar1 + 0x148) = 0;
      *(undefined8 *)(iVar1 + 0x158) = 0;
      *(undefined1 *)(iVar1 + 0x160) = 0;
      *(undefined8 *)(iVar1 + 0x170) = 0;
      *(undefined1 *)(iVar1 + 0x178) = 0;
      iVar1 = iVar1 + 0x180;
      iVar4 = iVar4 + -0x10;
    } while (iVar4 != 0);
  }
  puVar2[0x3dc2] = iVar3;
  puVar2[0x3dc5] = 0;
  *(undefined8 *)(puVar2 + 0x3dc3) = 0x80;
  *(undefined8 *)(puVar2 + 0x3dc6) = 0;
  *(undefined8 *)(puVar2 + 0x3dc9) = 0;
  *(undefined1 *)(puVar2 + 0x3dc8) = 0;
  *(undefined8 *)(puVar2 + 0x3dcb) = 0;
  *(undefined8 *)(puVar2 + 0x3dea) = 0;
  *(undefined8 *)(puVar2 + 0x3dcd) = 0;
  puVar2[0x3dec] = 0;
  *(undefined8 *)(puVar2 + 0x3dcf) = 0;
  *(undefined8 *)(puVar2 + 0x3df8) = 0;
  *(undefined8 *)(puVar2 + 0x3dd1) = 0;
  *(undefined8 *)(puVar2 + 0x3dd3) = 0;
  *(undefined8 *)(puVar2 + 0x3dd5) = 0;
  *(undefined8 *)(puVar2 + 0x3dd7) = 0;
  puVar2[0x3dda] = &PTR_FUN_10183d4c;
  *(undefined8 *)(puVar2 + 0x3ddb) = 0;
  *(undefined8 *)(puVar2 + 0x3ddd) = 0;
  *(undefined8 *)(puVar2 + 0x3dee) = 0;
  *(undefined8 *)(puVar2 + 0x3df0) = 0;
  *(undefined8 *)(puVar2 + 0x3ddf) = 0;
  puVar2[0x3de8] = 0xffffffff;
  *(undefined8 *)(puVar2 + 0x3de1) = 0;
  *(undefined8 *)(puVar2 + 0x3de4) = 0;
  *(undefined8 *)(puVar2 + 0x3de6) = 0xffffffff00000000;
  *(undefined1 *)(puVar2 + 0x3dfa) = 0;
  *(undefined1 *)((int)puVar2 + 0xf7e9) = 0;
  *(undefined8 *)(puVar2 + 0x3dfc) = 0xffffffff;
  *(undefined8 *)(puVar2 + 0x3e3c) = 0;
  *(undefined8 *)(puVar2 + 0x3e3e) = 0;
  puVar2[0x3dfe] = 0;
  *(undefined8 *)(puVar2 + 0x3e00) = 0;
  puVar2[5] = 0xffffffff;
  return puVar2;
}

