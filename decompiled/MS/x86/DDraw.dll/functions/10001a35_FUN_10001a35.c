/*
 * FUN_10001a35 at 10001a35
 * undefined4 __fastcall FUN_10001a35(undefined4 param_1)
 * Address ranges: 10001a35-10001a52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10001a35(undefined4 param_1)

{
  BOOL BVar1;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  return param_1;
}

