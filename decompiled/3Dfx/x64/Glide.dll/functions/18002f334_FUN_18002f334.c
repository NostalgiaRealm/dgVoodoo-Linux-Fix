/*
 * FUN_18002f334 at 18002f334
 * undefined __fastcall FUN_18002f334(longlong param_1)
 * Address ranges: 18002f334-18002f36c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f334(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 0x1a18);
  FUN_180041e2c(plVar1,*(longlong *)(param_1 + 0x80));
  FUN_180046020(plVar1,1,param_1 + 0x80);
  return;
}

