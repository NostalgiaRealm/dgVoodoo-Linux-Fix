/*
 * FUN_18005fb90 at 18005fb90
 * undefined __cdecl FUN_18005fb90(void)
 * Address ranges: 18005fb90-18005fbef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fb90(void)

{
  longlong lVar1;
  longlong extraout_x15;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_180001240();
  lVar1 = extraout_x15 * -0x10;
  FUN_180060838(&stack0xffffffffffffffe0 + lVar1,0,0x2000);
  wvsprintfA(&stack0xffffffffffffffe0 + lVar1,auVar2._0_8_,auVar2._8_8_);
  OutputDebugStringA(&stack0xffffffffffffffe0 + lVar1);
  return;
}

