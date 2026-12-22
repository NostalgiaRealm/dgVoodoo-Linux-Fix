/*
 * FUN_18011b220 at 18011b220
 * undefined FUN_18011b220(void)
 * Address ranges: 18011b220-18011b28b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011b220(longlong param_1)

{
  undefined4 uVar1;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  undefined1 extraout_w11;
  longlong extraout_x12;
  longlong extraout_x12_00;
  
  FUN_180104198(*(undefined4 *)(param_1 + 0x98));
  FUN_1801040e8(extraout_x10 & 0xffffffff);
  FUN_180103fc0(extraout_x10_00 & 0xffffffff);
  uVar1 = FUN_180103d68(extraout_x10_01 & 0xffffffff);
  FUN_180131938(extraout_x12,*(undefined4 *)(extraout_x12 + 0xa8),
                *(undefined4 *)(extraout_x12 + 0xac),*(undefined4 *)(extraout_x12 + 0xb0),uVar1);
  *(undefined1 *)(extraout_x12_00 + 0x27) = extraout_w11;
  return;
}

