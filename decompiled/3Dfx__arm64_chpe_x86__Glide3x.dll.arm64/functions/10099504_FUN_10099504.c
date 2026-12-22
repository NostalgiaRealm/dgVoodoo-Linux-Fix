/*
 * FUN_10099504 at 10099504
 * undefined FUN_10099504(void)
 * Address ranges: 10099504-1009952f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099504(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x1009952c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

