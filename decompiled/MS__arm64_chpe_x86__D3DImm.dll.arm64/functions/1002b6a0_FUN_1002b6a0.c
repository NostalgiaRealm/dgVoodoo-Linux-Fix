/*
 * FUN_1002b6a0 at 1002b6a0
 * undefined FUN_1002b6a0(void)
 * Address ranges: 1002b6a0-1002b9d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1002b6a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_100894d0(0x21f4);
  puVar2 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
  puVar2[-1] = iVar3;
  *puVar2 = &PTR_FUN_100a48b0;
  puVar2[4] = param_1;
  puVar2[7] = 0;
  *(undefined8 *)(puVar2 + 5) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x12) = 0;
  *(undefined8 *)(puVar2 + 0x14) = 0;
  *(undefined8 *)(puVar2 + 0x16) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined8 *)(puVar2 + 0x1a) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0xb400000000;
  *(undefined2 *)(puVar2 + 0x1e) = 1;
  FUN_10037690(puVar2 + 0x20);
  FUN_1009e340(puVar2 + 8,0,8);
  *puVar2 = &PTR_FUN_100a47c8;
  *(undefined8 *)(puVar2 + 0x754) = 0;
  *(undefined8 *)(puVar2 + 0x756) = 0;
  puVar2[0x758] = param_2;
  *(undefined8 *)(puVar2 + 0x759) = 0;
  *(undefined8 *)(puVar2 + 0x75b) = 0;
  *(undefined8 *)(puVar2 + 0x75d) = 0;
  *(undefined8 *)(puVar2 + 0x75f) = 0;
  *(undefined8 *)(puVar2 + 0x761) = 0;
  *(undefined8 *)(puVar2 + 0x763) = 0;
  *(undefined8 *)(puVar2 + 0x765) = 0;
  *(undefined8 *)(puVar2 + 0x767) = 0;
  iVar3 = FUN_100895c0(0xc00);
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
  puVar2[0x769] = iVar3;
  *(undefined8 *)(puVar2 + 0x76a) = 0x80;
  puVar2[0x76c] = 0;
  *(undefined8 *)(puVar2 + 0x76d) = 0;
  *(undefined1 *)(puVar2 + 0x76f) = 0;
  *(undefined8 *)(puVar2 + 0x770) = 0;
  *(undefined8 *)(puVar2 + 0x772) = 0;
  *(undefined8 *)(puVar2 + 0x774) = 0;
  *(undefined8 *)(puVar2 + 0x776) = 0;
  *(undefined8 *)(puVar2 + 0x778) = 0;
  *(undefined8 *)(puVar2 + 0x77a) = 0;
  *(undefined8 *)(puVar2 + 0x7b0) = 0;
  *(undefined8 *)(puVar2 + 0x7b2) = 0;
  *(undefined8 *)(puVar2 + 0x77c) = 0;
  puVar2[5] = 0xffffffff;
  return puVar2;
}

