/*
 * FUN_18005dc40 at 18005dc40
 * short * __fastcall FUN_18005dc40(short * param_1, short * param_2)
 * Address ranges: 18005dc40-18005dc5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

short * FUN_18005dc40(short *param_1,short *param_2)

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

