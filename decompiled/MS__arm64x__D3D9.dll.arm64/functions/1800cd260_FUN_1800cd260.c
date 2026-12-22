/*
 * FUN_1800cd260 at 1800cd260
 * undefined FUN_1800cd260(void)
 * Address ranges: 1800cd260-1800cd2bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800cd260(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_1800013c0();
  lVar1 = extraout_x15 * -0x10;
  func_0x00018021cd00(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  thunk_EXT_FUN_0023d4e2(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  (*__imp_KERNEL32_dll_OutputDebugStringA)(&stack0xffffffffffffffe0 + lVar1);
  return;
}

