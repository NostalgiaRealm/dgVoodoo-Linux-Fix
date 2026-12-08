/*
 * FUN_1802234f0 at 1802234f0
 * undefined FUN_1802234f0(void)
 * Address ranges: 1802234f0-180223503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802234f0(short *param_1,short *param_2)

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

