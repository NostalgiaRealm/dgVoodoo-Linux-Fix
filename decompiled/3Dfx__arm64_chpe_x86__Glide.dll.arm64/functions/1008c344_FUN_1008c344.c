/*
 * FUN_1008c344 at 1008c344
 * undefined FUN_1008c344(void)
 * Address ranges: 1008c344-1008c36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c344(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x1008c36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

