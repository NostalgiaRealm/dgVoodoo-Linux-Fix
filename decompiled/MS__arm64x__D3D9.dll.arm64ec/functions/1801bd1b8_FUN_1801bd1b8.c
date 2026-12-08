/*
 * FUN_1801bd1b8 at 1801bd1b8
 * undefined FUN_1801bd1b8(void)
 * Address ranges: 1801bd1b8-1801bd2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801bd1b8(longlong param_1,uint param_2,int param_3,int param_4,int param_5)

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
  int extraout_w15;
  
  uVar4 = 0x8876086c;
  if ((((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) &&
      (uVar3 = FUN_180107260(param_1 + -0xa0,param_3), uVar4 = extraout_x10, (uVar3 & 1) != 0)) &&
     (uVar4 = 0, param_4 != param_5)) {
    FUN_180108460(extraout_x11 + -0xa0);
    uVar2 = FUN_180106a50(param_4);
    FUN_180107360(*(undefined8 *)(extraout_x9 + 0x130),uVar2);
    uVar4 = FUN_1801072e8(param_4);
    if ((((uVar4 & 1) == 0) && (extraout_w15 == 0)) || (extraout_w12 == 0)) {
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

