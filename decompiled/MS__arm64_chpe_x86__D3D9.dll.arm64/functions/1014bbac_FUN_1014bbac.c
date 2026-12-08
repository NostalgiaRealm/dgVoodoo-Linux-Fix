/*
 * FUN_1014bbac at 1014bbac
 * undefined FUN_1014bbac(void)
 * Address ranges: 1014bbac-1014bbcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014bbac(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + -0x40);
                    /* WARNING: Could not recover jumptable at 0x1014bbcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

