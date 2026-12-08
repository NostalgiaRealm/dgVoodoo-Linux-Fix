/*
 * FUN_18002ee8c at 18002ee8c
 * undefined __fastcall FUN_18002ee8c(longlong param_1)
 * Address ranges: 18002ee8c-18002eec4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ee8c(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 0x1a18);
  FUN_180041984(plVar1,*(longlong *)(param_1 + 0x80));
  FUN_180045b78(plVar1,1,param_1 + 0x80);
  return;
}

