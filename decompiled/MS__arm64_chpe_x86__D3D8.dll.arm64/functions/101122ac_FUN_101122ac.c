/*
 * FUN_101122ac at 101122ac
 * undefined FUN_101122ac(void)
 * Address ranges: 101122ac-101122cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101122ac(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x1cef4) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x101122c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

