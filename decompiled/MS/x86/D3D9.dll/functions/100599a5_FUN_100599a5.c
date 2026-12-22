/*
 * FUN_100599a5 at 100599a5
 * bool __stdcall FUN_100599a5(undefined4 param_1, uint param_2)
 * Address ranges: 100599a5-100599e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100599a5(undefined4 param_1,uint param_2)

{
  return (param_2 >> 0x1c & 1) != 0 ||
         ((param_2 >> 0x19 & 1) != 0 || ((byte)(param_2 >> 0x14) & 7) != 7);
}

