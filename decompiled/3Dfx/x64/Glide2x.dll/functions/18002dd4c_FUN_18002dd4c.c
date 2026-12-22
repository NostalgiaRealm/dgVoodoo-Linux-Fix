/*
 * FUN_18002dd4c at 18002dd4c
 * undefined __fastcall FUN_18002dd4c(longlong param_1)
 * Address ranges: 18002dd4c-18002dd84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dd4c(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 0x1a18);
  FUN_180040608(plVar1,*(longlong *)(param_1 + 0x80));
  FUN_18004492c(plVar1,1,param_1 + 0x80);
  return;
}

