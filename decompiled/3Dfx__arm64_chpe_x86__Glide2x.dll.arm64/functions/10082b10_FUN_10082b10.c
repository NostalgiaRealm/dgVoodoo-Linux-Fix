/*
 * FUN_10082b10 at 10082b10
 * undefined FUN_10082b10(void)
 * Address ranges: 10082b10-10082b6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082b10(void)

{
  ulonglong uVar1;
  longlong extraout_x15;
  undefined4 unaff_w29;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  auVar2 = FUN_100013c0();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_100835b0(uVar1 & 0xffffffff,0,0x2000);
  FUN_10085120(uVar1 & 0xffffffff,auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff);
  (*(code *)PTR_FUN_100a60ac)(uVar1 & 0xffffffff);
  return;
}

