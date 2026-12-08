/*
 * FUN_1800a4c28 at 1800a4c28
 * undefined FUN_1800a4c28(void)
 * Address ranges: 1800a4c28-1800a4ccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a4c28(longlong param_1,uint param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  longlong extraout_x10_02;
  uint extraout_w11;
  ulonglong uVar5;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  
  uVar5 = 0x8876086c;
  if (((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) &&
     (uVar4 = FUN_180002138(param_1 + -0xa0,param_3), uVar5 = extraout_x11, (uVar4 & 1) != 0)) {
    FUN_180003238(extraout_x10 + -0xa0);
    uVar3 = func_0x000180106a50(param_4);
    uVar4 = func_0x000180107360(*(undefined8 *)(extraout_x10_00 + 0x158),uVar3);
    uVar5 = extraout_x11_00;
    if ((uVar4 & 1) != 0) {
      uVar3 = func_0x000180106a50(param_5);
      uVar4 = func_0x000180107360(*(undefined8 *)(extraout_x10_01 + 0x130),uVar3);
      uVar5 = extraout_x11_01;
      if ((uVar4 & 1) != 0) {
        uVar3 = func_0x000180106a50(param_6);
        cVar2 = func_0x000180107360(*(undefined8 *)(extraout_x10_02 + 0x140),uVar3);
        uVar1 = 0;
        if (cVar2 == '\0') {
          uVar1 = extraout_w11;
        }
        uVar5 = (ulonglong)uVar1;
      }
    }
  }
  return uVar5 & 0xffffffff;
}

