/*
 * _grTexCombineFunction@8_native at 10006d00
 * undefined _grTexCombineFunction@8_native(void)
 * Address ranges: 10006d00-10006dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexCombineFunction_8_native(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong extraout_x11;
  undefined1 auVar4 [12];
  
  auVar4 = FUN_1001e900(param_1,param_2);
  switch(auVar4._8_4_) {
  case 0:
    uVar1 = 0;
    goto LAB_10006da4;
  default:
    uVar1 = 1;
LAB_10006da4:
    uVar3 = 0;
LAB_10006da8:
    uVar2 = 0;
    goto LAB_10006dac;
  case 2:
    uVar1 = 3;
    goto LAB_10006d48;
  case 3:
    uVar1 = 4;
    goto LAB_10006d48;
  case 4:
    uVar1 = 3;
    uVar2 = 1;
    break;
  case 5:
    uVar1 = 6;
LAB_10006d48:
    uVar2 = 8;
    break;
  case 6:
    uVar1 = 7;
    uVar2 = 0xc;
    break;
  case 7:
    uVar1 = 7;
    uVar2 = 4;
    break;
  case 8:
    uVar1 = 7;
    uVar2 = 0xd;
    break;
  case 9:
    uVar1 = 7;
    uVar2 = 5;
    break;
  case 10:
    uVar1 = 0;
    uVar3 = 1;
    goto LAB_10006da8;
  }
  uVar3 = 0;
LAB_10006dac:
  FUN_100217c0(auVar4._0_8_ & 0xffffffff,extraout_x11 & 0xffffffff,uVar1,uVar2,uVar1,uVar2,uVar3,
               uVar3);
  return;
}

