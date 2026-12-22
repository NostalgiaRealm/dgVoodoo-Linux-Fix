/*
 * FUN_180060278 at 180060278
 * undefined __cdecl FUN_180060278(short * param_1, short * param_2)
 * Address ranges: 180060278-18006028b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060278(short *param_1,short *param_2)

{
  short sVar1;
  
  do {
    sVar1 = *param_2;
    *param_1 = sVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return;
}

