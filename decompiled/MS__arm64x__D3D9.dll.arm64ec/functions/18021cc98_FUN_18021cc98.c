/*
 * FUN_18021cc98 at 18021cc98
 * undefined FUN_18021cc98(void)
 * Address ranges: 18021cc98-18021ccab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021cc98(short *param_1,short *param_2)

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

