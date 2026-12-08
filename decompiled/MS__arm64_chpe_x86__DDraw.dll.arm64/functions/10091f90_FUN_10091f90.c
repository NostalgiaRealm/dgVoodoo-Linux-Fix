/*
 * FUN_10091f90 at 10091f90
 * undefined FUN_10091f90(void)
 * Address ranges: 10091f90-10091fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

short * FUN_10091f90(short *param_1,short *param_2)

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

