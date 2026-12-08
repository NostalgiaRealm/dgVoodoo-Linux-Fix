/*
 * FUN_1008f8d4 at 1008f8d4
 * undefined FUN_1008f8d4(void)
 * Address ranges: 1008f8d4-1008f8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008f8d4(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x1008f8fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

