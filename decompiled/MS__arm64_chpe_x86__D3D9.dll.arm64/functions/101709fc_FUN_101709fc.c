/*
 * FUN_101709fc at 101709fc
 * undefined FUN_101709fc(void)
 * Address ranges: 101709fc-10170a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101709fc(void)

{
  char *pcVar1;
  int unaff_w28;
  
  pcVar1 = (char *)(*(int *)(unaff_w28 + 4) + 0x10);
  if (*pcVar1 != '\0') {
    *pcVar1 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x10170a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

