/*
 * FUN_18005f98c at 18005f98c
 * short * __fastcall FUN_18005f98c(short * param_1, short * param_2)
 * Address ranges: 18005f98c-18005f9a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

short * FUN_18005f98c(short *param_1,short *param_2)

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

