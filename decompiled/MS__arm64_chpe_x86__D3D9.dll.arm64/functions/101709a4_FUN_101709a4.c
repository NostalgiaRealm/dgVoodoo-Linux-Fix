/*
 * FUN_101709a4 at 101709a4
 * undefined FUN_101709a4(void)
 * Address ranges: 101709a4-101709d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101709a4(void)

{
  char *pcVar1;
  int unaff_w28;
  
  pcVar1 = (char *)(*(int *)(unaff_w28 + 4) + 0x10);
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x101709d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

