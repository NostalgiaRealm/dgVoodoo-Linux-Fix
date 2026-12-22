/*
 * FUN_180060410 at 180060410
 * undefined __cdecl FUN_180060410(void)
 * Address ranges: 180060410-18006046f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060410(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_180001240();
  lVar1 = extraout_x15 * -0x10;
  FUN_1800610b8(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  wvsprintfA(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  OutputDebugStringA(&stack0xffffffffffffffe0 + lVar1);
  return;
}

