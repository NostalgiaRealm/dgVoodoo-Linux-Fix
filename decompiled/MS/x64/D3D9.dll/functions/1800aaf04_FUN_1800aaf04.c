/*
 * FUN_1800aaf04 at 1800aaf04
 * bool __fastcall FUN_1800aaf04(longlong param_1, longlong param_2)
 * Address ranges: 1800aaf04-1800aaf21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800aaf04(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1800deab4(*(longlong *)(param_1 + 0x60),param_2);
  return lVar1 == param_1;
}

