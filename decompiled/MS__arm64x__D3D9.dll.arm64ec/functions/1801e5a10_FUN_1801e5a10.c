/*
 * FUN_1801e5a10 at 1801e5a10
 * undefined FUN_1801e5a10(void)
 * Address ranges: 1801e5a10-1801e5a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801e5a10(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_180101f10();
  lVar1 = extraout_x15 * -0x10;
  FUN_18021cd00(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  thunk_FUN_18021d8dc(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  thunk_FUN_18021d030(&stack0xffffffffffffffe0 + lVar1);
  return;
}

