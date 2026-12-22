/*
 * FUN_10081920 at 10081920
 * undefined FUN_10081920(void)
 * Address ranges: 10081920-100819db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081920(undefined8 param_1,int param_2,uint param_3)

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
  uVar1 = (uint)*(byte *)(param_2 + 0x1a5) & (param_3 & 0xff ^ 0xffffffff);
  *(byte *)(param_2 + 0x1a5) = (byte)uVar1;
  if (uVar1 == 0) {
    FUN_1010a478(param_2 + 0x18,*(undefined4 *)(param_2 + 0x14c));
    *extraout_w13 = 0;
    param_2 = extraout_w12;
    uVar3 = extraout_w11;
  }
  iVar2 = param_2 + 0x18;
  uVar1 = (uint)*(byte *)(param_2 + 0x1a6) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1a6) = (byte)uVar1;
  if (uVar1 == 0) {
    iVar2 = FUN_1010a478(iVar2,*(undefined4 *)(param_2 + 0x150));
    *extraout_w13_00 = 0;
    param_2 = extraout_w12_00;
    uVar3 = extraout_w11_00;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1a7) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1a7) = (byte)uVar1;
  if (uVar1 == 0) {
    iVar2 = FUN_1010a478(iVar2,*(undefined4 *)(param_2 + 0x154));
    *extraout_w13_01 = 0;
    param_2 = extraout_w12_01;
    uVar3 = extraout_w11_01;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1a8) & (uVar3 ^ 0xffffffff);
  *(byte *)(param_2 + 0x1a8) = (byte)uVar1;
  if (uVar1 == 0) {
    FUN_1010a478(iVar2,*(undefined4 *)(param_2 + 0x158));
    *extraout_w11_02 = 0;
  }
  return;
}

