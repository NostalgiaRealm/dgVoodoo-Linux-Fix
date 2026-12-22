/*
 * FUN_180186498 at 180186498
 * undefined FUN_180186498(void)
 * Address ranges: 180186498-18018652f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180186498(undefined8 param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x12_01;
  longlong extraout_x12_02;
  uint extraout_w15;
  uint extraout_w15_00;
  uint extraout_w15_01;
  uint uVar2;
  
  uVar2 = param_3 & 0xff;
  uVar1 = (uint)*(byte *)(param_2 + 0x1c1) & (param_3 & 0xff ^ 0xffffffff);
  *(char *)(param_2 + 0x1c1) = (char)uVar1;
  if (uVar1 == 0) {
    FUN_18020c028(param_2 + 0x20,*(undefined4 *)(param_2 + 0x15c));
    *(undefined4 *)(extraout_x12 + 0x15c) = 0;
    param_2 = extraout_x12;
    uVar2 = extraout_w15;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1c2) & (uVar2 ^ 0xffffffff);
  *(char *)(param_2 + 0x1c2) = (char)uVar1;
  if (uVar1 == 0) {
    FUN_18020c028(param_2 + 0x20,*(undefined4 *)(param_2 + 0x160));
    *(undefined4 *)(extraout_x12_00 + 0x160) = 0;
    param_2 = extraout_x12_00;
    uVar2 = extraout_w15_00;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1c3) & (uVar2 ^ 0xffffffff);
  *(char *)(param_2 + 0x1c3) = (char)uVar1;
  if (uVar1 == 0) {
    FUN_18020c028(param_2 + 0x20,*(undefined4 *)(param_2 + 0x164));
    *(undefined4 *)(extraout_x12_01 + 0x164) = 0;
    param_2 = extraout_x12_01;
    uVar2 = extraout_w15_01;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x1c4) & (uVar2 ^ 0xffffffff);
  *(char *)(param_2 + 0x1c4) = (char)uVar1;
  if (uVar1 == 0) {
    FUN_18020c028(param_2 + 0x20,*(undefined4 *)(param_2 + 0x168));
    *(undefined4 *)(extraout_x12_02 + 0x168) = 0;
  }
  return;
}

