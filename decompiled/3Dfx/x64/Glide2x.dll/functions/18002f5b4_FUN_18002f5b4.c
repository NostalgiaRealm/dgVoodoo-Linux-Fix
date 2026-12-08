/*
 * FUN_18002f5b4 at 18002f5b4
 * undefined __fastcall FUN_18002f5b4(longlong param_1)
 * Address ranges: 18002f5b4-18002f5ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f5b4(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_18005e800(*(longlong *)(param_1 + 200) + 0x12c0);
  if ((char)uVar1 == '\0') {
    FUN_18005e840(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  return;
}

