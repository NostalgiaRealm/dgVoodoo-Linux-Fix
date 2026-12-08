/*
 * FUN_10079e28 at 10079e28
 * undefined FUN_10079e28(void)
 * Address ranges: 10079e28-10079e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079e28(void)

{
  ulonglong uVar1;
  longlong extraout_x15;
  undefined4 unaff_w29;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  auVar2 = FUN_100013c0();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_1007a8a0(uVar1 & 0xffffffff,0,0x2000);
  FUN_1007c420(uVar1 & 0xffffffff,auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff);
  (*(code *)PTR_FUN_1009d0ac)(uVar1 & 0xffffffff);
  return;
}

