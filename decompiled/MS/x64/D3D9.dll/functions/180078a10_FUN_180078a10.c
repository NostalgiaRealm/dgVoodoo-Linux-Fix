/*
 * FUN_180078a10 at 180078a10
 * undefined __fastcall FUN_180078a10(undefined8 param_1, longlong param_2, uint param_3)
 * Address ranges: 180078a10-180078a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180078a10(undefined8 param_1,longlong param_2,uint param_3)

{
  if ((*(longlong *)(param_2 + 0x1b8) != 0) || ((param_3 & 0x3f00) == 0)) {
    FUN_1800ecf70(param_2 + 0x20,param_3);
  }
  return;
}

