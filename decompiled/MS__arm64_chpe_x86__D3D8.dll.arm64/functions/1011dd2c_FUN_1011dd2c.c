/*
 * FUN_1011dd2c at 1011dd2c
 * undefined FUN_1011dd2c(void)
 * Address ranges: 1011dd2c-1011dd57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011dd2c(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x1011dd54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

