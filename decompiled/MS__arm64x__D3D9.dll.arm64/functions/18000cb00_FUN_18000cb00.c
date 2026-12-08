/*
 * FUN_18000cb00 at 18000cb00
 * undefined FUN_18000cb00(void)
 * Address ranges: 18000cb00-18000cb7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000cb00(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  longlong extraout_x11;
  
  func_0x000180106fd8(*(undefined4 *)(param_1 + 0x48));
  func_0x000180107100(extraout_x10 & 0xffffffff);
  func_0x0001801071b0(extraout_x10_00 & 0xffffffff);
  uVar1 = func_0x000180106d80(extraout_x10_01 & 0xffffffff);
  lVar2 = func_0x00018012fa20(*(undefined8 *)(extraout_x11 + 8),*(undefined4 *)(extraout_x11 + 0x60)
                              ,*(undefined4 *)(extraout_x11 + 100),1,uVar1);
  *(undefined1 *)(lVar2 + 0x27) = 0;
  return;
}

