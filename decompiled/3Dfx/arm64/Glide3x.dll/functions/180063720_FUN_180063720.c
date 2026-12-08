/*
 * FUN_180063720 at 180063720
 * undefined __cdecl FUN_180063720(void)
 * Address ranges: 180063720-18006377f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063720(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_180001380();
  lVar1 = extraout_x15 * -0x10;
  FUN_180063fc8(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  wvsprintfA(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  OutputDebugStringA(&stack0xffffffffffffffe0 + lVar1);
  return;
}

