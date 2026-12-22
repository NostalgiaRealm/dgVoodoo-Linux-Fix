/*
 * FUN_180103758 at 180103758
 * undefined FUN_180103758(void)
 * Address ranges: 180103758-1801037c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180103758(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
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
  
  FUN_180105480();
  uVar3 = FUN_180103a38(param_3);
  uVar4 = FUN_180104398(*(undefined8 *)(extraout_x10 + 0x158),uVar3);
  uVar5 = extraout_x11;
  if ((uVar4 & 1) != 0) {
    uVar3 = FUN_180103a38(param_4);
    uVar4 = FUN_180104398(*(undefined8 *)(extraout_x10_00 + 0x130),uVar3);
    uVar5 = extraout_x11_00;
    if ((uVar4 & 1) != 0) {
      uVar3 = FUN_180103a38(param_5);
      cVar2 = FUN_180104398(*(undefined8 *)(extraout_x10_01 + 0x140),uVar3);
      uVar1 = 0;
      if (cVar2 == '\0') {
        uVar1 = extraout_w11;
      }
      uVar5 = (ulonglong)uVar1;
    }
  }
  return uVar5 & 0xffffffff;
}

