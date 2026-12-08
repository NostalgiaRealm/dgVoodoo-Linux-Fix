/*
 * FUN_1800a4cd8 at 1800a4cd8
 * undefined FUN_1800a4cd8(void)
 * Address ranges: 1800a4cd8-1800a4dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a4cd8(longlong param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong extraout_x9;
  ulonglong uVar4;
  ulonglong extraout_x10;
  int extraout_w11;
  longlong extraout_x11;
  int extraout_w12;
  int extraout_w13;
  
  uVar4 = 0x8876086c;
  if ((((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) &&
      (uVar3 = FUN_180002138(param_1 + -0xa0,param_3), uVar4 = extraout_x10, (uVar3 & 1) != 0)) &&
     (uVar4 = 0, param_4 != param_5)) {
    FUN_180003238(extraout_x11 + -0xa0);
    uVar2 = func_0x000180106a50(param_4);
    func_0x000180107360(*(undefined8 *)(extraout_x9 + 0x130),uVar2);
    uVar4 = func_0x0001801072e8(param_4);
    if ((((uVar4 & 1) == 0) && (extraout_w13 == 0)) || (extraout_w12 == 0)) {
      uVar4 = 0x8876086a;
    }
    else {
      uVar1 = 0;
      if (extraout_w11 == 0) {
        uVar1 = 0x8876086a;
      }
      uVar4 = (ulonglong)uVar1;
    }
  }
  return uVar4 & 0xffffffff;
}

