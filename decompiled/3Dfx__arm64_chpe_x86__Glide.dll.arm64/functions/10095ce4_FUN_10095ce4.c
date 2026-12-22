/*
 * FUN_10095ce4 at 10095ce4
 * undefined FUN_10095ce4(void)
 * Address ranges: 10095ce4-10095d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095ce4(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x10095d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

