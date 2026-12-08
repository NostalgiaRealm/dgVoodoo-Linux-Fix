/*
 * FUN_10095dec at 10095dec
 * undefined FUN_10095dec(void)
 * Address ranges: 10095dec-10095e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095dec(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  do {
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
                    /* WARNING: Could not recover jumptable at 0x10095e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

