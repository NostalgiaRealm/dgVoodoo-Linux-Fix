/*
 * FUN_10161a1c at 10161a1c
 * undefined FUN_10161a1c(void)
 * Address ranges: 10161a1c-10161a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10161a1c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10161a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

