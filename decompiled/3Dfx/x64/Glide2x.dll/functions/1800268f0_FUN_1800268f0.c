/*
 * FUN_1800268f0 at 1800268f0
 * undefined __fastcall FUN_1800268f0(longlong param_1)
 * Address ranges: 1800268f0-180026936
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800268f0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_18005e800(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x12c0);
  if ((char)uVar1 == '\0') {
    FUN_18005e840(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x12c0);
  }
  return;
}

