/*
 * FUN_10156c20 at 10156c20
 * undefined FUN_10156c20(void)
 * Address ranges: 10156c20-10156c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

short * FUN_10156c20(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *param_2;
    param_2 = param_2 + 1;
    *psVar2 = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return param_1;
}

