/*
 * FUN_1014cbfc at 1014cbfc
 * undefined FUN_1014cbfc(void)
 * Address ranges: 1014cbfc-1014cc2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014cbfc(void)

{
  char *pcVar1;
  int unaff_w28;
  
  pcVar1 = (char *)(*(int *)(unaff_w28 + 4) + 0x10);
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x1014cc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

