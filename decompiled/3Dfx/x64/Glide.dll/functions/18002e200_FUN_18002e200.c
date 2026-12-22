/*
 * FUN_18002e200 at 18002e200
 * undefined __fastcall FUN_18002e200(longlong param_1)
 * Address ranges: 18002e200-18002e238
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e200(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 0x1a18);
  FUN_180040abc(plVar1,*(longlong *)(param_1 + 0x80));
  FUN_180044de0(plVar1,1,param_1 + 0x80);
  return;
}

