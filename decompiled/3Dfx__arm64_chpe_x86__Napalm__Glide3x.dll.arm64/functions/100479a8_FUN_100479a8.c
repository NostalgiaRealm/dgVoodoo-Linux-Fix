/*
 * FUN_100479a8 at 100479a8
 * undefined FUN_100479a8(void)
 * Address ranges: 100479a8-10047b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2
FUN_100479a8(undefined8 param_1,undefined4 param_2,ushort param_3,ushort param_4,uint param_5,
            int param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  ulonglong extraout_x10_02;
  ulonglong extraout_x10_03;
  ulonglong extraout_x10_04;
  ulonglong uVar4;
  uint extraout_w11;
  uint extraout_w11_00;
  uint extraout_w11_01;
  uint extraout_w11_02;
  uint uVar5;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong uVar6;
  
  uVar1 = FUN_10047940(0,param_2);
  uVar5 = (uint)extraout_x11;
  uVar4 = extraout_x10;
  if (param_6 - 1U < 4) {
    uVar6 = extraout_x11;
    if ((extraout_x11 & 1) != 0) {
      uVar3 = 0x2010;
      if ((extraout_x11 & 0x200) != 0 || (param_5 & 0xff) != 0) {
        uVar3 = 0x3010;
      }
      uVar1 = FUN_10047940(uVar3 | param_3,extraout_x10 & 0xffffffff);
      uVar4 = extraout_x10_00;
      uVar6 = extraout_x11_00;
    }
    uVar5 = (uint)uVar6;
    if (param_6 - 1U < 3) {
      if ((uVar5 >> 7 & 1) != 0) {
        uVar1 = FUN_10047940(param_4 | (ushort)((uVar6 & 0x200) != 0 || (param_5 & 0xff) != 0) <<
                                       0xc,uVar4 & 0xffffffff);
        uVar4 = extraout_x10_01;
        uVar5 = extraout_w11;
      }
      if (param_6 != 1 && param_6 != 2) goto LAB_10047a54;
    }
    else {
LAB_10047a54:
      if (param_6 != 3) goto LAB_10047a5c;
    }
LAB_10047a64:
    if ((uVar5 >> 6 & 1) != 0) {
      uVar2 = 0x2040;
      if ((uVar5 & 0x200) != 0 || (param_5 & 0xff) != 0) {
        uVar2 = 0x3040;
      }
      uVar1 = FUN_10047940(uVar2,uVar4 & 0xffffffff);
      uVar4 = extraout_x10_02;
      uVar5 = extraout_w11_00;
    }
    if (param_6 == 3) {
      if ((uVar5 >> 4 & 1) != 0) {
        uVar1 = FUN_10047940(param_3 | 0x30,uVar4 & 0xffffffff);
        uVar4 = extraout_x10_03;
        uVar5 = extraout_w11_01;
      }
      if ((uVar5 >> 5 & 1) != 0) {
        uVar1 = FUN_10047940(param_3 | 0x20,uVar4 & 0xffffffff);
        uVar4 = extraout_x10_04;
        uVar5 = extraout_w11_02;
      }
      goto LAB_10047aec;
    }
  }
  else {
LAB_10047a5c:
    if (param_6 == 4) goto LAB_10047a64;
  }
  if (1 < param_6 - 1U) {
    return uVar1;
  }
LAB_10047aec:
  if ((uVar5 >> 8 & 1) != 0) {
    uVar3 = 0x2060;
    if ((uVar5 & 0x200) != 0 || (param_5 & 0xff) != 0) {
      uVar3 = 0x3060;
    }
    uVar1 = FUN_10047940(uVar3 | param_3,uVar4 & 0xffffffff);
  }
  return uVar1;
}

