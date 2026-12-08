/*
 * FUN_100558a0 at 100558a0
 * undefined FUN_100558a0(void)
 * Address ranges: 100558a0-100558ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100558a0(void)

{
  ulonglong uVar1;
  longlong extraout_x15;
  undefined4 unaff_w29;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  auVar2 = FUN_10001280();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_10091920(uVar1 & 0xffffffff,0,0x2000);
  FUN_100914e0(uVar1 & 0xffffffff,auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff);
  (*(code *)PTR_FUN_100ba110)(uVar1 & 0xffffffff);
  return;
}

