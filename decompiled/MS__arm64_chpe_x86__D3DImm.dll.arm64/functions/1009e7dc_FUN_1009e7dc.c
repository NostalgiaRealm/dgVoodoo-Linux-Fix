/*
 * FUN_1009e7dc at 1009e7dc
 * undefined FUN_1009e7dc(void)
 * Address ranges: 1009e7dc-1009e807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e7dc(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x1009e804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

