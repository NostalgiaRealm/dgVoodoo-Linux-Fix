/*
 * FUN_1800a69a8 at 1800a69a8
 * undefined FUN_1800a69a8(void)
 * Address ranges: 1800a69a8-1800a6a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a69a8(longlong param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong extraout_x9;
  ulonglong uVar3;
  ulonglong extraout_x10;
  int extraout_w11;
  longlong extraout_x11;
  int extraout_w12;
  
  uVar3 = 0x8876086c;
  if (((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) &&
     (uVar2 = FUN_180002110(param_1 + -0xa0,param_3), uVar3 = extraout_x10, (uVar2 & 1) != 0)) {
    if (param_4 != param_5) {
      FUN_180003200(extraout_x11 + -0xa0);
      uVar1 = func_0x000180103a38(param_4);
      func_0x000180104398(*(undefined8 *)(extraout_x9 + 0x130),uVar1);
      uVar3 = func_0x0001801042d0(param_4);
      if ((((uVar3 & 1) == 0) && (extraout_w12 == 0)) || (extraout_w11 == 0)) {
        uVar3 = 0x8876086a;
        goto LAB_1800a6a60;
      }
    }
    uVar3 = 0;
  }
LAB_1800a6a60:
  return uVar3 & 0xffffffff;
}

