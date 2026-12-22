/*
 * FUN_10047b30 at 10047b30
 * undefined FUN_10047b30(void)
 * Address ranges: 10047b30-10047c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10047b30(undefined8 param_1,undefined4 param_2,ushort param_3,ushort param_4,
                   ushort param_5,undefined8 param_6,int param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  ulonglong extraout_x10_02;
  ulonglong uVar3;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  ulonglong uVar4;
  uint uVar5;
  uint extraout_w12;
  uint extraout_w12_00;
  uint extraout_w12_01;
  ulonglong extraout_x12;
  uint extraout_w13;
  uint uVar6;
  
  uVar1 = FUN_10047940(0,param_2);
  uVar5 = (uint)extraout_x12;
  uVar3 = extraout_x10;
  uVar4 = extraout_x11;
  if ((extraout_x12 & 1) != 0) {
    uVar1 = FUN_10047940(param_3 | (ushort)((extraout_x12 & 0x200) != 0 ||
                                           (extraout_x10 & 0xff) != 0) << 0xc,
                         extraout_x11 & 0xffffffff);
    uVar3 = extraout_x10_00;
    uVar4 = extraout_x11_00;
    uVar5 = extraout_w12;
  }
  uVar6 = uVar5 & 0x200;
  if ((uVar5 >> 6 & 1) != 0) {
    uVar2 = 0x2040;
    if ((int)uVar3 != 0 || uVar6 != 0) {
      uVar2 = 0x3040;
    }
    uVar1 = FUN_10047940(uVar2,uVar4 & 0xffffffff);
    uVar3 = extraout_x10_01;
    uVar4 = extraout_x11_01;
    uVar6 = extraout_w13;
    uVar5 = extraout_w12_00;
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uVar2 = 0x2050;
    if ((int)uVar3 != 0 || uVar6 != 0) {
      uVar2 = 0x3050;
    }
    uVar1 = FUN_10047940(uVar2,uVar4 & 0xffffffff);
    uVar3 = extraout_x10_02;
    uVar5 = extraout_w12_01;
  }
  if (((uVar3 & 1) == 0) && (param_7 - 3U < 2)) {
    if ((uVar5 >> 1 & 1) != 0) {
      uVar1 = param_4 | 0x1000;
    }
    if ((param_7 == 3) && ((uVar5 >> 2 & 1) != 0)) {
      uVar1 = param_5 | 0x1000;
    }
  }
  return uVar1;
}

