/*
 * FUN_10087bec at 10087bec
 * undefined FUN_10087bec(void)
 * Address ranges: 10087bec-10087c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087bec(void)

{
  undefined4 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined4 **)(unaff_w28 + 4);
  *puVar1 = DAT_1009e51c;
  *(undefined1 *)(puVar1 + 1) = DAT_1009e520;
                    /* WARNING: Could not recover jumptable at 0x10087c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

