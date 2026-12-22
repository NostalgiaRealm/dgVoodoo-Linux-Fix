/*
 * FUN_1800779e0 at 1800779e0
 * undefined __fastcall FUN_1800779e0(undefined8 param_1, longlong param_2, uint param_3)
 * Address ranges: 1800779e0-180077a07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800779e0(undefined8 param_1,longlong param_2,uint param_3)

{
  if ((*(longlong *)(param_2 + 0x1b8) != 0) || ((param_3 & 0x3f00) == 0)) {
    FUN_1800eab60(param_2 + 0x20,param_3);
  }
  return;
}

