/*
 * FUN_100add5d at 100add5d
 * undefined __cdecl FUN_100add5d(short * param_1, short * param_2)
 * Address ranges: 100add5d-100add7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100add5d(short *param_1,short *param_2)

{
  short sVar1;
  
  do {
    sVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return;
}

