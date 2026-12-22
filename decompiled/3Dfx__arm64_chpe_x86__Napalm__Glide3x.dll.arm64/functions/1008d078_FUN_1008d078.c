/*
 * FUN_1008d078 at 1008d078
 * undefined FUN_1008d078(void)
 * Address ranges: 1008d078-1008d0d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d078(void)

{
  ulonglong uVar1;
  longlong extraout_x15;
  undefined4 unaff_w29;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  auVar2 = FUN_10001280();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_1008d9d0(uVar1 & 0xffffffff,0,0x2000);
  FUN_10090030(uVar1 & 0xffffffff,auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff);
  (*(code *)PTR_FUN_100b20ac)(uVar1 & 0xffffffff);
  return;
}

