/*
 * FUN_100590c9 at 100590c9
 * bool __stdcall FUN_100590c9(undefined4 param_1, uint param_2)
 * Address ranges: 100590c9-10059106
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100590c9(undefined4 param_1,uint param_2)

{
  return (param_2 >> 0x1c & 1) != 0 ||
         ((param_2 >> 0x19 & 1) != 0 || ((byte)(param_2 >> 0x14) & 7) != 7);
}

