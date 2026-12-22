/*
 * FUN_180117820 at 180117820
 * undefined FUN_180117820(void)
 * Address ranges: 180117820-18011789f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180117820(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  longlong extraout_x11;
  
  FUN_180103fc0(*(undefined4 *)(param_1 + 0x48));
  FUN_1801040e8(extraout_x10 & 0xffffffff);
  FUN_180104198(extraout_x10_00 & 0xffffffff);
  uVar1 = FUN_180103d68(extraout_x10_01 & 0xffffffff);
  lVar2 = FUN_180131938(*(undefined8 *)(extraout_x11 + 8),*(undefined4 *)(extraout_x11 + 0x60),
                        *(undefined4 *)(extraout_x11 + 100),1,uVar1);
  *(undefined1 *)(lVar2 + 0x27) = 0;
  return;
}

