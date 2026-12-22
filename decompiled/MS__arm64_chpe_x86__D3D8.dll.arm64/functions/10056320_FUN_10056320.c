/*
 * FUN_10056320 at 10056320
 * undefined FUN_10056320(void)
 * Address ranges: 10056320-1005662f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10056320(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_1011e1a0(0xde84);
  puVar2 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
  puVar2[-1] = iVar3;
  *puVar2 = &PTR_FUN_10148898;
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
  *(undefined8 *)(puVar2 + 0x1e) = 0x400000000400;
  puVar2[0x20] = 1;
  *(undefined2 *)(puVar2 + 0x21) = 0x100;
  FUN_10067330(puVar2 + 0x24);
  FUN_10140bf0(puVar2 + 8,0,8);
  *puVar2 = &PTR_FUN_10148768;
  puVar2[0x3671] = param_2;
  puVar2[0x366c] = &PTR_FUN_10148764;
  *(undefined8 *)(puVar2 + 0x366d) = 0;
  *(undefined8 *)(puVar2 + 0x366f) = 0;
  *(undefined8 *)(puVar2 + 0x3672) = 0;
  *(undefined8 *)(puVar2 + 0x3674) = 0;
  *(undefined8 *)(puVar2 + 0x3676) = 0;
  *(undefined8 *)(puVar2 + 0x3678) = 0;
  *(undefined8 *)(puVar2 + 0x367a) = 0;
  *(undefined8 *)(puVar2 + 0x367c) = 0;
  *(undefined8 *)(puVar2 + 0x367e) = 0;
  *(undefined8 *)(puVar2 + 0x3680) = 0;
  iVar3 = FUN_1011e290(0xc00);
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
  puVar2[0x3682] = iVar3;
  puVar2[0x3685] = 0;
  *(undefined8 *)(puVar2 + 0x3683) = 0x80;
  *(undefined8 *)(puVar2 + 0x3686) = 0;
  *(undefined1 *)(puVar2 + 0x3688) = 0;
  puVar2[0x3699] = 0;
  *(undefined8 *)(puVar2 + 0x3689) = 0;
  *(undefined8 *)(puVar2 + 0x369a) = 0;
  *(undefined8 *)(puVar2 + 0x368b) = 0;
  *(undefined8 *)(puVar2 + 0x368d) = 0;
  *(undefined8 *)(puVar2 + 0x368f) = 0;
  *(undefined8 *)(puVar2 + 0x3691) = 0;
  *(undefined8 *)(puVar2 + 0x3693) = 0;
  *(undefined8 *)(puVar2 + 0x3695) = 0;
  *(undefined8 *)(puVar2 + 0x3697) = 0;
  *(undefined8 *)(puVar2 + 0x36ce) = 0;
  *(undefined8 *)(puVar2 + 0x36d0) = 0;
  puVar2[5] = 0xffffffff;
  return puVar2;
}

