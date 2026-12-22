/*
 * FUN_100b5064 at 100b5064
 * undefined FUN_100b5064(void)
 * Address ranges: 100b5064-100b508f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5064(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x100b508c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

