/*
 * FUN_18005fbc8 at 18005fbc8
 * undefined __cdecl FUN_18005fbc8(void)
 * Address ranges: 18005fbc8-18005fc27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fbc8(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_1800014c0();
  lVar1 = extraout_x15 * -0x10;
  FUN_180060470(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  wvsprintfA(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  OutputDebugStringA(&stack0xffffffffffffffe0 + lVar1);
  return;
}

