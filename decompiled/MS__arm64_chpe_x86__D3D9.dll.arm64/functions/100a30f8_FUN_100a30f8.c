/*
 * FUN_100a30f8 at 100a30f8
 * undefined FUN_100a30f8(void)
 * Address ranges: 100a30f8-100a31b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a30f8(undefined8 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint extraout_w11;
  uint extraout_w11_00;
  uint extraout_w11_01;
  uint uVar3;
  undefined4 *extraout_w11_02;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  undefined4 *extraout_w13;
  undefined4 *extraout_w13_00;
  undefined4 *extraout_w13_01;
  
  uVar3 = param_3 & 0xff;
  uVar1 = (uint)*(byte *)(param_2 + 0x1a9) & (param_3 & 0xff ^ 0xffffffff);
  *(byte *)(param_2 + 0x1a9) = (byte)uVar1;
  if (uVar1 == 0) {
    FUN_101422d8(param_2 + 0x18,*(undefined4 *)(param_2 + 0x14c));
    *extraout_w13 = 0;
    param_2 = extraout_w12;
    uVar3 = extraout_w11;
  }
  iVar2 = param_2 + 0x18;
  uVar1 = (uint)*(byte *)(param_2 + 0x1aa) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1aa) = (byte)uVar1;
  if (uVar1 == 0) {
    iVar2 = FUN_101422d8(iVar2,*(undefined4 *)(param_2 + 0x150));
    *extraout_w13_00 = 0;
    param_2 = extraout_w12_00;
    uVar3 = extraout_w11_00;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1ab) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1ab) = (byte)uVar1;
  if (uVar1 == 0) {
    iVar2 = FUN_101422d8(iVar2,*(undefined4 *)(param_2 + 0x154));
    *extraout_w13_01 = 0;
    param_2 = extraout_w12_01;
    uVar3 = extraout_w11_01;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1ac) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1ac) = (byte)uVar1;
  if (uVar1 == 0) {
    FUN_101422d8(iVar2,*(undefined4 *)(param_2 + 0x158));
    *extraout_w11_02 = 0;
  }
  return;
}

