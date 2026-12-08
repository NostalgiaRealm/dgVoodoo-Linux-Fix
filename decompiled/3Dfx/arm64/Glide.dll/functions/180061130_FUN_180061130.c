/*
 * FUN_180061130 at 180061130
 * undefined __cdecl FUN_180061130(short * param_1, short * param_2)
 * Address ranges: 180061130-180061143
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061130(short *param_1,short *param_2)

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

