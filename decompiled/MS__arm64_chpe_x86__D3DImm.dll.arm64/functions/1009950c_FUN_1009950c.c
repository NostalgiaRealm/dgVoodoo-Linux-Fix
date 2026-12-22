/*
 * FUN_1009950c at 1009950c
 * undefined FUN_1009950c(void)
 * Address ranges: 1009950c-10099547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009950c(void)

{
  char *pcVar1;
  int unaff_w28;
  
  pcVar1 = (char *)(*(int *)(*(int *)(unaff_w28 + 4) + 4) + 0xd1);
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x10099544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

