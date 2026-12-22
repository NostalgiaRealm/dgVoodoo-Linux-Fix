/*
 * FUN_100878d8 at 100878d8
 * undefined FUN_100878d8(void)
 * Address ranges: 100878d8-10087937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100878d8(void)

{
  ulonglong uVar1;
  longlong extraout_x15;
  undefined4 unaff_w29;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  auVar2 = FUN_10001280();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_10088230(uVar1 & 0xffffffff,0,0x2000);
  FUN_1008a890(uVar1 & 0xffffffff,auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff);
  (*(code *)PTR_FUN_100aa0ac)(uVar1 & 0xffffffff);
  return;
}

