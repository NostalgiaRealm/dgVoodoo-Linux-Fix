/*
 * FUN_1009e74c at 1009e74c
 * undefined FUN_1009e74c(void)
 * Address ranges: 1009e74c-1009e79b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e74c(void)

{
  char *pcVar1;
  char *pcVar2;
  int unaff_w28;
  
  pcVar1 = *(char **)(unaff_w28 + 4);
  for (pcVar2 = *(char **)(unaff_w28 + 8); (*pcVar1 == *pcVar2 && (*pcVar2 != '\0'));
      pcVar2 = pcVar2 + 1) {
    pcVar1 = pcVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x1009e798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

