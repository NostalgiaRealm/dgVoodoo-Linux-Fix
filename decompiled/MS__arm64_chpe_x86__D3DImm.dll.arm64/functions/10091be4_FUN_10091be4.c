/*
 * FUN_10091be4 at 10091be4
 * undefined FUN_10091be4(void)
 * Address ranges: 10091be4-10091c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10091be4(void)

{
  char *pcVar1;
  int unaff_w28;
  
  pcVar1 = (char *)(*(int *)(*(int *)(unaff_w28 + 4) + 4) + 0xd1);
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x10091c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

