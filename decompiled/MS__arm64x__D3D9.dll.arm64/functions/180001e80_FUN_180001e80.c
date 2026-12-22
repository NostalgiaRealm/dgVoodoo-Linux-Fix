/*
 * FUN_180001e80 at 180001e80
 * undefined FUN_180001e80(void)
 * Address ranges: 180001e80-180001eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180001e80(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  uint extraout_w11;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong uVar5;
  
  FUN_180003200();
  uVar3 = func_0x000180103a38(param_3);
  uVar4 = func_0x000180104398(*(undefined8 *)(extraout_x10 + 0x158),uVar3);
  uVar5 = extraout_x11;
  if ((uVar4 & 1) != 0) {
    uVar3 = func_0x000180103a38(param_4);
    uVar4 = func_0x000180104398(*(undefined8 *)(extraout_x10_00 + 0x130),uVar3);
    uVar5 = extraout_x11_00;
    if ((uVar4 & 1) != 0) {
      uVar3 = func_0x000180103a38(param_5);
      cVar2 = func_0x000180104398(*(undefined8 *)(extraout_x10_01 + 0x140),uVar3);
      uVar1 = 0;
      if (cVar2 == '\0') {
        uVar1 = extraout_w11;
      }
      uVar5 = (ulonglong)uVar1;
    }
  }
  return uVar5 & 0xffffffff;
}

