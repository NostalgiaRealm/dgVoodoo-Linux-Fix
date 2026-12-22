/*
 * FUN_10095c8c at 10095c8c
 * undefined FUN_10095c8c(void)
 * Address ranges: 10095c8c-10095cdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095c8c(void)

{
  char *pcVar1;
  char *pcVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  for (pcVar2 = *(char **)(unaff_w28 + 8); (*pcVar1 == *pcVar2 && (*pcVar2 != '\0'));
      pcVar2 = pcVar2 + 1) {
    pcVar1 = pcVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x10095cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

